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

// Function: sub_003A7E60
// Address: 0x3a7e60 - 0x3a8140
void sub_003A7E60_0x3a7e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A7E60_0x3a7e60");
#endif

    switch (ctx->pc) {
        case 0x3a7e60u: goto label_3a7e60;
        case 0x3a7e64u: goto label_3a7e64;
        case 0x3a7e68u: goto label_3a7e68;
        case 0x3a7e6cu: goto label_3a7e6c;
        case 0x3a7e70u: goto label_3a7e70;
        case 0x3a7e74u: goto label_3a7e74;
        case 0x3a7e78u: goto label_3a7e78;
        case 0x3a7e7cu: goto label_3a7e7c;
        case 0x3a7e80u: goto label_3a7e80;
        case 0x3a7e84u: goto label_3a7e84;
        case 0x3a7e88u: goto label_3a7e88;
        case 0x3a7e8cu: goto label_3a7e8c;
        case 0x3a7e90u: goto label_3a7e90;
        case 0x3a7e94u: goto label_3a7e94;
        case 0x3a7e98u: goto label_3a7e98;
        case 0x3a7e9cu: goto label_3a7e9c;
        case 0x3a7ea0u: goto label_3a7ea0;
        case 0x3a7ea4u: goto label_3a7ea4;
        case 0x3a7ea8u: goto label_3a7ea8;
        case 0x3a7eacu: goto label_3a7eac;
        case 0x3a7eb0u: goto label_3a7eb0;
        case 0x3a7eb4u: goto label_3a7eb4;
        case 0x3a7eb8u: goto label_3a7eb8;
        case 0x3a7ebcu: goto label_3a7ebc;
        case 0x3a7ec0u: goto label_3a7ec0;
        case 0x3a7ec4u: goto label_3a7ec4;
        case 0x3a7ec8u: goto label_3a7ec8;
        case 0x3a7eccu: goto label_3a7ecc;
        case 0x3a7ed0u: goto label_3a7ed0;
        case 0x3a7ed4u: goto label_3a7ed4;
        case 0x3a7ed8u: goto label_3a7ed8;
        case 0x3a7edcu: goto label_3a7edc;
        case 0x3a7ee0u: goto label_3a7ee0;
        case 0x3a7ee4u: goto label_3a7ee4;
        case 0x3a7ee8u: goto label_3a7ee8;
        case 0x3a7eecu: goto label_3a7eec;
        case 0x3a7ef0u: goto label_3a7ef0;
        case 0x3a7ef4u: goto label_3a7ef4;
        case 0x3a7ef8u: goto label_3a7ef8;
        case 0x3a7efcu: goto label_3a7efc;
        case 0x3a7f00u: goto label_3a7f00;
        case 0x3a7f04u: goto label_3a7f04;
        case 0x3a7f08u: goto label_3a7f08;
        case 0x3a7f0cu: goto label_3a7f0c;
        case 0x3a7f10u: goto label_3a7f10;
        case 0x3a7f14u: goto label_3a7f14;
        case 0x3a7f18u: goto label_3a7f18;
        case 0x3a7f1cu: goto label_3a7f1c;
        case 0x3a7f20u: goto label_3a7f20;
        case 0x3a7f24u: goto label_3a7f24;
        case 0x3a7f28u: goto label_3a7f28;
        case 0x3a7f2cu: goto label_3a7f2c;
        case 0x3a7f30u: goto label_3a7f30;
        case 0x3a7f34u: goto label_3a7f34;
        case 0x3a7f38u: goto label_3a7f38;
        case 0x3a7f3cu: goto label_3a7f3c;
        case 0x3a7f40u: goto label_3a7f40;
        case 0x3a7f44u: goto label_3a7f44;
        case 0x3a7f48u: goto label_3a7f48;
        case 0x3a7f4cu: goto label_3a7f4c;
        case 0x3a7f50u: goto label_3a7f50;
        case 0x3a7f54u: goto label_3a7f54;
        case 0x3a7f58u: goto label_3a7f58;
        case 0x3a7f5cu: goto label_3a7f5c;
        case 0x3a7f60u: goto label_3a7f60;
        case 0x3a7f64u: goto label_3a7f64;
        case 0x3a7f68u: goto label_3a7f68;
        case 0x3a7f6cu: goto label_3a7f6c;
        case 0x3a7f70u: goto label_3a7f70;
        case 0x3a7f74u: goto label_3a7f74;
        case 0x3a7f78u: goto label_3a7f78;
        case 0x3a7f7cu: goto label_3a7f7c;
        case 0x3a7f80u: goto label_3a7f80;
        case 0x3a7f84u: goto label_3a7f84;
        case 0x3a7f88u: goto label_3a7f88;
        case 0x3a7f8cu: goto label_3a7f8c;
        case 0x3a7f90u: goto label_3a7f90;
        case 0x3a7f94u: goto label_3a7f94;
        case 0x3a7f98u: goto label_3a7f98;
        case 0x3a7f9cu: goto label_3a7f9c;
        case 0x3a7fa0u: goto label_3a7fa0;
        case 0x3a7fa4u: goto label_3a7fa4;
        case 0x3a7fa8u: goto label_3a7fa8;
        case 0x3a7facu: goto label_3a7fac;
        case 0x3a7fb0u: goto label_3a7fb0;
        case 0x3a7fb4u: goto label_3a7fb4;
        case 0x3a7fb8u: goto label_3a7fb8;
        case 0x3a7fbcu: goto label_3a7fbc;
        case 0x3a7fc0u: goto label_3a7fc0;
        case 0x3a7fc4u: goto label_3a7fc4;
        case 0x3a7fc8u: goto label_3a7fc8;
        case 0x3a7fccu: goto label_3a7fcc;
        case 0x3a7fd0u: goto label_3a7fd0;
        case 0x3a7fd4u: goto label_3a7fd4;
        case 0x3a7fd8u: goto label_3a7fd8;
        case 0x3a7fdcu: goto label_3a7fdc;
        case 0x3a7fe0u: goto label_3a7fe0;
        case 0x3a7fe4u: goto label_3a7fe4;
        case 0x3a7fe8u: goto label_3a7fe8;
        case 0x3a7fecu: goto label_3a7fec;
        case 0x3a7ff0u: goto label_3a7ff0;
        case 0x3a7ff4u: goto label_3a7ff4;
        case 0x3a7ff8u: goto label_3a7ff8;
        case 0x3a7ffcu: goto label_3a7ffc;
        case 0x3a8000u: goto label_3a8000;
        case 0x3a8004u: goto label_3a8004;
        case 0x3a8008u: goto label_3a8008;
        case 0x3a800cu: goto label_3a800c;
        case 0x3a8010u: goto label_3a8010;
        case 0x3a8014u: goto label_3a8014;
        case 0x3a8018u: goto label_3a8018;
        case 0x3a801cu: goto label_3a801c;
        case 0x3a8020u: goto label_3a8020;
        case 0x3a8024u: goto label_3a8024;
        case 0x3a8028u: goto label_3a8028;
        case 0x3a802cu: goto label_3a802c;
        case 0x3a8030u: goto label_3a8030;
        case 0x3a8034u: goto label_3a8034;
        case 0x3a8038u: goto label_3a8038;
        case 0x3a803cu: goto label_3a803c;
        case 0x3a8040u: goto label_3a8040;
        case 0x3a8044u: goto label_3a8044;
        case 0x3a8048u: goto label_3a8048;
        case 0x3a804cu: goto label_3a804c;
        case 0x3a8050u: goto label_3a8050;
        case 0x3a8054u: goto label_3a8054;
        case 0x3a8058u: goto label_3a8058;
        case 0x3a805cu: goto label_3a805c;
        case 0x3a8060u: goto label_3a8060;
        case 0x3a8064u: goto label_3a8064;
        case 0x3a8068u: goto label_3a8068;
        case 0x3a806cu: goto label_3a806c;
        case 0x3a8070u: goto label_3a8070;
        case 0x3a8074u: goto label_3a8074;
        case 0x3a8078u: goto label_3a8078;
        case 0x3a807cu: goto label_3a807c;
        case 0x3a8080u: goto label_3a8080;
        case 0x3a8084u: goto label_3a8084;
        case 0x3a8088u: goto label_3a8088;
        case 0x3a808cu: goto label_3a808c;
        case 0x3a8090u: goto label_3a8090;
        case 0x3a8094u: goto label_3a8094;
        case 0x3a8098u: goto label_3a8098;
        case 0x3a809cu: goto label_3a809c;
        case 0x3a80a0u: goto label_3a80a0;
        case 0x3a80a4u: goto label_3a80a4;
        case 0x3a80a8u: goto label_3a80a8;
        case 0x3a80acu: goto label_3a80ac;
        case 0x3a80b0u: goto label_3a80b0;
        case 0x3a80b4u: goto label_3a80b4;
        case 0x3a80b8u: goto label_3a80b8;
        case 0x3a80bcu: goto label_3a80bc;
        case 0x3a80c0u: goto label_3a80c0;
        case 0x3a80c4u: goto label_3a80c4;
        case 0x3a80c8u: goto label_3a80c8;
        case 0x3a80ccu: goto label_3a80cc;
        case 0x3a80d0u: goto label_3a80d0;
        case 0x3a80d4u: goto label_3a80d4;
        case 0x3a80d8u: goto label_3a80d8;
        case 0x3a80dcu: goto label_3a80dc;
        case 0x3a80e0u: goto label_3a80e0;
        case 0x3a80e4u: goto label_3a80e4;
        case 0x3a80e8u: goto label_3a80e8;
        case 0x3a80ecu: goto label_3a80ec;
        case 0x3a80f0u: goto label_3a80f0;
        case 0x3a80f4u: goto label_3a80f4;
        case 0x3a80f8u: goto label_3a80f8;
        case 0x3a80fcu: goto label_3a80fc;
        case 0x3a8100u: goto label_3a8100;
        case 0x3a8104u: goto label_3a8104;
        case 0x3a8108u: goto label_3a8108;
        case 0x3a810cu: goto label_3a810c;
        case 0x3a8110u: goto label_3a8110;
        case 0x3a8114u: goto label_3a8114;
        case 0x3a8118u: goto label_3a8118;
        case 0x3a811cu: goto label_3a811c;
        case 0x3a8120u: goto label_3a8120;
        case 0x3a8124u: goto label_3a8124;
        case 0x3a8128u: goto label_3a8128;
        case 0x3a812cu: goto label_3a812c;
        case 0x3a8130u: goto label_3a8130;
        case 0x3a8134u: goto label_3a8134;
        case 0x3a8138u: goto label_3a8138;
        case 0x3a813cu: goto label_3a813c;
        default: break;
    }

    ctx->pc = 0x3a7e60u;

label_3a7e60:
    // 0x3a7e60: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x3a7e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_3a7e64:
    // 0x3a7e64: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x3a7e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_3a7e68:
    // 0x3a7e68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a7e68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a7e6c:
    // 0x3a7e6c: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x3a7e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_3a7e70:
    // 0x3a7e70: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x3a7e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
label_3a7e74:
    // 0x3a7e74: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x3a7e74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3a7e78:
    // 0x3a7e78: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x3a7e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
label_3a7e7c:
    // 0x3a7e7c: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x3a7e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
label_3a7e80:
    // 0x3a7e80: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x3a7e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
label_3a7e84:
    // 0x3a7e84: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x3a7e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
label_3a7e88:
    // 0x3a7e88: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x3a7e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
label_3a7e8c:
    // 0x3a7e8c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x3a7e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_3a7e90:
    // 0x3a7e90: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x3a7e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_3a7e94:
    // 0x3a7e94: 0xc0ca8d8  jal         func_32A360
label_3a7e98:
    if (ctx->pc == 0x3A7E98u) {
        ctx->pc = 0x3A7E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7E94u;
        // 0x3a7e98: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7E9Cu;
        goto label_3a7e9c;
    }
    ctx->pc = 0x3A7E94u;
    SET_GPR_U32(ctx, 31, 0x3A7E9Cu);
    ctx->pc = 0x3A7E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7E94u;
    // 0x3a7e98: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A360u, 0x3A7E94u, 0x3A7E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7E9Cu;
label_3a7e9c:
    // 0x3a7e9c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a7e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3a7ea0:
    // 0x3a7ea0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a7ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3a7ea4:
    // 0x3a7ea4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3a7ea4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a7ea8:
    // 0x3a7ea8: 0xc0c9d30  jal         func_3274C0
label_3a7eac:
    if (ctx->pc == 0x3A7EACu) {
        ctx->pc = 0x3A7EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7EA8u;
        // 0x3a7eac: 0x24a54468  addiu       $a1, $a1, 0x4468 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7EB0u;
        goto label_3a7eb0;
    }
    ctx->pc = 0x3A7EA8u;
    SET_GPR_U32(ctx, 31, 0x3A7EB0u);
    ctx->pc = 0x3A7EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7EA8u;
    // 0x3a7eac: 0x24a54468  addiu       $a1, $a1, 0x4468 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A7EA8u, 0x3A7EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7EB0u;
label_3a7eb0:
    // 0x3a7eb0: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x3a7eb0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a7eb4:
    // 0x3a7eb4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a7eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3a7eb8:
    // 0x3a7eb8: 0x24a54478  addiu       $a1, $a1, 0x4478
    ctx->pc = 0x3a7eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17528));
label_3a7ebc:
    // 0x3a7ebc: 0xc0c9d30  jal         func_3274C0
label_3a7ec0:
    if (ctx->pc == 0x3A7EC0u) {
        ctx->pc = 0x3A7EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7EBCu;
        // 0x3a7ec0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7EC4u;
        goto label_3a7ec4;
    }
    ctx->pc = 0x3A7EBCu;
    SET_GPR_U32(ctx, 31, 0x3A7EC4u);
    ctx->pc = 0x3A7EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7EBCu;
    // 0x3a7ec0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A7EBCu, 0x3A7EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7EC4u;
label_3a7ec4:
    // 0x3a7ec4: 0x220f02d  daddu       $fp, $s1, $zero
    ctx->pc = 0x3a7ec4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a7ec8:
    // 0x3a7ec8: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x3a7ec8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3a7ecc:
    // 0x3a7ecc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a7eccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3a7ed0:
    // 0x3a7ed0: 0x24a54488  addiu       $a1, $a1, 0x4488
    ctx->pc = 0x3a7ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17544));
label_3a7ed4:
    // 0x3a7ed4: 0xc0c9d30  jal         func_3274C0
label_3a7ed8:
    if (ctx->pc == 0x3A7ED8u) {
        ctx->pc = 0x3A7ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7ED4u;
        // 0x3a7ed8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7EDCu;
        goto label_3a7edc;
    }
    ctx->pc = 0x3A7ED4u;
    SET_GPR_U32(ctx, 31, 0x3A7EDCu);
    ctx->pc = 0x3A7ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7ED4u;
    // 0x3a7ed8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A7ED4u, 0x3A7EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7EDCu;
label_3a7edc:
    // 0x3a7edc: 0x240b82d  daddu       $s7, $s2, $zero
    ctx->pc = 0x3a7edcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3a7ee0:
    // 0x3a7ee0: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x3a7ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3a7ee4:
    // 0x3a7ee4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a7ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3a7ee8:
    // 0x3a7ee8: 0x24a54498  addiu       $a1, $a1, 0x4498
    ctx->pc = 0x3a7ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17560));
label_3a7eec:
    // 0x3a7eec: 0xc0c9d30  jal         func_3274C0
label_3a7ef0:
    if (ctx->pc == 0x3A7EF0u) {
        ctx->pc = 0x3A7EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7EECu;
        // 0x3a7ef0: 0x80b02d  daddu       $s6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7EF4u;
        goto label_3a7ef4;
    }
    ctx->pc = 0x3A7EECu;
    SET_GPR_U32(ctx, 31, 0x3A7EF4u);
    ctx->pc = 0x3A7EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7EECu;
    // 0x3a7ef0: 0x80b02d  daddu       $s6, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A7EECu, 0x3A7EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7EF4u;
label_3a7ef4:
    // 0x3a7ef4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3a7ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a7ef8:
    // 0x3a7ef8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a7ef8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a7efc:
    // 0x3a7efc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3a7efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a7f00:
    // 0x3a7f00: 0x40f809  jalr        $v0
label_3a7f04:
    if (ctx->pc == 0x3A7F04u) {
        ctx->pc = 0x3A7F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7F00u;
        // 0x3a7f04: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7F08u;
        goto label_3a7f08;
    }
    ctx->pc = 0x3A7F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A7F08u);
        ctx->pc = 0x3A7F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7F00u;
        // 0x3a7f04: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7F00u, 0x3A7F08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A7F08u;
label_3a7f08:
    // 0x3a7f08: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a7f08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a7f0c:
    // 0x3a7f0c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3a7f0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3a7f10:
    // 0x3a7f10: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x3a7f10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3a7f14:
    // 0x3a7f14: 0xa0f809  jalr        $a1
label_3a7f18:
    if (ctx->pc == 0x3A7F18u) {
        ctx->pc = 0x3A7F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7F14u;
        // 0x3a7f18: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7F1Cu;
        goto label_3a7f1c;
    }
    ctx->pc = 0x3A7F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A7F1Cu);
        ctx->pc = 0x3A7F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7F14u;
        // 0x3a7f18: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7F14u, 0x3A7F1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A7F1Cu;
label_3a7f1c:
    // 0x3a7f1c: 0xc0e9520  jal         func_3A5480
label_3a7f20:
    if (ctx->pc == 0x3A7F20u) {
        ctx->pc = 0x3A7F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7F1Cu;
        // 0x3a7f20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7F24u;
        goto label_3a7f24;
    }
    ctx->pc = 0x3A7F1Cu;
    SET_GPR_U32(ctx, 31, 0x3A7F24u);
    ctx->pc = 0x3A7F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7F1Cu;
    // 0x3a7f20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A7F1Cu, 0x3A7F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7F24u;
label_3a7f24:
    // 0x3a7f24: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3a7f24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3a7f28:
    // 0x3a7f28: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a7f28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a7f2c:
    // 0x3a7f2c: 0xc0ca932  jal         func_32A4C8
label_3a7f30:
    if (ctx->pc == 0x3A7F30u) {
        ctx->pc = 0x3A7F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7F2Cu;
        // 0x3a7f30: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7F34u;
        goto label_3a7f34;
    }
    ctx->pc = 0x3A7F2Cu;
    SET_GPR_U32(ctx, 31, 0x3A7F34u);
    ctx->pc = 0x3A7F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7F2Cu;
    // 0x3a7f30: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A7F2Cu, 0x3A7F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7F34u;
label_3a7f34:
    // 0x3a7f34: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3a7f34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a7f38:
    // 0x3a7f38: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3a7f38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3a7f3c:
    // 0x3a7f3c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3a7f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3a7f40:
    // 0x3a7f40: 0x40f809  jalr        $v0
label_3a7f44:
    if (ctx->pc == 0x3A7F44u) {
        ctx->pc = 0x3A7F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7F40u;
        // 0x3a7f44: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7F48u;
        goto label_3a7f48;
    }
    ctx->pc = 0x3A7F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A7F48u);
        ctx->pc = 0x3A7F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7F40u;
        // 0x3a7f44: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7F40u, 0x3A7F48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A7F48u;
label_3a7f48:
    // 0x3a7f48: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a7f48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a7f4c:
    // 0x3a7f4c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3a7f4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3a7f50:
    // 0x3a7f50: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x3a7f50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3a7f54:
    // 0x3a7f54: 0xa0f809  jalr        $a1
label_3a7f58:
    if (ctx->pc == 0x3A7F58u) {
        ctx->pc = 0x3A7F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7F54u;
        // 0x3a7f58: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7F5Cu;
        goto label_3a7f5c;
    }
    ctx->pc = 0x3A7F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A7F5Cu);
        ctx->pc = 0x3A7F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7F54u;
        // 0x3a7f58: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7F54u, 0x3A7F5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A7F5Cu;
label_3a7f5c:
    // 0x3a7f5c: 0xc0e9520  jal         func_3A5480
label_3a7f60:
    if (ctx->pc == 0x3A7F60u) {
        ctx->pc = 0x3A7F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7F5Cu;
        // 0x3a7f60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7F64u;
        goto label_3a7f64;
    }
    ctx->pc = 0x3A7F5Cu;
    SET_GPR_U32(ctx, 31, 0x3A7F64u);
    ctx->pc = 0x3A7F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7F5Cu;
    // 0x3a7f60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A7F5Cu, 0x3A7F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7F64u;
label_3a7f64:
    // 0x3a7f64: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a7f64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a7f68:
    // 0x3a7f68: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a7f68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a7f6c:
    // 0x3a7f6c: 0xc0ca932  jal         func_32A4C8
label_3a7f70:
    if (ctx->pc == 0x3A7F70u) {
        ctx->pc = 0x3A7F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7F6Cu;
        // 0x3a7f70: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7F74u;
        goto label_3a7f74;
    }
    ctx->pc = 0x3A7F6Cu;
    SET_GPR_U32(ctx, 31, 0x3A7F74u);
    ctx->pc = 0x3A7F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7F6Cu;
    // 0x3a7f70: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A7F6Cu, 0x3A7F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7F74u;
label_3a7f74:
    // 0x3a7f74: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3a7f74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a7f78:
    // 0x3a7f78: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3a7f78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3a7f7c:
    // 0x3a7f7c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3a7f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3a7f80:
    // 0x3a7f80: 0x40f809  jalr        $v0
label_3a7f84:
    if (ctx->pc == 0x3A7F84u) {
        ctx->pc = 0x3A7F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7F80u;
        // 0x3a7f84: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7F88u;
        goto label_3a7f88;
    }
    ctx->pc = 0x3A7F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A7F88u);
        ctx->pc = 0x3A7F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7F80u;
        // 0x3a7f84: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7F80u, 0x3A7F88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A7F88u;
label_3a7f88:
    // 0x3a7f88: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a7f88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a7f8c:
    // 0x3a7f8c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3a7f8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3a7f90:
    // 0x3a7f90: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x3a7f90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3a7f94:
    // 0x3a7f94: 0xa0f809  jalr        $a1
label_3a7f98:
    if (ctx->pc == 0x3A7F98u) {
        ctx->pc = 0x3A7F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7F94u;
        // 0x3a7f98: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7F9Cu;
        goto label_3a7f9c;
    }
    ctx->pc = 0x3A7F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A7F9Cu);
        ctx->pc = 0x3A7F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7F94u;
        // 0x3a7f98: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7F94u, 0x3A7F9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A7F9Cu;
label_3a7f9c:
    // 0x3a7f9c: 0xc0e9520  jal         func_3A5480
label_3a7fa0:
    if (ctx->pc == 0x3A7FA0u) {
        ctx->pc = 0x3A7FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7F9Cu;
        // 0x3a7fa0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7FA4u;
        goto label_3a7fa4;
    }
    ctx->pc = 0x3A7F9Cu;
    SET_GPR_U32(ctx, 31, 0x3A7FA4u);
    ctx->pc = 0x3A7FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7F9Cu;
    // 0x3a7fa0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A7F9Cu, 0x3A7FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7FA4u;
label_3a7fa4:
    // 0x3a7fa4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a7fa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a7fa8:
    // 0x3a7fa8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3a7fa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3a7fac:
    // 0x3a7fac: 0xc0ca932  jal         func_32A4C8
label_3a7fb0:
    if (ctx->pc == 0x3A7FB0u) {
        ctx->pc = 0x3A7FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7FACu;
        // 0x3a7fb0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7FB4u;
        goto label_3a7fb4;
    }
    ctx->pc = 0x3A7FACu;
    SET_GPR_U32(ctx, 31, 0x3A7FB4u);
    ctx->pc = 0x3A7FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7FACu;
    // 0x3a7fb0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A7FACu, 0x3A7FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7FB4u;
label_3a7fb4:
    // 0x3a7fb4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3a7fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a7fb8:
    // 0x3a7fb8: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3a7fb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3a7fbc:
    // 0x3a7fbc: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3a7fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3a7fc0:
    // 0x3a7fc0: 0x40f809  jalr        $v0
label_3a7fc4:
    if (ctx->pc == 0x3A7FC4u) {
        ctx->pc = 0x3A7FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7FC0u;
        // 0x3a7fc4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7FC8u;
        goto label_3a7fc8;
    }
    ctx->pc = 0x3A7FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A7FC8u);
        ctx->pc = 0x3A7FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7FC0u;
        // 0x3a7fc4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7FC0u, 0x3A7FC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A7FC8u;
label_3a7fc8:
    // 0x3a7fc8: 0x24500008  addiu       $s0, $v0, 0x8
    ctx->pc = 0x3a7fc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3a7fcc:
    // 0x3a7fcc: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3a7fccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_3a7fd0:
    // 0x3a7fd0: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3a7fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3a7fd4:
    // 0x3a7fd4: 0xc0eafda  jal         func_3ABF68
label_3a7fd8:
    if (ctx->pc == 0x3A7FD8u) {
        ctx->pc = 0x3A7FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7FD4u;
        // 0x3a7fd8: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7FDCu;
        goto label_3a7fdc;
    }
    ctx->pc = 0x3A7FD4u;
    SET_GPR_U32(ctx, 31, 0x3A7FDCu);
    ctx->pc = 0x3A7FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7FD4u;
    // 0x3a7fd8: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x3A7FD4u, 0x3A7FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7FDCu;
label_3a7fdc:
    // 0x3a7fdc: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x3a7fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3a7fe0:
    // 0x3a7fe0: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
label_3a7fe4:
    if (ctx->pc == 0x3A7FE4u) {
        ctx->pc = 0x3A7FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7FE0u;
        // 0x3a7fe4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7FE8u;
        goto label_3a7fe8;
    }
    ctx->pc = 0x3A7FE0u;
    {
        const bool branch_taken_0x3a7fe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A7FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7FE0u;
        // 0x3a7fe4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7fe0) {
            ctx->pc = 0x3A8054u;
            goto label_3a8054;
        }
    }
    ctx->pc = 0x3A7FE8u;
label_3a7fe8:
    // 0x3a7fe8: 0x3c120018  lui         $s2, 0x18
    ctx->pc = 0x3a7fe8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)24 << 16));
label_3a7fec:
    // 0x3a7fec: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x3a7fecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_3a7ff0:
    // 0x3a7ff0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3a7ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a7ff4:
    // 0x3a7ff4: 0x0  nop
    ctx->pc = 0x3a7ff4u;
    // NOP
label_3a7ff8:
    // 0x3a7ff8: 0xc0c9d30  jal         func_3274C0
label_3a7ffc:
    if (ctx->pc == 0x3A7FFCu) {
        ctx->pc = 0x3A7FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7FF8u;
        // 0x3a7ffc: 0x264544a8  addiu       $a1, $s2, 0x44A8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 17576));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8000u;
        goto label_3a8000;
    }
    ctx->pc = 0x3A7FF8u;
    SET_GPR_U32(ctx, 31, 0x3A8000u);
    ctx->pc = 0x3A7FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7FF8u;
    // 0x3a7ffc: 0x264544a8  addiu       $a1, $s2, 0x44A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 17576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A7FF8u, 0x3A8000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8000u;
label_3a8000:
    // 0x3a8000: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3a8000u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3a8004:
    // 0x3a8004: 0xc116efa  jal         func_45BBE8
label_3a8008:
    if (ctx->pc == 0x3A8008u) {
        ctx->pc = 0x3A8008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8004u;
        // 0x3a8008: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A800Cu;
        goto label_3a800c;
    }
    ctx->pc = 0x3A8004u;
    SET_GPR_U32(ctx, 31, 0x3A800Cu);
    ctx->pc = 0x3A8008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8004u;
    // 0x3a8008: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3A8004u, 0x3A800Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A800Cu;
label_3a800c:
    // 0x3a800c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a800cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a8010:
    // 0x3a8010: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a8010u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a8014:
    // 0x3a8014: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3a8014u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a8018:
    // 0x3a8018: 0xa0f809  jalr        $a1
label_3a801c:
    if (ctx->pc == 0x3A801Cu) {
        ctx->pc = 0x3A801Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8018u;
        // 0x3a801c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8020u;
        goto label_3a8020;
    }
    ctx->pc = 0x3A8018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A8020u);
        ctx->pc = 0x3A801Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8018u;
        // 0x3a801c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8018u, 0x3A8020u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A8020u;
label_3a8020:
    // 0x3a8020: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x3a8020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
label_3a8024:
    // 0x3a8024: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3a8024u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3a8028:
    // 0x3a8028: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3a8028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3a802c:
    // 0x3a802c: 0xc0eafe8  jal         func_3ABFA0
label_3a8030:
    if (ctx->pc == 0x3A8030u) {
        ctx->pc = 0x3A8030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A802Cu;
        // 0x3a8030: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8034u;
        goto label_3a8034;
    }
    ctx->pc = 0x3A802Cu;
    SET_GPR_U32(ctx, 31, 0x3A8034u);
    ctx->pc = 0x3A8030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A802Cu;
    // 0x3a8030: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3A802Cu, 0x3A8034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8034u;
label_3a8034:
    // 0x3a8034: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3a8034u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_3a8038:
    // 0x3a8038: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3a8038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a803c:
    // 0x3a803c: 0xc0c9d42  jal         func_327508
label_3a8040:
    if (ctx->pc == 0x3A8040u) {
        ctx->pc = 0x3A8040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A803Cu;
        // 0x3a8040: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8044u;
        goto label_3a8044;
    }
    ctx->pc = 0x3A803Cu;
    SET_GPR_U32(ctx, 31, 0x3A8044u);
    ctx->pc = 0x3A8040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A803Cu;
    // 0x3a8040: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A803Cu, 0x3A8044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8044u;
label_3a8044:
    // 0x3a8044: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x3a8044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3a8048:
    // 0x3a8048: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x3a8048u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3a804c:
    // 0x3a804c: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
label_3a8050:
    if (ctx->pc == 0x3A8050u) {
        ctx->pc = 0x3A8050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A804Cu;
        // 0x3a8050: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8054u;
        goto label_3a8054;
    }
    ctx->pc = 0x3A804Cu;
    {
        const bool branch_taken_0x3a804c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A8050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A804Cu;
        // 0x3a8050: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a804c) {
            ctx->pc = 0x3A7FF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a7ff8;
        }
    }
    ctx->pc = 0x3A8054u;
label_3a8054:
    // 0x3a8054: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x3a8054u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_3a8058:
    // 0x3a8058: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3a8058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3a805c:
    // 0x3a805c: 0xc0ca932  jal         func_32A4C8
label_3a8060:
    if (ctx->pc == 0x3A8060u) {
        ctx->pc = 0x3A8060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A805Cu;
        // 0x3a8060: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8064u;
        goto label_3a8064;
    }
    ctx->pc = 0x3A805Cu;
    SET_GPR_U32(ctx, 31, 0x3A8064u);
    ctx->pc = 0x3A8060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A805Cu;
    // 0x3a8060: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A805Cu, 0x3A8064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8064u;
label_3a8064:
    // 0x3a8064: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3a8064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3a8068:
    // 0x3a8068: 0xc0c9d42  jal         func_327508
label_3a806c:
    if (ctx->pc == 0x3A806Cu) {
        ctx->pc = 0x3A806Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8068u;
        // 0x3a806c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8070u;
        goto label_3a8070;
    }
    ctx->pc = 0x3A8068u;
    SET_GPR_U32(ctx, 31, 0x3A8070u);
    ctx->pc = 0x3A806Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8068u;
    // 0x3a806c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A8068u, 0x3A8070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8070u;
label_3a8070:
    // 0x3a8070: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3a8070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3a8074:
    // 0x3a8074: 0xc0c9d42  jal         func_327508
label_3a8078:
    if (ctx->pc == 0x3A8078u) {
        ctx->pc = 0x3A8078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8074u;
        // 0x3a8078: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A807Cu;
        goto label_3a807c;
    }
    ctx->pc = 0x3A8074u;
    SET_GPR_U32(ctx, 31, 0x3A807Cu);
    ctx->pc = 0x3A8078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8074u;
    // 0x3a8078: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A8074u, 0x3A807Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A807Cu;
label_3a807c:
    // 0x3a807c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x3a807cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_3a8080:
    // 0x3a8080: 0xc0c9d42  jal         func_327508
label_3a8084:
    if (ctx->pc == 0x3A8084u) {
        ctx->pc = 0x3A8084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8080u;
        // 0x3a8084: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8088u;
        goto label_3a8088;
    }
    ctx->pc = 0x3A8080u;
    SET_GPR_U32(ctx, 31, 0x3A8088u);
    ctx->pc = 0x3A8084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8080u;
    // 0x3a8084: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A8080u, 0x3A8088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8088u;
label_3a8088:
    // 0x3a8088: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a8088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3a808c:
    // 0x3a808c: 0xc0c9d42  jal         func_327508
label_3a8090:
    if (ctx->pc == 0x3A8090u) {
        ctx->pc = 0x3A8090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A808Cu;
        // 0x3a8090: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8094u;
        goto label_3a8094;
    }
    ctx->pc = 0x3A808Cu;
    SET_GPR_U32(ctx, 31, 0x3A8094u);
    ctx->pc = 0x3A8090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A808Cu;
    // 0x3a8090: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A808Cu, 0x3A8094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8094u;
label_3a8094:
    // 0x3a8094: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x3a8094u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3a8098:
    // 0x3a8098: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x3a8098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_3a809c:
    // 0x3a809c: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x3a809cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_3a80a0:
    // 0x3a80a0: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x3a80a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_3a80a4:
    // 0x3a80a4: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x3a80a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_3a80a8:
    // 0x3a80a8: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x3a80a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_3a80ac:
    // 0x3a80ac: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x3a80acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3a80b0:
    // 0x3a80b0: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x3a80b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3a80b4:
    // 0x3a80b4: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x3a80b4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3a80b8:
    // 0x3a80b8: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x3a80b8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3a80bc:
    // 0x3a80bc: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x3a80bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_3a80c0:
    // 0x3a80c0: 0x3e00008  jr          $ra
label_3a80c4:
    if (ctx->pc == 0x3A80C4u) {
        ctx->pc = 0x3A80C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A80C0u;
        // 0x3a80c4: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A80C8u;
        goto label_3a80c8;
    }
    ctx->pc = 0x3A80C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A80C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A80C0u;
        // 0x3a80c4: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A80C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A80C8u;
label_3a80c8:
    // 0x3a80c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a80c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a80cc:
    // 0x3a80cc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a80ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3a80d0:
    // 0x3a80d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a80d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a80d4:
    // 0x3a80d4: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x3a80d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3a80d8:
    // 0x3a80d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a80d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a80dc:
    // 0x3a80dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a80dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3a80e0:
    // 0x3a80e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a80e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a80e4:
    // 0x3a80e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a80e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a80e8:
    // 0x3a80e8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a80e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3a80ec:
    // 0x3a80ec: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a80ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_3a80f0:
    // 0x3a80f0: 0xc0ea0be  jal         func_3A82F8
label_3a80f4:
    if (ctx->pc == 0x3A80F4u) {
        ctx->pc = 0x3A80F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A80F0u;
        // 0x3a80f4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A80F8u;
        goto label_3a80f8;
    }
    ctx->pc = 0x3A80F0u;
    SET_GPR_U32(ctx, 31, 0x3A80F8u);
    ctx->pc = 0x3A80F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A80F0u;
    // 0x3a80f4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A82F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A82F8u, 0x3A80F0u, 0x3A80F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A80F8u;
label_3a80f8:
    // 0x3a80f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a80f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a80fc:
    // 0x3a80fc: 0xc0e94a2  jal         func_3A5288
label_3a8100:
    if (ctx->pc == 0x3A8100u) {
        ctx->pc = 0x3A8100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A80FCu;
        // 0x3a8100: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8104u;
        goto label_3a8104;
    }
    ctx->pc = 0x3A80FCu;
    SET_GPR_U32(ctx, 31, 0x3A8104u);
    ctx->pc = 0x3A8100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A80FCu;
    // 0x3a8100: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A80FCu, 0x3A8104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8104u;
label_3a8104:
    // 0x3a8104: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a8104u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3a8108:
    // 0x3a8108: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_3a810c:
    if (ctx->pc == 0x3A810Cu) {
        ctx->pc = 0x3A810Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8108u;
        // 0x3a810c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8110u;
        goto label_3a8110;
    }
    ctx->pc = 0x3A8108u;
    {
        const bool branch_taken_0x3a8108 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A810Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8108u;
        // 0x3a810c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a8108) {
            ctx->pc = 0x3A8118u;
            goto label_3a8118;
        }
    }
    ctx->pc = 0x3A8110u;
label_3a8110:
    // 0x3a8110: 0xc0b615a  jal         func_2D8568
label_3a8114:
    if (ctx->pc == 0x3A8114u) {
        ctx->pc = 0x3A8114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8110u;
        // 0x3a8114: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8118u;
        goto label_3a8118;
    }
    ctx->pc = 0x3A8110u;
    SET_GPR_U32(ctx, 31, 0x3A8118u);
    ctx->pc = 0x3A8114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8110u;
    // 0x3a8114: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A8110u, 0x3A8118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8118u;
label_3a8118:
    // 0x3a8118: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a8118u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a811c:
    // 0x3a811c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a811cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a8120:
    // 0x3a8120: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a8120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a8124:
    // 0x3a8124: 0x3e00008  jr          $ra
label_3a8128:
    if (ctx->pc == 0x3A8128u) {
        ctx->pc = 0x3A8128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8124u;
        // 0x3a8128: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A812Cu;
        goto label_3a812c;
    }
    ctx->pc = 0x3A8124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A8128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8124u;
        // 0x3a8128: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A812Cu;
label_3a812c:
    // 0x3a812c: 0x0  nop
    ctx->pc = 0x3a812cu;
    // NOP
label_3a8130:
    // 0x3a8130: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3a8130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3a8134:
    // 0x3a8134: 0x3e00008  jr          $ra
label_3a8138:
    if (ctx->pc == 0x3A8138u) {
        ctx->pc = 0x3A8138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8134u;
        // 0x3a8138: 0x244244b8  addiu       $v0, $v0, 0x44B8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17592));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A813Cu;
        goto label_3a813c;
    }
    ctx->pc = 0x3A8134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A8138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8134u;
        // 0x3a8138: 0x244244b8  addiu       $v0, $v0, 0x44B8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17592));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A813Cu;
label_3a813c:
    // 0x3a813c: 0x0  nop
    ctx->pc = 0x3a813cu;
    // NOP
}
