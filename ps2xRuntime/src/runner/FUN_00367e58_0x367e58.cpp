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

// Function: FUN_00367e58
// Address: 0x367e58 - 0x368074
void FUN_00367e58_0x367e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00367e58_0x367e58");
#endif

    switch (ctx->pc) {
        case 0x367e58u: goto label_367e58;
        case 0x367e5cu: goto label_367e5c;
        case 0x367e60u: goto label_367e60;
        case 0x367e64u: goto label_367e64;
        case 0x367e68u: goto label_367e68;
        case 0x367e6cu: goto label_367e6c;
        case 0x367e70u: goto label_367e70;
        case 0x367e74u: goto label_367e74;
        case 0x367e78u: goto label_367e78;
        case 0x367e7cu: goto label_367e7c;
        case 0x367e80u: goto label_367e80;
        case 0x367e84u: goto label_367e84;
        case 0x367e88u: goto label_367e88;
        case 0x367e8cu: goto label_367e8c;
        case 0x367e90u: goto label_367e90;
        case 0x367e94u: goto label_367e94;
        case 0x367e98u: goto label_367e98;
        case 0x367e9cu: goto label_367e9c;
        case 0x367ea0u: goto label_367ea0;
        case 0x367ea4u: goto label_367ea4;
        case 0x367ea8u: goto label_367ea8;
        case 0x367eacu: goto label_367eac;
        case 0x367eb0u: goto label_367eb0;
        case 0x367eb4u: goto label_367eb4;
        case 0x367eb8u: goto label_367eb8;
        case 0x367ebcu: goto label_367ebc;
        case 0x367ec0u: goto label_367ec0;
        case 0x367ec4u: goto label_367ec4;
        case 0x367ec8u: goto label_367ec8;
        case 0x367eccu: goto label_367ecc;
        case 0x367ed0u: goto label_367ed0;
        case 0x367ed4u: goto label_367ed4;
        case 0x367ed8u: goto label_367ed8;
        case 0x367edcu: goto label_367edc;
        case 0x367ee0u: goto label_367ee0;
        case 0x367ee4u: goto label_367ee4;
        case 0x367ee8u: goto label_367ee8;
        case 0x367eecu: goto label_367eec;
        case 0x367ef0u: goto label_367ef0;
        case 0x367ef4u: goto label_367ef4;
        case 0x367ef8u: goto label_367ef8;
        case 0x367efcu: goto label_367efc;
        case 0x367f00u: goto label_367f00;
        case 0x367f04u: goto label_367f04;
        case 0x367f08u: goto label_367f08;
        case 0x367f0cu: goto label_367f0c;
        case 0x367f10u: goto label_367f10;
        case 0x367f14u: goto label_367f14;
        case 0x367f18u: goto label_367f18;
        case 0x367f1cu: goto label_367f1c;
        case 0x367f20u: goto label_367f20;
        case 0x367f24u: goto label_367f24;
        case 0x367f28u: goto label_367f28;
        case 0x367f2cu: goto label_367f2c;
        case 0x367f30u: goto label_367f30;
        case 0x367f34u: goto label_367f34;
        case 0x367f38u: goto label_367f38;
        case 0x367f3cu: goto label_367f3c;
        case 0x367f40u: goto label_367f40;
        case 0x367f44u: goto label_367f44;
        case 0x367f48u: goto label_367f48;
        case 0x367f4cu: goto label_367f4c;
        case 0x367f50u: goto label_367f50;
        case 0x367f54u: goto label_367f54;
        case 0x367f58u: goto label_367f58;
        case 0x367f5cu: goto label_367f5c;
        case 0x367f60u: goto label_367f60;
        case 0x367f64u: goto label_367f64;
        case 0x367f68u: goto label_367f68;
        case 0x367f6cu: goto label_367f6c;
        case 0x367f70u: goto label_367f70;
        case 0x367f74u: goto label_367f74;
        case 0x367f78u: goto label_367f78;
        case 0x367f7cu: goto label_367f7c;
        case 0x367f80u: goto label_367f80;
        case 0x367f84u: goto label_367f84;
        case 0x367f88u: goto label_367f88;
        case 0x367f8cu: goto label_367f8c;
        case 0x367f90u: goto label_367f90;
        case 0x367f94u: goto label_367f94;
        case 0x367f98u: goto label_367f98;
        case 0x367f9cu: goto label_367f9c;
        case 0x367fa0u: goto label_367fa0;
        case 0x367fa4u: goto label_367fa4;
        case 0x367fa8u: goto label_367fa8;
        case 0x367facu: goto label_367fac;
        case 0x367fb0u: goto label_367fb0;
        case 0x367fb4u: goto label_367fb4;
        case 0x367fb8u: goto label_367fb8;
        case 0x367fbcu: goto label_367fbc;
        case 0x367fc0u: goto label_367fc0;
        case 0x367fc4u: goto label_367fc4;
        case 0x367fc8u: goto label_367fc8;
        case 0x367fccu: goto label_367fcc;
        case 0x367fd0u: goto label_367fd0;
        case 0x367fd4u: goto label_367fd4;
        case 0x367fd8u: goto label_367fd8;
        case 0x367fdcu: goto label_367fdc;
        case 0x367fe0u: goto label_367fe0;
        case 0x367fe4u: goto label_367fe4;
        case 0x367fe8u: goto label_367fe8;
        case 0x367fecu: goto label_367fec;
        case 0x367ff0u: goto label_367ff0;
        case 0x367ff4u: goto label_367ff4;
        case 0x367ff8u: goto label_367ff8;
        case 0x367ffcu: goto label_367ffc;
        case 0x368000u: goto label_368000;
        case 0x368004u: goto label_368004;
        case 0x368008u: goto label_368008;
        case 0x36800cu: goto label_36800c;
        case 0x368010u: goto label_368010;
        case 0x368014u: goto label_368014;
        case 0x368018u: goto label_368018;
        case 0x36801cu: goto label_36801c;
        case 0x368020u: goto label_368020;
        case 0x368024u: goto label_368024;
        case 0x368028u: goto label_368028;
        case 0x36802cu: goto label_36802c;
        case 0x368030u: goto label_368030;
        case 0x368034u: goto label_368034;
        case 0x368038u: goto label_368038;
        case 0x36803cu: goto label_36803c;
        case 0x368040u: goto label_368040;
        case 0x368044u: goto label_368044;
        case 0x368048u: goto label_368048;
        case 0x36804cu: goto label_36804c;
        case 0x368050u: goto label_368050;
        case 0x368054u: goto label_368054;
        case 0x368058u: goto label_368058;
        case 0x36805cu: goto label_36805c;
        case 0x368060u: goto label_368060;
        case 0x368064u: goto label_368064;
        case 0x368068u: goto label_368068;
        case 0x36806cu: goto label_36806c;
        case 0x368070u: goto label_368070;
        default: break;
    }

    ctx->pc = 0x367e58u;

label_367e58:
    // 0x367e58: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x367e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_367e5c:
    // 0x367e5c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x367e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_367e60:
    // 0x367e60: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x367e60u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_367e64:
    // 0x367e64: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x367e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_367e68:
    // 0x367e68: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x367e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_367e6c:
    // 0x367e6c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x367e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_367e70:
    // 0x367e70: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x367e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_367e74:
    // 0x367e74: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x367e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_367e78:
    // 0x367e78: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x367e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_367e7c:
    // 0x367e7c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x367e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_367e80:
    // 0x367e80: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x367e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_367e84:
    // 0x367e84: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x367e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_367e88:
    // 0x367e88: 0xc0da570  jal         func_3695C0
label_367e8c:
    if (ctx->pc == 0x367E8Cu) {
        ctx->pc = 0x367E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367E88u;
        // 0x367e8c: 0xa0b82d  daddu       $s7, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367E90u;
        goto label_367e90;
    }
    ctx->pc = 0x367E88u;
    SET_GPR_U32(ctx, 31, 0x367E90u);
    ctx->pc = 0x367E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367E88u;
    // 0x367e8c: 0xa0b82d  daddu       $s7, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x367E88u, 0x367E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367E90u;
label_367e90:
    // 0x367e90: 0x1040006b  beqz        $v0, . + 4 + (0x6B << 2)
label_367e94:
    if (ctx->pc == 0x367E94u) {
        ctx->pc = 0x367E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367E90u;
        // 0x367e94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367E98u;
        goto label_367e98;
    }
    ctx->pc = 0x367E90u;
    {
        const bool branch_taken_0x367e90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x367E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367E90u;
        // 0x367e94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367e90) {
            ctx->pc = 0x368040u;
            goto label_368040;
        }
    }
    ctx->pc = 0x367E98u;
label_367e98:
    // 0x367e98: 0xc0fa71e  jal         func_3E9C78
label_367e9c:
    if (ctx->pc == 0x367E9Cu) {
        ctx->pc = 0x367E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367E98u;
        // 0x367e9c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367EA0u;
        goto label_367ea0;
    }
    ctx->pc = 0x367E98u;
    SET_GPR_U32(ctx, 31, 0x367EA0u);
    ctx->pc = 0x367E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367E98u;
    // 0x367e9c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9C78u, 0x367E98u, 0x367EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367EA0u;
label_367ea0:
    // 0x367ea0: 0xc117a02  jal         func_45E808
label_367ea4:
    if (ctx->pc == 0x367EA4u) {
        ctx->pc = 0x367EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367EA0u;
        // 0x367ea4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367EA8u;
        goto label_367ea8;
    }
    ctx->pc = 0x367EA0u;
    SET_GPR_U32(ctx, 31, 0x367EA8u);
    ctx->pc = 0x367EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367EA0u;
    // 0x367ea4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x367EA0u, 0x367EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367EA8u;
label_367ea8:
    // 0x367ea8: 0xc117170  jal         func_45C5C0
label_367eac:
    if (ctx->pc == 0x367EACu) {
        ctx->pc = 0x367EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367EA8u;
        // 0x367eac: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367EB0u;
        goto label_367eb0;
    }
    ctx->pc = 0x367EA8u;
    SET_GPR_U32(ctx, 31, 0x367EB0u);
    ctx->pc = 0x367EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367EA8u;
    // 0x367eac: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x367EA8u, 0x367EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367EB0u;
label_367eb0:
    // 0x367eb0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x367eb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367eb4:
    // 0x367eb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x367eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_367eb8:
    // 0x367eb8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x367eb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_367ebc:
    // 0x367ebc: 0xc115ce6  jal         func_457398
label_367ec0:
    if (ctx->pc == 0x367EC0u) {
        ctx->pc = 0x367EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367EBCu;
        // 0x367ec0: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367EC4u;
        goto label_367ec4;
    }
    ctx->pc = 0x367EBCu;
    SET_GPR_U32(ctx, 31, 0x367EC4u);
    ctx->pc = 0x367EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367EBCu;
    // 0x367ec0: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x367EBCu, 0x367EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367EC4u;
label_367ec4:
    // 0x367ec4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x367ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367ec8:
    // 0x367ec8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x367ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_367ecc:
    // 0x367ecc: 0xc115cd0  jal         func_457340
label_367ed0:
    if (ctx->pc == 0x367ED0u) {
        ctx->pc = 0x367ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367ECCu;
        // 0x367ed0: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367ED4u;
        goto label_367ed4;
    }
    ctx->pc = 0x367ECCu;
    SET_GPR_U32(ctx, 31, 0x367ED4u);
    ctx->pc = 0x367ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367ECCu;
    // 0x367ed0: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x367ECCu, 0x367ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367ED4u;
label_367ed4:
    // 0x367ed4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x367ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_367ed8:
    // 0x367ed8: 0x24635a38  addiu       $v1, $v1, 0x5A38
    ctx->pc = 0x367ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23096));
label_367edc:
    // 0x367edc: 0xc117170  jal         func_45C5C0
label_367ee0:
    if (ctx->pc == 0x367EE0u) {
        ctx->pc = 0x367EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367EDCu;
        // 0x367ee0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367EE4u;
        goto label_367ee4;
    }
    ctx->pc = 0x367EDCu;
    SET_GPR_U32(ctx, 31, 0x367EE4u);
    ctx->pc = 0x367EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367EDCu;
    // 0x367ee0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x367EDCu, 0x367EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367EE4u;
label_367ee4:
    // 0x367ee4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x367ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_367ee8:
    // 0x367ee8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x367ee8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367eec:
    // 0x367eec: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x367eecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_367ef0:
    // 0x367ef0: 0xc116ece  jal         func_45BB38
label_367ef4:
    if (ctx->pc == 0x367EF4u) {
        ctx->pc = 0x367EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367EF0u;
        // 0x367ef4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367EF8u;
        goto label_367ef8;
    }
    ctx->pc = 0x367EF0u;
    SET_GPR_U32(ctx, 31, 0x367EF8u);
    ctx->pc = 0x367EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367EF0u;
    // 0x367ef4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x367EF0u, 0x367EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367EF8u;
label_367ef8:
    // 0x367ef8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x367ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_367efc:
    // 0x367efc: 0xc117a4c  jal         func_45E930
label_367f00:
    if (ctx->pc == 0x367F00u) {
        ctx->pc = 0x367F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367EFCu;
        // 0x367f00: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367F04u;
        goto label_367f04;
    }
    ctx->pc = 0x367EFCu;
    SET_GPR_U32(ctx, 31, 0x367F04u);
    ctx->pc = 0x367F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367EFCu;
    // 0x367f00: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x367EFCu, 0x367F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367F04u;
label_367f04:
    // 0x367f04: 0x1aa0004c  blez        $s5, . + 4 + (0x4C << 2)
label_367f08:
    if (ctx->pc == 0x367F08u) {
        ctx->pc = 0x367F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367F04u;
        // 0x367f08: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367F0Cu;
        goto label_367f0c;
    }
    ctx->pc = 0x367F04u;
    {
        const bool branch_taken_0x367f04 = (GPR_S32(ctx, 21) <= 0);
        ctx->pc = 0x367F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367F04u;
        // 0x367f08: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367f04) {
            ctx->pc = 0x368038u;
            goto label_368038;
        }
    }
    ctx->pc = 0x367F0Cu;
label_367f0c:
    // 0x367f0c: 0x26c30010  addiu       $v1, $s6, 0x10
    ctx->pc = 0x367f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
label_367f10:
    // 0x367f10: 0x17f0c0  sll         $fp, $s7, 3
    ctx->pc = 0x367f10u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 23), 3));
label_367f14:
    // 0x367f14: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x367f14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_367f18:
    // 0x367f18: 0xc117a02  jal         func_45E808
label_367f1c:
    if (ctx->pc == 0x367F1Cu) {
        ctx->pc = 0x367F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367F18u;
        // 0x367f1c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367F20u;
        goto label_367f20;
    }
    ctx->pc = 0x367F18u;
    SET_GPR_U32(ctx, 31, 0x367F20u);
    ctx->pc = 0x367F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367F18u;
    // 0x367f1c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x367F18u, 0x367F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367F20u;
label_367f20:
    // 0x367f20: 0xc117170  jal         func_45C5C0
label_367f24:
    if (ctx->pc == 0x367F24u) {
        ctx->pc = 0x367F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367F20u;
        // 0x367f24: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367F28u;
        goto label_367f28;
    }
    ctx->pc = 0x367F20u;
    SET_GPR_U32(ctx, 31, 0x367F28u);
    ctx->pc = 0x367F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367F20u;
    // 0x367f24: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x367F20u, 0x367F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367F28u;
label_367f28:
    // 0x367f28: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x367f28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367f2c:
    // 0x367f2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x367f2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_367f30:
    // 0x367f30: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x367f30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_367f34:
    // 0x367f34: 0xc115ce6  jal         func_457398
label_367f38:
    if (ctx->pc == 0x367F38u) {
        ctx->pc = 0x367F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367F34u;
        // 0x367f38: 0x240402f8  addiu       $a0, $zero, 0x2F8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 760));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367F3Cu;
        goto label_367f3c;
    }
    ctx->pc = 0x367F34u;
    SET_GPR_U32(ctx, 31, 0x367F3Cu);
    ctx->pc = 0x367F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367F34u;
    // 0x367f38: 0x240402f8  addiu       $a0, $zero, 0x2F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x367F34u, 0x367F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367F3Cu;
label_367f3c:
    // 0x367f3c: 0x8ec30014  lw          $v1, 0x14($s6)
    ctx->pc = 0x367f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 20)));
label_367f40:
    // 0x367f40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x367f40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367f44:
    // 0x367f44: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x367f44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_367f48:
    // 0x367f48: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x367f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_367f4c:
    // 0x367f4c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x367f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_367f50:
    // 0x367f50: 0x40f809  jalr        $v0
label_367f54:
    if (ctx->pc == 0x367F54u) {
        ctx->pc = 0x367F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367F50u;
        // 0x367f54: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367F58u;
        goto label_367f58;
    }
    ctx->pc = 0x367F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x367F58u);
        ctx->pc = 0x367F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367F50u;
        // 0x367f54: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367F50u, 0x367F58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367F58u;
label_367f58:
    // 0x367f58: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x367f58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_367f5c:
    // 0x367f5c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x367f5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367f60:
    // 0x367f60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x367f60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_367f64:
    // 0x367f64: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x367f64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_367f68:
    // 0x367f68: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x367f68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_367f6c:
    // 0x367f6c: 0xc0dcf94  jal         func_373E50
label_367f70:
    if (ctx->pc == 0x367F70u) {
        ctx->pc = 0x367F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367F6Cu;
        // 0x367f70: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367F74u;
        goto label_367f74;
    }
    ctx->pc = 0x367F6Cu;
    SET_GPR_U32(ctx, 31, 0x367F74u);
    ctx->pc = 0x367F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367F6Cu;
    // 0x367f70: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373E50u, 0x367F6Cu, 0x367F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367F74u;
label_367f74:
    // 0x367f74: 0x24450024  addiu       $a1, $v0, 0x24
    ctx->pc = 0x367f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
label_367f78:
    // 0x367f78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x367f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_367f7c:
    // 0x367f7c: 0xc117a4c  jal         func_45E930
label_367f80:
    if (ctx->pc == 0x367F80u) {
        ctx->pc = 0x367F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367F7Cu;
        // 0x367f80: 0x2280a  movz        $a1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367F84u;
        goto label_367f84;
    }
    ctx->pc = 0x367F7Cu;
    SET_GPR_U32(ctx, 31, 0x367F84u);
    ctx->pc = 0x367F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367F7Cu;
    // 0x367f80: 0x2280a  movz        $a1, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x367F7Cu, 0x367F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367F84u;
label_367f84:
    // 0x367f84: 0x2443ffdc  addiu       $v1, $v0, -0x24
    ctx->pc = 0x367f84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967260));
label_367f88:
    // 0x367f88: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x367f88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_367f8c:
    // 0x367f8c: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x367f8cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_367f90:
    // 0x367f90: 0x24620024  addiu       $v0, $v1, 0x24
    ctx->pc = 0x367f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
label_367f94:
    // 0x367f94: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x367f94u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_367f98:
    // 0x367f98: 0xc115d5a  jal         func_457568
label_367f9c:
    if (ctx->pc == 0x367F9Cu) {
        ctx->pc = 0x367F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367F98u;
        // 0x367f9c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367FA0u;
        goto label_367fa0;
    }
    ctx->pc = 0x367F98u;
    SET_GPR_U32(ctx, 31, 0x367FA0u);
    ctx->pc = 0x367F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367F98u;
    // 0x367f9c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x367F98u, 0x367FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367FA0u;
label_367fa0:
    // 0x367fa0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x367fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_367fa4:
    // 0x367fa4: 0x16e20006  bne         $s7, $v0, . + 4 + (0x6 << 2)
label_367fa8:
    if (ctx->pc == 0x367FA8u) {
        ctx->pc = 0x367FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367FA4u;
        // 0x367fa8: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367FACu;
        goto label_367fac;
    }
    ctx->pc = 0x367FA4u;
    {
        const bool branch_taken_0x367fa4 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x367FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367FA4u;
        // 0x367fa8: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367fa4) {
            ctx->pc = 0x367FC0u;
            goto label_367fc0;
        }
    }
    ctx->pc = 0x367FACu;
label_367fac:
    // 0x367fac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x367facu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_367fb0:
    // 0x367fb0: 0xc116f22  jal         func_45BC88
label_367fb4:
    if (ctx->pc == 0x367FB4u) {
        ctx->pc = 0x367FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367FB0u;
        // 0x367fb4: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367FB8u;
        goto label_367fb8;
    }
    ctx->pc = 0x367FB0u;
    SET_GPR_U32(ctx, 31, 0x367FB8u);
    ctx->pc = 0x367FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367FB0u;
    // 0x367fb4: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x367FB0u, 0x367FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367FB8u;
label_367fb8:
    // 0x367fb8: 0x10000017  b           . + 4 + (0x17 << 2)
label_367fbc:
    if (ctx->pc == 0x367FBCu) {
        ctx->pc = 0x367FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367FB8u;
        // 0x367fbc: 0x26720001  addiu       $s2, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367FC0u;
        goto label_367fc0;
    }
    ctx->pc = 0x367FB8u;
    {
        const bool branch_taken_0x367fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x367FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367FB8u;
        // 0x367fbc: 0x26720001  addiu       $s2, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367fb8) {
            ctx->pc = 0x368018u;
            goto label_368018;
        }
    }
    ctx->pc = 0x367FC0u;
label_367fc0:
    // 0x367fc0: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x367fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_367fc4:
    // 0x367fc4: 0x26720001  addiu       $s2, $s3, 0x1
    ctx->pc = 0x367fc4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_367fc8:
    // 0x367fc8: 0x2442eef8  addiu       $v0, $v0, -0x1108
    ctx->pc = 0x367fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962936));
label_367fcc:
    // 0x367fcc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x367fccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_367fd0:
    // 0x367fd0: 0x3c28021  addu        $s0, $fp, $v0
    ctx->pc = 0x367fd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
label_367fd4:
    // 0x367fd4: 0x0  nop
    ctx->pc = 0x367fd4u;
    // NOP
label_367fd8:
    // 0x367fd8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x367fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_367fdc:
    // 0x367fdc: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x367fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_367fe0:
    // 0x367fe0: 0x84650018  lh          $a1, 0x18($v1)
    ctx->pc = 0x367fe0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_367fe4:
    // 0x367fe4: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x367fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_367fe8:
    // 0x367fe8: 0x40f809  jalr        $v0
label_367fec:
    if (ctx->pc == 0x367FECu) {
        ctx->pc = 0x367FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367FE8u;
        // 0x367fec: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367FF0u;
        goto label_367ff0;
    }
    ctx->pc = 0x367FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x367FF0u);
        ctx->pc = 0x367FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367FE8u;
        // 0x367fec: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367FE8u, 0x367FF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367FF0u;
label_367ff0:
    // 0x367ff0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x367ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_367ff4:
    // 0x367ff4: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
label_367ff8:
    if (ctx->pc == 0x367FF8u) {
        ctx->pc = 0x367FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367FF4u;
        // 0x367ff8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367FFCu;
        goto label_367ffc;
    }
    ctx->pc = 0x367FF4u;
    {
        const bool branch_taken_0x367ff4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x367ff4) {
            ctx->pc = 0x367FF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x367FF4u;
            // 0x367ff8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36800Cu;
            goto label_36800c;
        }
    }
    ctx->pc = 0x367FFCu;
label_367ffc:
    // 0x367ffc: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x367ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_368000:
    // 0x368000: 0xc116f22  jal         func_45BC88
label_368004:
    if (ctx->pc == 0x368004u) {
        ctx->pc = 0x368004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368000u;
        // 0x368004: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368008u;
        goto label_368008;
    }
    ctx->pc = 0x368000u;
    SET_GPR_U32(ctx, 31, 0x368008u);
    ctx->pc = 0x368004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368000u;
    // 0x368004: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x368000u, 0x368008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368008u;
label_368008:
    // 0x368008: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x368008u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_36800c:
    // 0x36800c: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x36800cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_368010:
    // 0x368010: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
label_368014:
    if (ctx->pc == 0x368014u) {
        ctx->pc = 0x368014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368010u;
        // 0x368014: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368018u;
        goto label_368018;
    }
    ctx->pc = 0x368010u;
    {
        const bool branch_taken_0x368010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x368014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368010u;
        // 0x368014: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368010) {
            ctx->pc = 0x367FD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_367fd8;
        }
    }
    ctx->pc = 0x368018u;
label_368018:
    // 0x368018: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x368018u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_36801c:
    // 0x36801c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_368020:
    if (ctx->pc == 0x368020u) {
        ctx->pc = 0x368020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36801Cu;
        // 0x368020: 0x240982d  daddu       $s3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368024u;
        goto label_368024;
    }
    ctx->pc = 0x36801Cu;
    {
        const bool branch_taken_0x36801c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x368020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36801Cu;
        // 0x368020: 0x240982d  daddu       $s3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36801c) {
            ctx->pc = 0x36802Cu;
            goto label_36802c;
        }
    }
    ctx->pc = 0x368024u;
label_368024:
    // 0x368024: 0xc115d3c  jal         func_4574F0
label_368028:
    if (ctx->pc == 0x368028u) {
        ctx->pc = 0x36802Cu;
        goto label_36802c;
    }
    ctx->pc = 0x368024u;
    SET_GPR_U32(ctx, 31, 0x36802Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x368024u, 0x36802Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36802Cu;
label_36802c:
    // 0x36802c: 0x275102a  slt         $v0, $s3, $s5
    ctx->pc = 0x36802cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
label_368030:
    // 0x368030: 0x1440ffb9  bnez        $v0, . + 4 + (-0x47 << 2)
label_368034:
    if (ctx->pc == 0x368034u) {
        ctx->pc = 0x368038u;
        goto label_368038;
    }
    ctx->pc = 0x368030u;
    {
        const bool branch_taken_0x368030 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x368030) {
            ctx->pc = 0x367F18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_367f18;
        }
    }
    ctx->pc = 0x368038u;
label_368038:
    // 0x368038: 0x10000002  b           . + 4 + (0x2 << 2)
label_36803c:
    if (ctx->pc == 0x36803Cu) {
        ctx->pc = 0x36803Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368038u;
        // 0x36803c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368040u;
        goto label_368040;
    }
    ctx->pc = 0x368038u;
    {
        const bool branch_taken_0x368038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36803Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368038u;
        // 0x36803c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368038) {
            ctx->pc = 0x368044u;
            goto label_368044;
        }
    }
    ctx->pc = 0x368040u;
label_368040:
    // 0x368040: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x368040u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368044:
    // 0x368044: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x368044u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_368048:
    // 0x368048: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x368048u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_36804c:
    // 0x36804c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x36804cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_368050:
    // 0x368050: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x368050u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_368054:
    // 0x368054: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x368054u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_368058:
    // 0x368058: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x368058u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_36805c:
    // 0x36805c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x36805cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_368060:
    // 0x368060: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x368060u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_368064:
    // 0x368064: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x368064u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_368068:
    // 0x368068: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x368068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_36806c:
    // 0x36806c: 0x3e00008  jr          $ra
label_368070:
    if (ctx->pc == 0x368070u) {
        ctx->pc = 0x368070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36806Cu;
        // 0x368070: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368074u;
        goto label_fallthrough_0x36806c;
    }
    ctx->pc = 0x36806Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x368070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36806Cu;
        // 0x368070: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36806Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36806c:
    ctx->pc = 0x368074u;
}
