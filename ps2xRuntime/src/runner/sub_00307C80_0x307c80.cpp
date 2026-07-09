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

// Function: sub_00307C80
// Address: 0x307c80 - 0x307ff0
void sub_00307C80_0x307c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00307C80_0x307c80");
#endif

    switch (ctx->pc) {
        case 0x307c80u: goto label_307c80;
        case 0x307c84u: goto label_307c84;
        case 0x307c88u: goto label_307c88;
        case 0x307c8cu: goto label_307c8c;
        case 0x307c90u: goto label_307c90;
        case 0x307c94u: goto label_307c94;
        case 0x307c98u: goto label_307c98;
        case 0x307c9cu: goto label_307c9c;
        case 0x307ca0u: goto label_307ca0;
        case 0x307ca4u: goto label_307ca4;
        case 0x307ca8u: goto label_307ca8;
        case 0x307cacu: goto label_307cac;
        case 0x307cb0u: goto label_307cb0;
        case 0x307cb4u: goto label_307cb4;
        case 0x307cb8u: goto label_307cb8;
        case 0x307cbcu: goto label_307cbc;
        case 0x307cc0u: goto label_307cc0;
        case 0x307cc4u: goto label_307cc4;
        case 0x307cc8u: goto label_307cc8;
        case 0x307cccu: goto label_307ccc;
        case 0x307cd0u: goto label_307cd0;
        case 0x307cd4u: goto label_307cd4;
        case 0x307cd8u: goto label_307cd8;
        case 0x307cdcu: goto label_307cdc;
        case 0x307ce0u: goto label_307ce0;
        case 0x307ce4u: goto label_307ce4;
        case 0x307ce8u: goto label_307ce8;
        case 0x307cecu: goto label_307cec;
        case 0x307cf0u: goto label_307cf0;
        case 0x307cf4u: goto label_307cf4;
        case 0x307cf8u: goto label_307cf8;
        case 0x307cfcu: goto label_307cfc;
        case 0x307d00u: goto label_307d00;
        case 0x307d04u: goto label_307d04;
        case 0x307d08u: goto label_307d08;
        case 0x307d0cu: goto label_307d0c;
        case 0x307d10u: goto label_307d10;
        case 0x307d14u: goto label_307d14;
        case 0x307d18u: goto label_307d18;
        case 0x307d1cu: goto label_307d1c;
        case 0x307d20u: goto label_307d20;
        case 0x307d24u: goto label_307d24;
        case 0x307d28u: goto label_307d28;
        case 0x307d2cu: goto label_307d2c;
        case 0x307d30u: goto label_307d30;
        case 0x307d34u: goto label_307d34;
        case 0x307d38u: goto label_307d38;
        case 0x307d3cu: goto label_307d3c;
        case 0x307d40u: goto label_307d40;
        case 0x307d44u: goto label_307d44;
        case 0x307d48u: goto label_307d48;
        case 0x307d4cu: goto label_307d4c;
        case 0x307d50u: goto label_307d50;
        case 0x307d54u: goto label_307d54;
        case 0x307d58u: goto label_307d58;
        case 0x307d5cu: goto label_307d5c;
        case 0x307d60u: goto label_307d60;
        case 0x307d64u: goto label_307d64;
        case 0x307d68u: goto label_307d68;
        case 0x307d6cu: goto label_307d6c;
        case 0x307d70u: goto label_307d70;
        case 0x307d74u: goto label_307d74;
        case 0x307d78u: goto label_307d78;
        case 0x307d7cu: goto label_307d7c;
        case 0x307d80u: goto label_307d80;
        case 0x307d84u: goto label_307d84;
        case 0x307d88u: goto label_307d88;
        case 0x307d8cu: goto label_307d8c;
        case 0x307d90u: goto label_307d90;
        case 0x307d94u: goto label_307d94;
        case 0x307d98u: goto label_307d98;
        case 0x307d9cu: goto label_307d9c;
        case 0x307da0u: goto label_307da0;
        case 0x307da4u: goto label_307da4;
        case 0x307da8u: goto label_307da8;
        case 0x307dacu: goto label_307dac;
        case 0x307db0u: goto label_307db0;
        case 0x307db4u: goto label_307db4;
        case 0x307db8u: goto label_307db8;
        case 0x307dbcu: goto label_307dbc;
        case 0x307dc0u: goto label_307dc0;
        case 0x307dc4u: goto label_307dc4;
        case 0x307dc8u: goto label_307dc8;
        case 0x307dccu: goto label_307dcc;
        case 0x307dd0u: goto label_307dd0;
        case 0x307dd4u: goto label_307dd4;
        case 0x307dd8u: goto label_307dd8;
        case 0x307ddcu: goto label_307ddc;
        case 0x307de0u: goto label_307de0;
        case 0x307de4u: goto label_307de4;
        case 0x307de8u: goto label_307de8;
        case 0x307decu: goto label_307dec;
        case 0x307df0u: goto label_307df0;
        case 0x307df4u: goto label_307df4;
        case 0x307df8u: goto label_307df8;
        case 0x307dfcu: goto label_307dfc;
        case 0x307e00u: goto label_307e00;
        case 0x307e04u: goto label_307e04;
        case 0x307e08u: goto label_307e08;
        case 0x307e0cu: goto label_307e0c;
        case 0x307e10u: goto label_307e10;
        case 0x307e14u: goto label_307e14;
        case 0x307e18u: goto label_307e18;
        case 0x307e1cu: goto label_307e1c;
        case 0x307e20u: goto label_307e20;
        case 0x307e24u: goto label_307e24;
        case 0x307e28u: goto label_307e28;
        case 0x307e2cu: goto label_307e2c;
        case 0x307e30u: goto label_307e30;
        case 0x307e34u: goto label_307e34;
        case 0x307e38u: goto label_307e38;
        case 0x307e3cu: goto label_307e3c;
        case 0x307e40u: goto label_307e40;
        case 0x307e44u: goto label_307e44;
        case 0x307e48u: goto label_307e48;
        case 0x307e4cu: goto label_307e4c;
        case 0x307e50u: goto label_307e50;
        case 0x307e54u: goto label_307e54;
        case 0x307e58u: goto label_307e58;
        case 0x307e5cu: goto label_307e5c;
        case 0x307e60u: goto label_307e60;
        case 0x307e64u: goto label_307e64;
        case 0x307e68u: goto label_307e68;
        case 0x307e6cu: goto label_307e6c;
        case 0x307e70u: goto label_307e70;
        case 0x307e74u: goto label_307e74;
        case 0x307e78u: goto label_307e78;
        case 0x307e7cu: goto label_307e7c;
        case 0x307e80u: goto label_307e80;
        case 0x307e84u: goto label_307e84;
        case 0x307e88u: goto label_307e88;
        case 0x307e8cu: goto label_307e8c;
        case 0x307e90u: goto label_307e90;
        case 0x307e94u: goto label_307e94;
        case 0x307e98u: goto label_307e98;
        case 0x307e9cu: goto label_307e9c;
        case 0x307ea0u: goto label_307ea0;
        case 0x307ea4u: goto label_307ea4;
        case 0x307ea8u: goto label_307ea8;
        case 0x307eacu: goto label_307eac;
        case 0x307eb0u: goto label_307eb0;
        case 0x307eb4u: goto label_307eb4;
        case 0x307eb8u: goto label_307eb8;
        case 0x307ebcu: goto label_307ebc;
        case 0x307ec0u: goto label_307ec0;
        case 0x307ec4u: goto label_307ec4;
        case 0x307ec8u: goto label_307ec8;
        case 0x307eccu: goto label_307ecc;
        case 0x307ed0u: goto label_307ed0;
        case 0x307ed4u: goto label_307ed4;
        case 0x307ed8u: goto label_307ed8;
        case 0x307edcu: goto label_307edc;
        case 0x307ee0u: goto label_307ee0;
        case 0x307ee4u: goto label_307ee4;
        case 0x307ee8u: goto label_307ee8;
        case 0x307eecu: goto label_307eec;
        case 0x307ef0u: goto label_307ef0;
        case 0x307ef4u: goto label_307ef4;
        case 0x307ef8u: goto label_307ef8;
        case 0x307efcu: goto label_307efc;
        case 0x307f00u: goto label_307f00;
        case 0x307f04u: goto label_307f04;
        case 0x307f08u: goto label_307f08;
        case 0x307f0cu: goto label_307f0c;
        case 0x307f10u: goto label_307f10;
        case 0x307f14u: goto label_307f14;
        case 0x307f18u: goto label_307f18;
        case 0x307f1cu: goto label_307f1c;
        case 0x307f20u: goto label_307f20;
        case 0x307f24u: goto label_307f24;
        case 0x307f28u: goto label_307f28;
        case 0x307f2cu: goto label_307f2c;
        case 0x307f30u: goto label_307f30;
        case 0x307f34u: goto label_307f34;
        case 0x307f38u: goto label_307f38;
        case 0x307f3cu: goto label_307f3c;
        case 0x307f40u: goto label_307f40;
        case 0x307f44u: goto label_307f44;
        case 0x307f48u: goto label_307f48;
        case 0x307f4cu: goto label_307f4c;
        case 0x307f50u: goto label_307f50;
        case 0x307f54u: goto label_307f54;
        case 0x307f58u: goto label_307f58;
        case 0x307f5cu: goto label_307f5c;
        case 0x307f60u: goto label_307f60;
        case 0x307f64u: goto label_307f64;
        case 0x307f68u: goto label_307f68;
        case 0x307f6cu: goto label_307f6c;
        case 0x307f70u: goto label_307f70;
        case 0x307f74u: goto label_307f74;
        case 0x307f78u: goto label_307f78;
        case 0x307f7cu: goto label_307f7c;
        case 0x307f80u: goto label_307f80;
        case 0x307f84u: goto label_307f84;
        case 0x307f88u: goto label_307f88;
        case 0x307f8cu: goto label_307f8c;
        case 0x307f90u: goto label_307f90;
        case 0x307f94u: goto label_307f94;
        case 0x307f98u: goto label_307f98;
        case 0x307f9cu: goto label_307f9c;
        case 0x307fa0u: goto label_307fa0;
        case 0x307fa4u: goto label_307fa4;
        case 0x307fa8u: goto label_307fa8;
        case 0x307facu: goto label_307fac;
        case 0x307fb0u: goto label_307fb0;
        case 0x307fb4u: goto label_307fb4;
        case 0x307fb8u: goto label_307fb8;
        case 0x307fbcu: goto label_307fbc;
        case 0x307fc0u: goto label_307fc0;
        case 0x307fc4u: goto label_307fc4;
        case 0x307fc8u: goto label_307fc8;
        case 0x307fccu: goto label_307fcc;
        case 0x307fd0u: goto label_307fd0;
        case 0x307fd4u: goto label_307fd4;
        case 0x307fd8u: goto label_307fd8;
        case 0x307fdcu: goto label_307fdc;
        case 0x307fe0u: goto label_307fe0;
        case 0x307fe4u: goto label_307fe4;
        case 0x307fe8u: goto label_307fe8;
        case 0x307fecu: goto label_307fec;
        default: break;
    }

    ctx->pc = 0x307c80u;

label_307c80:
    // 0x307c80: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x307c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_307c84:
    // 0x307c84: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x307c84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_307c88:
    // 0x307c88: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x307c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
label_307c8c:
    // 0x307c8c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x307c8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_307c90:
    // 0x307c90: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x307c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
label_307c94:
    // 0x307c94: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x307c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_307c98:
    // 0x307c98: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x307c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
label_307c9c:
    // 0x307c9c: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x307c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
label_307ca0:
    // 0x307ca0: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x307ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
label_307ca4:
    // 0x307ca4: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x307ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
label_307ca8:
    // 0x307ca8: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x307ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
label_307cac:
    // 0x307cac: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x307cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_307cb0:
    // 0x307cb0: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x307cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_307cb4:
    // 0x307cb4: 0xc0c1d14  jal         func_307450
label_307cb8:
    if (ctx->pc == 0x307CB8u) {
        ctx->pc = 0x307CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307CB4u;
        // 0x307cb8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307CBCu;
        goto label_307cbc;
    }
    ctx->pc = 0x307CB4u;
    SET_GPR_U32(ctx, 31, 0x307CBCu);
    ctx->pc = 0x307CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307CB4u;
    // 0x307cb8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x307450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x307450u, 0x307CB4u, 0x307CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307CBCu;
label_307cbc:
    // 0x307cbc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x307cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_307cc0:
    // 0x307cc0: 0x5480000b  bnel        $a0, $zero, . + 4 + (0xB << 2)
label_307cc4:
    if (ctx->pc == 0x307CC4u) {
        ctx->pc = 0x307CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307CC0u;
        // 0x307cc4: 0x8c830008  lw          $v1, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307CC8u;
        goto label_307cc8;
    }
    ctx->pc = 0x307CC0u;
    {
        const bool branch_taken_0x307cc0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x307cc0) {
            ctx->pc = 0x307CC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x307CC0u;
            // 0x307cc4: 0x8c830008  lw          $v1, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x307CF0u;
            goto label_307cf0;
        }
    }
    ctx->pc = 0x307CC8u;
label_307cc8:
    // 0x307cc8: 0x108000bc  beqz        $a0, . + 4 + (0xBC << 2)
label_307ccc:
    if (ctx->pc == 0x307CCCu) {
        ctx->pc = 0x307CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307CC8u;
        // 0x307ccc: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307CD0u;
        goto label_307cd0;
    }
    ctx->pc = 0x307CC8u;
    {
        const bool branch_taken_0x307cc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x307CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307CC8u;
        // 0x307ccc: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307cc8) {
            ctx->pc = 0x307FBCu;
            goto label_307fbc;
        }
    }
    ctx->pc = 0x307CD0u;
label_307cd0:
    // 0x307cd0: 0xc0c26ee  jal         func_309BB8
label_307cd4:
    if (ctx->pc == 0x307CD4u) {
        ctx->pc = 0x307CD8u;
        goto label_307cd8;
    }
    ctx->pc = 0x307CD0u;
    SET_GPR_U32(ctx, 31, 0x307CD8u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x307CD0u, 0x307CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307CD8u;
label_307cd8:
    // 0x307cd8: 0x144000b8  bnez        $v0, . + 4 + (0xB8 << 2)
label_307cdc:
    if (ctx->pc == 0x307CDCu) {
        ctx->pc = 0x307CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307CD8u;
        // 0x307cdc: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307CE0u;
        goto label_307ce0;
    }
    ctx->pc = 0x307CD8u;
    {
        const bool branch_taken_0x307cd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x307CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307CD8u;
        // 0x307cdc: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307cd8) {
            ctx->pc = 0x307FBCu;
            goto label_307fbc;
        }
    }
    ctx->pc = 0x307CE0u;
label_307ce0:
    // 0x307ce0: 0xc0c26f2  jal         func_309BC8
label_307ce4:
    if (ctx->pc == 0x307CE4u) {
        ctx->pc = 0x307CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307CE0u;
        // 0x307ce4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307CE8u;
        goto label_307ce8;
    }
    ctx->pc = 0x307CE0u;
    SET_GPR_U32(ctx, 31, 0x307CE8u);
    ctx->pc = 0x307CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307CE0u;
    // 0x307ce4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x307CE0u, 0x307CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307CE8u;
label_307ce8:
    // 0x307ce8: 0x100000b4  b           . + 4 + (0xB4 << 2)
label_307cec:
    if (ctx->pc == 0x307CECu) {
        ctx->pc = 0x307CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307CE8u;
        // 0x307cec: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307CF0u;
        goto label_307cf0;
    }
    ctx->pc = 0x307CE8u;
    {
        const bool branch_taken_0x307ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307CE8u;
        // 0x307cec: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307ce8) {
            ctx->pc = 0x307FBCu;
            goto label_307fbc;
        }
    }
    ctx->pc = 0x307CF0u;
label_307cf0:
    // 0x307cf0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x307cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_307cf4:
    // 0x307cf4: 0x5062009f  beql        $v1, $v0, . + 4 + (0x9F << 2)
label_307cf8:
    if (ctx->pc == 0x307CF8u) {
        ctx->pc = 0x307CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307CF4u;
        // 0x307cf8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307CFCu;
        goto label_307cfc;
    }
    ctx->pc = 0x307CF4u;
    {
        const bool branch_taken_0x307cf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x307cf4) {
            ctx->pc = 0x307CF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x307CF4u;
            // 0x307cf8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x307F74u;
            goto label_307f74;
        }
    }
    ctx->pc = 0x307CFCu;
label_307cfc:
    // 0x307cfc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x307cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_307d00:
    // 0x307d00: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
label_307d04:
    if (ctx->pc == 0x307D04u) {
        ctx->pc = 0x307D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307D00u;
        // 0x307d04: 0x2462fffd  addiu       $v0, $v1, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307D08u;
        goto label_307d08;
    }
    ctx->pc = 0x307D00u;
    {
        const bool branch_taken_0x307d00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x307D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307D00u;
        // 0x307d04: 0x2462fffd  addiu       $v0, $v1, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307d00) {
            ctx->pc = 0x307D28u;
            goto label_307d28;
        }
    }
    ctx->pc = 0x307D08u;
label_307d08:
    // 0x307d08: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x307d08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_307d0c:
    // 0x307d0c: 0x10800098  beqz        $a0, . + 4 + (0x98 << 2)
label_307d10:
    if (ctx->pc == 0x307D10u) {
        ctx->pc = 0x307D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307D0Cu;
        // 0x307d10: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307D14u;
        goto label_307d14;
    }
    ctx->pc = 0x307D0Cu;
    {
        const bool branch_taken_0x307d0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x307D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307D0Cu;
        // 0x307d10: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307d0c) {
            ctx->pc = 0x307F70u;
            goto label_307f70;
        }
    }
    ctx->pc = 0x307D14u;
label_307d14:
    // 0x307d14: 0x8c62307c  lw          $v0, 0x307C($v1)
    ctx->pc = 0x307d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12412)));
label_307d18:
    // 0x307d18: 0x40f809  jalr        $v0
label_307d1c:
    if (ctx->pc == 0x307D1Cu) {
        ctx->pc = 0x307D20u;
        goto label_307d20;
    }
    ctx->pc = 0x307D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x307D20u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x307D18u, 0x307D20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x307D20u;
label_307d20:
    // 0x307d20: 0x10000094  b           . + 4 + (0x94 << 2)
label_307d24:
    if (ctx->pc == 0x307D24u) {
        ctx->pc = 0x307D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307D20u;
        // 0x307d24: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307D28u;
        goto label_307d28;
    }
    ctx->pc = 0x307D20u;
    {
        const bool branch_taken_0x307d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307D20u;
        // 0x307d24: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307d20) {
            ctx->pc = 0x307F74u;
            goto label_307f74;
        }
    }
    ctx->pc = 0x307D28u;
label_307d28:
    // 0x307d28: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x307d28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_307d2c:
    // 0x307d2c: 0x50400091  beql        $v0, $zero, . + 4 + (0x91 << 2)
label_307d30:
    if (ctx->pc == 0x307D30u) {
        ctx->pc = 0x307D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307D2Cu;
        // 0x307d30: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307D34u;
        goto label_307d34;
    }
    ctx->pc = 0x307D2Cu;
    {
        const bool branch_taken_0x307d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x307d2c) {
            ctx->pc = 0x307D30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x307D2Cu;
            // 0x307d30: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x307F74u;
            goto label_307f74;
        }
    }
    ctx->pc = 0x307D34u;
label_307d34:
    // 0x307d34: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x307d34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_307d38:
    // 0x307d38: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x307d38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_307d3c:
    // 0x307d3c: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x307d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_307d40:
    // 0x307d40: 0x1840008b  blez        $v0, . + 4 + (0x8B << 2)
label_307d44:
    if (ctx->pc == 0x307D44u) {
        ctx->pc = 0x307D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307D40u;
        // 0x307d44: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307D48u;
        goto label_307d48;
    }
    ctx->pc = 0x307D40u;
    {
        const bool branch_taken_0x307d40 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x307D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307D40u;
        // 0x307d44: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307d40) {
            ctx->pc = 0x307F70u;
            goto label_307f70;
        }
    }
    ctx->pc = 0x307D48u;
label_307d48:
    // 0x307d48: 0x27b70010  addiu       $s7, $sp, 0x10
    ctx->pc = 0x307d48u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_307d4c:
    // 0x307d4c: 0x3c160089  lui         $s6, 0x89
    ctx->pc = 0x307d4cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)137 << 16));
label_307d50:
    // 0x307d50: 0x8ca50010  lw          $a1, 0x10($a1)
    ctx->pc = 0x307d50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_307d54:
    // 0x307d54: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x307d54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_307d58:
    // 0x307d58: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x307d58u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_307d5c:
    // 0x307d5c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x307d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_307d60:
    // 0x307d60: 0x8ca2002c  lw          $v0, 0x2C($a1)
    ctx->pc = 0x307d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
label_307d64:
    // 0x307d64: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x307d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_307d68:
    // 0x307d68: 0xc0c81fc  jal         func_3207F0
label_307d6c:
    if (ctx->pc == 0x307D6Cu) {
        ctx->pc = 0x307D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307D68u;
        // 0x307d6c: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307D70u;
        goto label_307d70;
    }
    ctx->pc = 0x307D68u;
    SET_GPR_U32(ctx, 31, 0x307D70u);
    ctx->pc = 0x307D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307D68u;
    // 0x307d6c: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x307D68u, 0x307D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307D70u;
label_307d70:
    // 0x307d70: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x307d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_307d74:
    // 0x307d74: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x307d74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_307d78:
    // 0x307d78: 0xc0c1d14  jal         func_307450
label_307d7c:
    if (ctx->pc == 0x307D7Cu) {
        ctx->pc = 0x307D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307D78u;
        // 0x307d7c: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307D80u;
        goto label_307d80;
    }
    ctx->pc = 0x307D78u;
    SET_GPR_U32(ctx, 31, 0x307D80u);
    ctx->pc = 0x307D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307D78u;
    // 0x307d7c: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x307450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x307450u, 0x307D78u, 0x307D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307D80u;
label_307d80:
    // 0x307d80: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x307d80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_307d84:
    // 0x307d84: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x307d84u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_307d88:
    // 0x307d88: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x307d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_307d8c:
    // 0x307d8c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x307d8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_307d90:
    // 0x307d90: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_307d94:
    if (ctx->pc == 0x307D94u) {
        ctx->pc = 0x307D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307D90u;
        // 0x307d94: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307D98u;
        goto label_307d98;
    }
    ctx->pc = 0x307D90u;
    {
        const bool branch_taken_0x307d90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x307D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307D90u;
        // 0x307d94: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307d90) {
            ctx->pc = 0x307DA8u;
            goto label_307da8;
        }
    }
    ctx->pc = 0x307D98u;
label_307d98:
    // 0x307d98: 0x8ec32cd4  lw          $v1, 0x2CD4($s6)
    ctx->pc = 0x307d98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 11476)));
label_307d9c:
    // 0x307d9c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x307d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_307da0:
    // 0x307da0: 0x40f809  jalr        $v0
label_307da4:
    if (ctx->pc == 0x307DA4u) {
        ctx->pc = 0x307DA8u;
        goto label_307da8;
    }
    ctx->pc = 0x307DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x307DA8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x307DA0u, 0x307DA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x307DA8u;
label_307da8:
    // 0x307da8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x307da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_307dac:
    // 0x307dac: 0x10400060  beqz        $v0, . + 4 + (0x60 << 2)
label_307db0:
    if (ctx->pc == 0x307DB0u) {
        ctx->pc = 0x307DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307DACu;
        // 0x307db0: 0x26150001  addiu       $s5, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307DB4u;
        goto label_307db4;
    }
    ctx->pc = 0x307DACu;
    {
        const bool branch_taken_0x307dac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x307DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307DACu;
        // 0x307db0: 0x26150001  addiu       $s5, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307dac) {
            ctx->pc = 0x307F30u;
            goto label_307f30;
        }
    }
    ctx->pc = 0x307DB4u;
label_307db4:
    // 0x307db4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x307db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_307db8:
    // 0x307db8: 0xc0c26ea  jal         func_309BA8
label_307dbc:
    if (ctx->pc == 0x307DBCu) {
        ctx->pc = 0x307DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307DB8u;
        // 0x307dbc: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307DC0u;
        goto label_307dc0;
    }
    ctx->pc = 0x307DB8u;
    SET_GPR_U32(ctx, 31, 0x307DC0u);
    ctx->pc = 0x307DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307DB8u;
    // 0x307dbc: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x307DB8u, 0x307DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307DC0u;
label_307dc0:
    // 0x307dc0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x307dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_307dc4:
    // 0x307dc4: 0x8c623134  lw          $v0, 0x3134($v1)
    ctx->pc = 0x307dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12596)));
label_307dc8:
    // 0x307dc8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x307dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_307dcc:
    // 0x307dcc: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x307dccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
label_307dd0:
    // 0x307dd0: 0x10800037  beqz        $a0, . + 4 + (0x37 << 2)
label_307dd4:
    if (ctx->pc == 0x307DD4u) {
        ctx->pc = 0x307DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307DD0u;
        // 0x307dd4: 0xafa40030  sw          $a0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307DD8u;
        goto label_307dd8;
    }
    ctx->pc = 0x307DD0u;
    {
        const bool branch_taken_0x307dd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x307DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307DD0u;
        // 0x307dd4: 0xafa40030  sw          $a0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307dd0) {
            ctx->pc = 0x307EB0u;
            goto label_307eb0;
        }
    }
    ctx->pc = 0x307DD8u;
label_307dd8:
    // 0x307dd8: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x307dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_307ddc:
    // 0x307ddc: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x307ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_307de0:
    // 0x307de0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x307de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_307de4:
    // 0x307de4: 0x8c520004  lw          $s2, 0x4($v0)
    ctx->pc = 0x307de4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_307de8:
    // 0x307de8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_307dec:
    if (ctx->pc == 0x307DECu) {
        ctx->pc = 0x307DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307DE8u;
        // 0x307dec: 0xafa40040  sw          $a0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307DF0u;
        goto label_307df0;
    }
    ctx->pc = 0x307DE8u;
    {
        const bool branch_taken_0x307de8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x307DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307DE8u;
        // 0x307dec: 0xafa40040  sw          $a0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307de8) {
            ctx->pc = 0x307DF8u;
            goto label_307df8;
        }
    }
    ctx->pc = 0x307DF0u;
label_307df0:
    // 0x307df0: 0xc0c26ea  jal         func_309BA8
label_307df4:
    if (ctx->pc == 0x307DF4u) {
        ctx->pc = 0x307DF8u;
        goto label_307df8;
    }
    ctx->pc = 0x307DF0u;
    SET_GPR_U32(ctx, 31, 0x307DF8u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x307DF0u, 0x307DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307DF8u;
label_307df8:
    // 0x307df8: 0x10000013  b           . + 4 + (0x13 << 2)
label_307dfc:
    if (ctx->pc == 0x307DFCu) {
        ctx->pc = 0x307DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307DF8u;
        // 0x307dfc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307E00u;
        goto label_307e00;
    }
    ctx->pc = 0x307DF8u;
    {
        const bool branch_taken_0x307df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307DF8u;
        // 0x307dfc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307df8) {
            ctx->pc = 0x307E48u;
            goto label_307e48;
        }
    }
    ctx->pc = 0x307E00u;
label_307e00:
    // 0x307e00: 0xc0c9fde  jal         func_327F78
label_307e04:
    if (ctx->pc == 0x307E04u) {
        ctx->pc = 0x307E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307E00u;
        // 0x307e04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307E08u;
        goto label_307e08;
    }
    ctx->pc = 0x307E00u;
    SET_GPR_U32(ctx, 31, 0x307E08u);
    ctx->pc = 0x307E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307E00u;
    // 0x307e04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327F78u, 0x307E00u, 0x307E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307E08u;
label_307e08:
    // 0x307e08: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x307e08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_307e0c:
    // 0x307e0c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x307e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_307e10:
    // 0x307e10: 0x111100  sll         $v0, $s1, 4
    ctx->pc = 0x307e10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
label_307e14:
    // 0x307e14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x307e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_307e18:
    // 0x307e18: 0xc0c9d30  jal         func_3274C0
label_307e1c:
    if (ctx->pc == 0x307E1Cu) {
        ctx->pc = 0x307E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307E18u;
        // 0x307e1c: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307E20u;
        goto label_307e20;
    }
    ctx->pc = 0x307E18u;
    SET_GPR_U32(ctx, 31, 0x307E20u);
    ctx->pc = 0x307E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307E18u;
    // 0x307e1c: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x307E18u, 0x307E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307E20u;
label_307e20:
    // 0x307e20: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x307e20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_307e24:
    // 0x307e24: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x307e24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_307e28:
    // 0x307e28: 0xc0c9d7c  jal         func_3275F0
label_307e2c:
    if (ctx->pc == 0x307E2Cu) {
        ctx->pc = 0x307E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307E28u;
        // 0x307e2c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307E30u;
        goto label_307e30;
    }
    ctx->pc = 0x307E28u;
    SET_GPR_U32(ctx, 31, 0x307E30u);
    ctx->pc = 0x307E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307E28u;
    // 0x307e2c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3275F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3275F0u, 0x307E28u, 0x307E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307E30u;
label_307e30:
    // 0x307e30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x307e30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_307e34:
    // 0x307e34: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x307e34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_307e38:
    // 0x307e38: 0xc0c9d42  jal         func_327508
label_307e3c:
    if (ctx->pc == 0x307E3Cu) {
        ctx->pc = 0x307E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307E38u;
        // 0x307e3c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307E40u;
        goto label_307e40;
    }
    ctx->pc = 0x307E38u;
    SET_GPR_U32(ctx, 31, 0x307E40u);
    ctx->pc = 0x307E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307E38u;
    // 0x307e3c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x307E38u, 0x307E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307E40u;
label_307e40:
    // 0x307e40: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
label_307e44:
    if (ctx->pc == 0x307E44u) {
        ctx->pc = 0x307E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307E40u;
        // 0x307e44: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307E48u;
        goto label_307e48;
    }
    ctx->pc = 0x307E40u;
    {
        const bool branch_taken_0x307e40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x307E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307E40u;
        // 0x307e44: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307e40) {
            ctx->pc = 0x307E94u;
            goto label_307e94;
        }
    }
    ctx->pc = 0x307E48u;
label_307e48:
    // 0x307e48: 0xc0c9fde  jal         func_327F78
label_307e4c:
    if (ctx->pc == 0x307E4Cu) {
        ctx->pc = 0x307E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307E48u;
        // 0x307e4c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307E50u;
        goto label_307e50;
    }
    ctx->pc = 0x307E48u;
    SET_GPR_U32(ctx, 31, 0x307E50u);
    ctx->pc = 0x307E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307E48u;
    // 0x307e4c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327F78u, 0x307E48u, 0x307E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307E50u;
label_307e50:
    // 0x307e50: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x307e50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_307e54:
    // 0x307e54: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x307e54u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_307e58:
    // 0x307e58: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
label_307e5c:
    if (ctx->pc == 0x307E5Cu) {
        ctx->pc = 0x307E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307E58u;
        // 0x307e5c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307E60u;
        goto label_307e60;
    }
    ctx->pc = 0x307E58u;
    {
        const bool branch_taken_0x307e58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x307E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307E58u;
        // 0x307e5c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307e58) {
            ctx->pc = 0x307E00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_307e00;
        }
    }
    ctx->pc = 0x307E60u;
label_307e60:
    // 0x307e60: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x307e60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_307e64:
    // 0x307e64: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_307e68:
    if (ctx->pc == 0x307E68u) {
        ctx->pc = 0x307E6Cu;
        goto label_307e6c;
    }
    ctx->pc = 0x307E64u;
    {
        const bool branch_taken_0x307e64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x307e64) {
            ctx->pc = 0x307E84u;
            goto label_307e84;
        }
    }
    ctx->pc = 0x307E6Cu;
label_307e6c:
    // 0x307e6c: 0xc0c26ee  jal         func_309BB8
label_307e70:
    if (ctx->pc == 0x307E70u) {
        ctx->pc = 0x307E74u;
        goto label_307e74;
    }
    ctx->pc = 0x307E6Cu;
    SET_GPR_U32(ctx, 31, 0x307E74u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x307E6Cu, 0x307E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307E74u;
label_307e74:
    // 0x307e74: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_307e78:
    if (ctx->pc == 0x307E78u) {
        ctx->pc = 0x307E7Cu;
        goto label_307e7c;
    }
    ctx->pc = 0x307E74u;
    {
        const bool branch_taken_0x307e74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x307e74) {
            ctx->pc = 0x307E84u;
            goto label_307e84;
        }
    }
    ctx->pc = 0x307E7Cu;
label_307e7c:
    // 0x307e7c: 0xc0c26f2  jal         func_309BC8
label_307e80:
    if (ctx->pc == 0x307E80u) {
        ctx->pc = 0x307E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307E7Cu;
        // 0x307e80: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307E84u;
        goto label_307e84;
    }
    ctx->pc = 0x307E7Cu;
    SET_GPR_U32(ctx, 31, 0x307E84u);
    ctx->pc = 0x307E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307E7Cu;
    // 0x307e80: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x307E7Cu, 0x307E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307E84u;
label_307e84:
    // 0x307e84: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_307e88:
    if (ctx->pc == 0x307E88u) {
        ctx->pc = 0x307E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307E84u;
        // 0x307e88: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307E8Cu;
        goto label_307e8c;
    }
    ctx->pc = 0x307E84u;
    {
        const bool branch_taken_0x307e84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x307E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307E84u;
        // 0x307e88: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307e84) {
            ctx->pc = 0x307E9Cu;
            goto label_307e9c;
        }
    }
    ctx->pc = 0x307E8Cu;
label_307e8c:
    // 0x307e8c: 0x1000000a  b           . + 4 + (0xA << 2)
label_307e90:
    if (ctx->pc == 0x307E90u) {
        ctx->pc = 0x307E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307E8Cu;
        // 0x307e90: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307E94u;
        goto label_307e94;
    }
    ctx->pc = 0x307E8Cu;
    {
        const bool branch_taken_0x307e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307E8Cu;
        // 0x307e90: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307e8c) {
            ctx->pc = 0x307EB8u;
            goto label_307eb8;
        }
    }
    ctx->pc = 0x307E94u;
label_307e94:
    // 0x307e94: 0x1000fff2  b           . + 4 + (-0xE << 2)
label_307e98:
    if (ctx->pc == 0x307E98u) {
        ctx->pc = 0x307E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307E94u;
        // 0x307e98: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307E9Cu;
        goto label_307e9c;
    }
    ctx->pc = 0x307E94u;
    {
        const bool branch_taken_0x307e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307E94u;
        // 0x307e98: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307e94) {
            ctx->pc = 0x307E60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_307e60;
        }
    }
    ctx->pc = 0x307E9Cu;
label_307e9c:
    // 0x307e9c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x307e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_307ea0:
    // 0x307ea0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x307ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_307ea4:
    // 0x307ea4: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x307ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
label_307ea8:
    // 0x307ea8: 0x1460ffcb  bnez        $v1, . + 4 + (-0x35 << 2)
label_307eac:
    if (ctx->pc == 0x307EACu) {
        ctx->pc = 0x307EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307EA8u;
        // 0x307eac: 0xafa30030  sw          $v1, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307EB0u;
        goto label_307eb0;
    }
    ctx->pc = 0x307EA8u;
    {
        const bool branch_taken_0x307ea8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x307EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307EA8u;
        // 0x307eac: 0xafa30030  sw          $v1, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307ea8) {
            ctx->pc = 0x307DD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_307dd8;
        }
    }
    ctx->pc = 0x307EB0u;
label_307eb0:
    // 0x307eb0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x307eb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_307eb4:
    // 0x307eb4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x307eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_307eb8:
    // 0x307eb8: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_307ebc:
    if (ctx->pc == 0x307EBCu) {
        ctx->pc = 0x307EC0u;
        goto label_307ec0;
    }
    ctx->pc = 0x307EB8u;
    {
        const bool branch_taken_0x307eb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x307eb8) {
            ctx->pc = 0x307ED8u;
            goto label_307ed8;
        }
    }
    ctx->pc = 0x307EC0u;
label_307ec0:
    // 0x307ec0: 0xc0c26ee  jal         func_309BB8
label_307ec4:
    if (ctx->pc == 0x307EC4u) {
        ctx->pc = 0x307EC8u;
        goto label_307ec8;
    }
    ctx->pc = 0x307EC0u;
    SET_GPR_U32(ctx, 31, 0x307EC8u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x307EC0u, 0x307EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307EC8u;
label_307ec8:
    // 0x307ec8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_307ecc:
    if (ctx->pc == 0x307ECCu) {
        ctx->pc = 0x307ED0u;
        goto label_307ed0;
    }
    ctx->pc = 0x307EC8u;
    {
        const bool branch_taken_0x307ec8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x307ec8) {
            ctx->pc = 0x307ED8u;
            goto label_307ed8;
        }
    }
    ctx->pc = 0x307ED0u;
label_307ed0:
    // 0x307ed0: 0xc0c26f2  jal         func_309BC8
label_307ed4:
    if (ctx->pc == 0x307ED4u) {
        ctx->pc = 0x307ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307ED0u;
        // 0x307ed4: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307ED8u;
        goto label_307ed8;
    }
    ctx->pc = 0x307ED0u;
    SET_GPR_U32(ctx, 31, 0x307ED8u);
    ctx->pc = 0x307ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307ED0u;
    // 0x307ed4: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x307ED0u, 0x307ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307ED8u;
label_307ed8:
    // 0x307ed8: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
label_307edc:
    if (ctx->pc == 0x307EDCu) {
        ctx->pc = 0x307EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307ED8u;
        // 0x307edc: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307EE0u;
        goto label_307ee0;
    }
    ctx->pc = 0x307ED8u;
    {
        const bool branch_taken_0x307ed8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x307EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307ED8u;
        // 0x307edc: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307ed8) {
            ctx->pc = 0x307F34u;
            goto label_307f34;
        }
    }
    ctx->pc = 0x307EE0u;
label_307ee0:
    // 0x307ee0: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x307ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_307ee4:
    // 0x307ee4: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x307ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_307ee8:
    // 0x307ee8: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x307ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_307eec:
    // 0x307eec: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x307eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_307ef0:
    // 0x307ef0: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x307ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_307ef4:
    // 0x307ef4: 0xc0c81fc  jal         func_3207F0
label_307ef8:
    if (ctx->pc == 0x307EF8u) {
        ctx->pc = 0x307EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307EF4u;
        // 0x307ef8: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307EFCu;
        goto label_307efc;
    }
    ctx->pc = 0x307EF4u;
    SET_GPR_U32(ctx, 31, 0x307EFCu);
    ctx->pc = 0x307EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307EF4u;
    // 0x307ef8: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x307EF4u, 0x307EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307EFCu;
label_307efc:
    // 0x307efc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x307efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_307f00:
    // 0x307f00: 0xc0c1f20  jal         func_307C80
label_307f04:
    if (ctx->pc == 0x307F04u) {
        ctx->pc = 0x307F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307F00u;
        // 0x307f04: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307F08u;
        goto label_307f08;
    }
    ctx->pc = 0x307F00u;
    SET_GPR_U32(ctx, 31, 0x307F08u);
    ctx->pc = 0x307F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307F00u;
    // 0x307f04: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x307C80u;
    goto label_307c80;
    ctx->pc = 0x307F08u;
label_307f08:
    // 0x307f08: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x307f08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_307f0c:
    // 0x307f0c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x307f0cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_307f10:
    // 0x307f10: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x307f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_307f14:
    // 0x307f14: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x307f14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_307f18:
    // 0x307f18: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_307f1c:
    if (ctx->pc == 0x307F1Cu) {
        ctx->pc = 0x307F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307F18u;
        // 0x307f1c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307F20u;
        goto label_307f20;
    }
    ctx->pc = 0x307F18u;
    {
        const bool branch_taken_0x307f18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x307F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307F18u;
        // 0x307f1c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307f18) {
            ctx->pc = 0x307F30u;
            goto label_307f30;
        }
    }
    ctx->pc = 0x307F20u;
label_307f20:
    // 0x307f20: 0x8ec32cd4  lw          $v1, 0x2CD4($s6)
    ctx->pc = 0x307f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 11476)));
label_307f24:
    // 0x307f24: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x307f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_307f28:
    // 0x307f28: 0x40f809  jalr        $v0
label_307f2c:
    if (ctx->pc == 0x307F2Cu) {
        ctx->pc = 0x307F30u;
        goto label_307f30;
    }
    ctx->pc = 0x307F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x307F30u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x307F28u, 0x307F30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x307F30u;
label_307f30:
    // 0x307f30: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x307f30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_307f34:
    // 0x307f34: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_307f38:
    if (ctx->pc == 0x307F38u) {
        ctx->pc = 0x307F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307F34u;
        // 0x307f38: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307F3Cu;
        goto label_307f3c;
    }
    ctx->pc = 0x307F34u;
    {
        const bool branch_taken_0x307f34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x307F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307F34u;
        // 0x307f38: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307f34) {
            ctx->pc = 0x307F58u;
            goto label_307f58;
        }
    }
    ctx->pc = 0x307F3Cu;
label_307f3c:
    // 0x307f3c: 0xc0c26ee  jal         func_309BB8
label_307f40:
    if (ctx->pc == 0x307F40u) {
        ctx->pc = 0x307F44u;
        goto label_307f44;
    }
    ctx->pc = 0x307F3Cu;
    SET_GPR_U32(ctx, 31, 0x307F44u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x307F3Cu, 0x307F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307F44u;
label_307f44:
    // 0x307f44: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_307f48:
    if (ctx->pc == 0x307F48u) {
        ctx->pc = 0x307F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307F44u;
        // 0x307f48: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307F4Cu;
        goto label_307f4c;
    }
    ctx->pc = 0x307F44u;
    {
        const bool branch_taken_0x307f44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x307F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307F44u;
        // 0x307f48: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307f44) {
            ctx->pc = 0x307F58u;
            goto label_307f58;
        }
    }
    ctx->pc = 0x307F4Cu;
label_307f4c:
    // 0x307f4c: 0xc0c26f2  jal         func_309BC8
label_307f50:
    if (ctx->pc == 0x307F50u) {
        ctx->pc = 0x307F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307F4Cu;
        // 0x307f50: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307F54u;
        goto label_307f54;
    }
    ctx->pc = 0x307F4Cu;
    SET_GPR_U32(ctx, 31, 0x307F54u);
    ctx->pc = 0x307F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307F4Cu;
    // 0x307f50: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x307F4Cu, 0x307F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307F54u;
label_307f54:
    // 0x307f54: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x307f54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_307f58:
    // 0x307f58: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x307f58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_307f5c:
    // 0x307f5c: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x307f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_307f60:
    // 0x307f60: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x307f60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
label_307f64:
    // 0x307f64: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x307f64u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_307f68:
    // 0x307f68: 0x1460ff79  bnez        $v1, . + 4 + (-0x87 << 2)
label_307f6c:
    if (ctx->pc == 0x307F6Cu) {
        ctx->pc = 0x307F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307F68u;
        // 0x307f6c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307F70u;
        goto label_307f70;
    }
    ctx->pc = 0x307F68u;
    {
        const bool branch_taken_0x307f68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x307F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307F68u;
        // 0x307f6c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307f68) {
            ctx->pc = 0x307D50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_307d50;
        }
    }
    ctx->pc = 0x307F70u;
label_307f70:
    // 0x307f70: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x307f70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_307f74:
    // 0x307f74: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_307f78:
    if (ctx->pc == 0x307F78u) {
        ctx->pc = 0x307F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307F74u;
        // 0x307f78: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307F7Cu;
        goto label_307f7c;
    }
    ctx->pc = 0x307F74u;
    {
        const bool branch_taken_0x307f74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x307f74) {
            ctx->pc = 0x307F78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x307F74u;
            // 0x307f78: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x307F98u;
            goto label_307f98;
        }
    }
    ctx->pc = 0x307F7Cu;
label_307f7c:
    // 0x307f7c: 0xc0c26ee  jal         func_309BB8
label_307f80:
    if (ctx->pc == 0x307F80u) {
        ctx->pc = 0x307F84u;
        goto label_307f84;
    }
    ctx->pc = 0x307F7Cu;
    SET_GPR_U32(ctx, 31, 0x307F84u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x307F7Cu, 0x307F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307F84u;
label_307f84:
    // 0x307f84: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_307f88:
    if (ctx->pc == 0x307F88u) {
        ctx->pc = 0x307F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307F84u;
        // 0x307f88: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307F8Cu;
        goto label_307f8c;
    }
    ctx->pc = 0x307F84u;
    {
        const bool branch_taken_0x307f84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x307F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307F84u;
        // 0x307f88: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307f84) {
            ctx->pc = 0x307F98u;
            goto label_307f98;
        }
    }
    ctx->pc = 0x307F8Cu;
label_307f8c:
    // 0x307f8c: 0xc0c26f2  jal         func_309BC8
label_307f90:
    if (ctx->pc == 0x307F90u) {
        ctx->pc = 0x307F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307F8Cu;
        // 0x307f90: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307F94u;
        goto label_307f94;
    }
    ctx->pc = 0x307F8Cu;
    SET_GPR_U32(ctx, 31, 0x307F94u);
    ctx->pc = 0x307F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307F8Cu;
    // 0x307f90: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x307F8Cu, 0x307F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307F94u;
label_307f94:
    // 0x307f94: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x307f94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_307f98:
    // 0x307f98: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_307f9c:
    if (ctx->pc == 0x307F9Cu) {
        ctx->pc = 0x307F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307F98u;
        // 0x307f9c: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307FA0u;
        goto label_307fa0;
    }
    ctx->pc = 0x307F98u;
    {
        const bool branch_taken_0x307f98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x307F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307F98u;
        // 0x307f9c: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307f98) {
            ctx->pc = 0x307FBCu;
            goto label_307fbc;
        }
    }
    ctx->pc = 0x307FA0u;
label_307fa0:
    // 0x307fa0: 0xc0c26ee  jal         func_309BB8
label_307fa4:
    if (ctx->pc == 0x307FA4u) {
        ctx->pc = 0x307FA8u;
        goto label_307fa8;
    }
    ctx->pc = 0x307FA0u;
    SET_GPR_U32(ctx, 31, 0x307FA8u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x307FA0u, 0x307FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307FA8u;
label_307fa8:
    // 0x307fa8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_307fac:
    if (ctx->pc == 0x307FACu) {
        ctx->pc = 0x307FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307FA8u;
        // 0x307fac: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307FB0u;
        goto label_307fb0;
    }
    ctx->pc = 0x307FA8u;
    {
        const bool branch_taken_0x307fa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x307FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307FA8u;
        // 0x307fac: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307fa8) {
            ctx->pc = 0x307FBCu;
            goto label_307fbc;
        }
    }
    ctx->pc = 0x307FB0u;
label_307fb0:
    // 0x307fb0: 0xc0c26f2  jal         func_309BC8
label_307fb4:
    if (ctx->pc == 0x307FB4u) {
        ctx->pc = 0x307FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307FB0u;
        // 0x307fb4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307FB8u;
        goto label_307fb8;
    }
    ctx->pc = 0x307FB0u;
    SET_GPR_U32(ctx, 31, 0x307FB8u);
    ctx->pc = 0x307FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307FB0u;
    // 0x307fb4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x307FB0u, 0x307FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307FB8u;
label_307fb8:
    // 0x307fb8: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x307fb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_307fbc:
    // 0x307fbc: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x307fbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_307fc0:
    // 0x307fc0: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x307fc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_307fc4:
    // 0x307fc4: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x307fc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_307fc8:
    // 0x307fc8: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x307fc8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_307fcc:
    // 0x307fcc: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x307fccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_307fd0:
    // 0x307fd0: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x307fd0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_307fd4:
    // 0x307fd4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x307fd4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_307fd8:
    // 0x307fd8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x307fd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_307fdc:
    // 0x307fdc: 0x3e00008  jr          $ra
label_307fe0:
    if (ctx->pc == 0x307FE0u) {
        ctx->pc = 0x307FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307FDCu;
        // 0x307fe0: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307FE4u;
        goto label_307fe4;
    }
    ctx->pc = 0x307FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x307FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307FDCu;
        // 0x307fe0: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x307FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x307FE4u;
label_307fe4:
    // 0x307fe4: 0x0  nop
    ctx->pc = 0x307fe4u;
    // NOP
label_307fe8:
    // 0x307fe8: 0x27bd00f0  addiu       $sp, $sp, 0xF0
    ctx->pc = 0x307fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
label_307fec:
    // 0x307fec: 0x0  nop
    ctx->pc = 0x307fecu;
    // NOP
}
