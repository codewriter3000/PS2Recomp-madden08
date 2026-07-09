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

// Function: sub_003D6ED0
// Address: 0x3d6ed0 - 0x3d88c8
void sub_003D6ED0_0x3d6ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D6ED0_0x3d6ed0");
#endif

    switch (ctx->pc) {
        case 0x3d6f0cu: goto label_3d6f0c;
        case 0x3d6f20u: goto label_3d6f20;
        case 0x3d6f44u: goto label_3d6f44;
        case 0x3d6f50u: goto label_3d6f50;
        case 0x3d6f5cu: goto label_3d6f5c;
        case 0x3d6fa8u: goto label_3d6fa8;
        case 0x3d6fc0u: goto label_3d6fc0;
        case 0x3d6fccu: goto label_3d6fcc;
        case 0x3d6fe4u: goto label_3d6fe4;
        case 0x3d6ff8u: goto label_3d6ff8;
        case 0x3d7010u: goto label_3d7010;
        case 0x3d7020u: goto label_3d7020;
        case 0x3d702cu: goto label_3d702c;
        case 0x3d7040u: goto label_3d7040;
        case 0x3d705cu: goto label_3d705c;
        case 0x3d70b4u: goto label_3d70b4;
        case 0x3d70f8u: goto label_3d70f8;
        case 0x3d710cu: goto label_3d710c;
        case 0x3d7120u: goto label_3d7120;
        case 0x3d7130u: goto label_3d7130;
        case 0x3d7144u: goto label_3d7144;
        case 0x3d7158u: goto label_3d7158;
        case 0x3d716cu: goto label_3d716c;
        case 0x3d7178u: goto label_3d7178;
        case 0x3d7190u: goto label_3d7190;
        case 0x3d71a4u: goto label_3d71a4;
        case 0x3d71ecu: goto label_3d71ec;
        case 0x3d721cu: goto label_3d721c;
        case 0x3d7258u: goto label_3d7258;
        case 0x3d7284u: goto label_3d7284;
        case 0x3d7294u: goto label_3d7294;
        case 0x3d72a8u: goto label_3d72a8;
        case 0x3d72c0u: goto label_3d72c0;
        case 0x3d72d0u: goto label_3d72d0;
        case 0x3d72dcu: goto label_3d72dc;
        case 0x3d72f0u: goto label_3d72f0;
        case 0x3d730cu: goto label_3d730c;
        case 0x3d7364u: goto label_3d7364;
        case 0x3d73a8u: goto label_3d73a8;
        case 0x3d73bcu: goto label_3d73bc;
        case 0x3d73d0u: goto label_3d73d0;
        case 0x3d73e0u: goto label_3d73e0;
        case 0x3d73f4u: goto label_3d73f4;
        case 0x3d740cu: goto label_3d740c;
        case 0x3d7418u: goto label_3d7418;
        case 0x3d7428u: goto label_3d7428;
        case 0x3d7440u: goto label_3d7440;
        case 0x3d744cu: goto label_3d744c;
        case 0x3d7464u: goto label_3d7464;
        case 0x3d7478u: goto label_3d7478;
        case 0x3d74bcu: goto label_3d74bc;
        case 0x3d74ecu: goto label_3d74ec;
        case 0x3d751cu: goto label_3d751c;
        case 0x3d754cu: goto label_3d754c;
        case 0x3d757cu: goto label_3d757c;
        case 0x3d75b4u: goto label_3d75b4;
        case 0x3d75c4u: goto label_3d75c4;
        case 0x3d7604u: goto label_3d7604;
        case 0x3d7648u: goto label_3d7648;
        case 0x3d765cu: goto label_3d765c;
        case 0x3d7678u: goto label_3d7678;
        case 0x3d7688u: goto label_3d7688;
        case 0x3d76a4u: goto label_3d76a4;
        case 0x3d76b4u: goto label_3d76b4;
        case 0x3d76d0u: goto label_3d76d0;
        case 0x3d76e0u: goto label_3d76e0;
        case 0x3d76f8u: goto label_3d76f8;
        case 0x3d7748u: goto label_3d7748;
        case 0x3d7790u: goto label_3d7790;
        case 0x3d77d8u: goto label_3d77d8;
        case 0x3d780cu: goto label_3d780c;
        case 0x3d7874u: goto label_3d7874;
        case 0x3d788cu: goto label_3d788c;
        case 0x3d78a0u: goto label_3d78a0;
        case 0x3d78b8u: goto label_3d78b8;
        case 0x3d78c8u: goto label_3d78c8;
        case 0x3d78d8u: goto label_3d78d8;
        case 0x3d78ecu: goto label_3d78ec;
        case 0x3d7918u: goto label_3d7918;
        case 0x3d792cu: goto label_3d792c;
        case 0x3d7940u: goto label_3d7940;
        case 0x3d7950u: goto label_3d7950;
        case 0x3d7960u: goto label_3d7960;
        case 0x3d7990u: goto label_3d7990;
        case 0x3d79a0u: goto label_3d79a0;
        case 0x3d79b4u: goto label_3d79b4;
        case 0x3d79d4u: goto label_3d79d4;
        case 0x3d79ecu: goto label_3d79ec;
        case 0x3d79f8u: goto label_3d79f8;
        case 0x3d7a0cu: goto label_3d7a0c;
        case 0x3d7a20u: goto label_3d7a20;
        case 0x3d7a40u: goto label_3d7a40;
        case 0x3d7a60u: goto label_3d7a60;
        case 0x3d7a70u: goto label_3d7a70;
        case 0x3d7a7cu: goto label_3d7a7c;
        case 0x3d7a94u: goto label_3d7a94;
        case 0x3d7aa8u: goto label_3d7aa8;
        case 0x3d7afcu: goto label_3d7afc;
        case 0x3d7b4cu: goto label_3d7b4c;
        case 0x3d7b68u: goto label_3d7b68;
        case 0x3d7b7cu: goto label_3d7b7c;
        case 0x3d7b8cu: goto label_3d7b8c;
        case 0x3d7b9cu: goto label_3d7b9c;
        case 0x3d7bb0u: goto label_3d7bb0;
        case 0x3d7bc0u: goto label_3d7bc0;
        case 0x3d7bd0u: goto label_3d7bd0;
        case 0x3d7becu: goto label_3d7bec;
        case 0x3d7c44u: goto label_3d7c44;
        case 0x3d7c88u: goto label_3d7c88;
        case 0x3d7c9cu: goto label_3d7c9c;
        case 0x3d7cb4u: goto label_3d7cb4;
        case 0x3d7d18u: goto label_3d7d18;
        case 0x3d7d24u: goto label_3d7d24;
        case 0x3d7d38u: goto label_3d7d38;
        case 0x3d7d44u: goto label_3d7d44;
        case 0x3d7d58u: goto label_3d7d58;
        case 0x3d7d64u: goto label_3d7d64;
        case 0x3d7d78u: goto label_3d7d78;
        case 0x3d7d84u: goto label_3d7d84;
        case 0x3d7d98u: goto label_3d7d98;
        case 0x3d7da4u: goto label_3d7da4;
        case 0x3d7db8u: goto label_3d7db8;
        case 0x3d7dc4u: goto label_3d7dc4;
        case 0x3d7de8u: goto label_3d7de8;
        case 0x3d7e34u: goto label_3d7e34;
        case 0x3d7e4cu: goto label_3d7e4c;
        case 0x3d7e60u: goto label_3d7e60;
        case 0x3d7e78u: goto label_3d7e78;
        case 0x3d7e88u: goto label_3d7e88;
        case 0x3d7e94u: goto label_3d7e94;
        case 0x3d7ea8u: goto label_3d7ea8;
        case 0x3d7ec4u: goto label_3d7ec4;
        case 0x3d7f1cu: goto label_3d7f1c;
        case 0x3d7f68u: goto label_3d7f68;
        case 0x3d7f7cu: goto label_3d7f7c;
        case 0x3d7f90u: goto label_3d7f90;
        case 0x3d7fa0u: goto label_3d7fa0;
        case 0x3d7fb4u: goto label_3d7fb4;
        case 0x3d7fccu: goto label_3d7fcc;
        case 0x3d7fd8u: goto label_3d7fd8;
        case 0x3d7fe8u: goto label_3d7fe8;
        case 0x3d8000u: goto label_3d8000;
        case 0x3d800cu: goto label_3d800c;
        case 0x3d8024u: goto label_3d8024;
        case 0x3d8038u: goto label_3d8038;
        case 0x3d8094u: goto label_3d8094;
        case 0x3d80acu: goto label_3d80ac;
        case 0x3d80b8u: goto label_3d80b8;
        case 0x3d80ccu: goto label_3d80cc;
        case 0x3d80e0u: goto label_3d80e0;
        case 0x3d80f8u: goto label_3d80f8;
        case 0x3d8108u: goto label_3d8108;
        case 0x3d8114u: goto label_3d8114;
        case 0x3d8128u: goto label_3d8128;
        case 0x3d8150u: goto label_3d8150;
        case 0x3d81b4u: goto label_3d81b4;
        case 0x3d8218u: goto label_3d8218;
        case 0x3d822cu: goto label_3d822c;
        case 0x3d8240u: goto label_3d8240;
        case 0x3d8258u: goto label_3d8258;
        case 0x3d828cu: goto label_3d828c;
        case 0x3d82e4u: goto label_3d82e4;
        case 0x3d8348u: goto label_3d8348;
        case 0x3d835cu: goto label_3d835c;
        case 0x3d837cu: goto label_3d837c;
        case 0x3d8388u: goto label_3d8388;
        case 0x3d83a0u: goto label_3d83a0;
        case 0x3d83b4u: goto label_3d83b4;
        case 0x3d83c0u: goto label_3d83c0;
        case 0x3d83ccu: goto label_3d83cc;
        case 0x3d83dcu: goto label_3d83dc;
        case 0x3d83e8u: goto label_3d83e8;
        case 0x3d83f8u: goto label_3d83f8;
        case 0x3d8404u: goto label_3d8404;
        case 0x3d841cu: goto label_3d841c;
        case 0x3d8480u: goto label_3d8480;
        case 0x3d849cu: goto label_3d849c;
        case 0x3d84b0u: goto label_3d84b0;
        case 0x3d84bcu: goto label_3d84bc;
        case 0x3d84ccu: goto label_3d84cc;
        case 0x3d84e0u: goto label_3d84e0;
        case 0x3d84f0u: goto label_3d84f0;
        case 0x3d8500u: goto label_3d8500;
        case 0x3d851cu: goto label_3d851c;
        case 0x3d8574u: goto label_3d8574;
        case 0x3d85d8u: goto label_3d85d8;
        case 0x3d85ecu: goto label_3d85ec;
        case 0x3d8604u: goto label_3d8604;
        case 0x3d8664u: goto label_3d8664;
        case 0x3d8670u: goto label_3d8670;
        case 0x3d8684u: goto label_3d8684;
        case 0x3d86acu: goto label_3d86ac;
        case 0x3d86ccu: goto label_3d86cc;
        case 0x3d86ecu: goto label_3d86ec;
        case 0x3d8748u: goto label_3d8748;
        case 0x3d8758u: goto label_3d8758;
        case 0x3d8770u: goto label_3d8770;
        case 0x3d8780u: goto label_3d8780;
        case 0x3d878cu: goto label_3d878c;
        case 0x3d87a0u: goto label_3d87a0;
        case 0x3d87acu: goto label_3d87ac;
        case 0x3d87c0u: goto label_3d87c0;
        case 0x3d87ccu: goto label_3d87cc;
        case 0x3d87e0u: goto label_3d87e0;
        case 0x3d87ecu: goto label_3d87ec;
        case 0x3d87fcu: goto label_3d87fc;
        case 0x3d8810u: goto label_3d8810;
        case 0x3d8830u: goto label_3d8830;
        case 0x3d8848u: goto label_3d8848;
        case 0x3d8860u: goto label_3d8860;
        case 0x3d8870u: goto label_3d8870;
        case 0x3d887cu: goto label_3d887c;
        case 0x3d889cu: goto label_3d889c;
        default: break;
    }

    ctx->pc = 0x3d6ed0u;

label_3d6ed0:
    // 0x3d6ed0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3d6ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3d6ed4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x3d6ed4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d6ed8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3d6ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3d6edc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3d6edcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d6ee0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3d6ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3d6ee4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x3d6ee4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d6ee8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d6ee8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d6eec: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3d6eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3d6ef0: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x3d6ef0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d6ef4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3d6ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3d6ef8: 0x140402d  daddu       $t0, $t2, $zero
    ctx->pc = 0x3d6ef8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d6efc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d6efcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d6f00: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x3d6f00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d6f04: 0xc0f640c  jal         func_3D9030
    ctx->pc = 0x3D6F04u;
    SET_GPR_U32(ctx, 31, 0x3D6F0Cu);
    ctx->pc = 0x3D6F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6F04u;
    // 0x3d6f08: 0xae0219bc  sw          $v0, 0x19BC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 6588), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9030u, 0x3D6F04u, 0x3D6F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6F0Cu;
label_3d6f0c:
    // 0x3d6f0c: 0x261119c4  addiu       $s1, $s0, 0x19C4
    ctx->pc = 0x3d6f0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 6596));
    // 0x3d6f10: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3d6f10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d6f14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d6f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d6f18: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3D6F18u;
    SET_GPR_U32(ctx, 31, 0x3D6F20u);
    ctx->pc = 0x3D6F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6F18u;
    // 0x3d6f1c: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3D6F18u, 0x3D6F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6F20u;
label_3d6f20:
    // 0x3d6f20: 0xae1319c0  sw          $s3, 0x19C0($s0)
    ctx->pc = 0x3d6f20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6592), GPR_U32(ctx, 19));
    // 0x3d6f24: 0x3c076d6f  lui         $a3, 0x6D6F
    ctx->pc = 0x3d6f24u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)28015 << 16));
    // 0x3d6f28: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x3d6f28u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d6f2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d6f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d6f30: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3d6f30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3d6f34: 0x34e77665  ori         $a3, $a3, 0x7665
    ctx->pc = 0x3d6f34u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)30309);
    // 0x3d6f38: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3d6f38u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d6f3c: 0xc0f573c  jal         func_3D5CF0
    ctx->pc = 0x3D6F3Cu;
    SET_GPR_U32(ctx, 31, 0x3D6F44u);
    ctx->pc = 0x3D6F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6F3Cu;
    // 0x3d6f40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CF0u, 0x3D6F3Cu, 0x3D6F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6F44u;
label_3d6f44:
    // 0x3d6f44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d6f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d6f48: 0xc0f62fe  jal         func_3D8BF8
    ctx->pc = 0x3D6F48u;
    SET_GPR_U32(ctx, 31, 0x3D6F50u);
    ctx->pc = 0x3D6F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6F48u;
    // 0x3d6f4c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8BF8u, 0x3D6F48u, 0x3D6F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6F50u;
label_3d6f50:
    // 0x3d6f50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d6f50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d6f54: 0xc0f62fe  jal         func_3D8BF8
    ctx->pc = 0x3D6F54u;
    SET_GPR_U32(ctx, 31, 0x3D6F5Cu);
    ctx->pc = 0x3D6F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6F54u;
    // 0x3d6f58: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8BF8u, 0x3D6F54u, 0x3D6F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6F5Cu;
label_3d6f5c:
    // 0x3d6f5c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3d6f5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d6f60: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3d6f60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d6f64: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3d6f64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d6f68: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3d6f68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d6f6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d6f6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d6f70: 0x3e00008  jr          $ra
    ctx->pc = 0x3D6F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D6F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6F70u;
        // 0x3d6f74: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D6F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D6F78u;
    // 0x3d6f78: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3d6f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3d6f7c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3d6f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3d6f80: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3d6f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x3d6f84: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3d6f84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d6f88: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3d6f88u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d6f8c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3d6f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3d6f90: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3d6f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3d6f94: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3d6f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3d6f98: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3d6f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x3d6f9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d6f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d6fa0: 0xc0f634e  jal         func_3D8D38
    ctx->pc = 0x3D6FA0u;
    SET_GPR_U32(ctx, 31, 0x3D6FA8u);
    ctx->pc = 0x3D6FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6FA0u;
    // 0x3d6fa4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D38u, 0x3D6FA0u, 0x3D6FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6FA8u;
label_3d6fa8:
    // 0x3d6fa8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3d6fa8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d6fac: 0x1260007d  beqz        $s3, . + 4 + (0x7D << 2)
    ctx->pc = 0x3D6FACu;
    {
        const bool branch_taken_0x3d6fac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D6FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6FACu;
        // 0x3d6fb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6fac) {
            ctx->pc = 0x3D71A4u;
            goto label_3d71a4;
        }
    }
    ctx->pc = 0x3D6FB4u;
    // 0x3d6fb4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d6fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d6fb8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D6FB8u;
    SET_GPR_U32(ctx, 31, 0x3D6FC0u);
    ctx->pc = 0x3D6FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6FB8u;
    // 0x3d6fbc: 0x24a50208  addiu       $a1, $a1, 0x208 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D6FB8u, 0x3D6FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6FC0u;
label_3d6fc0:
    // 0x3d6fc0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d6fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d6fc4: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D6FC4u;
    SET_GPR_U32(ctx, 31, 0x3D6FCCu);
    ctx->pc = 0x3D6FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6FC4u;
    // 0x3d6fc8: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D6FC4u, 0x3D6FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6FCCu;
label_3d6fcc:
    // 0x3d6fcc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3d6fccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d6fd0: 0x6400075  bltz        $s2, . + 4 + (0x75 << 2)
    ctx->pc = 0x3D6FD0u;
    {
        const bool branch_taken_0x3d6fd0 = (GPR_S32(ctx, 18) < 0);
        ctx->pc = 0x3D6FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6FD0u;
        // 0x3d6fd4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6fd0) {
            ctx->pc = 0x3D71A8u;
            goto label_3d71a8;
        }
    }
    ctx->pc = 0x3D6FD8u;
    // 0x3d6fd8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3d6fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3d6fdc: 0xc0f6344  jal         func_3D8D10
    ctx->pc = 0x3D6FDCu;
    SET_GPR_U32(ctx, 31, 0x3D6FE4u);
    ctx->pc = 0x3D6FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6FDCu;
    // 0x3d6fe0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D10u, 0x3D6FDCu, 0x3D6FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6FE4u;
label_3d6fe4:
    // 0x3d6fe4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d6fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d6fe8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x3d6fe8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d6fec: 0x24a50210  addiu       $a1, $a1, 0x210
    ctx->pc = 0x3d6fecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 528));
    // 0x3d6ff0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D6FF0u;
    SET_GPR_U32(ctx, 31, 0x3D6FF8u);
    ctx->pc = 0x3D6FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6FF0u;
    // 0x3d6ff4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D6FF0u, 0x3D6FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6FF8u;
label_3d6ff8:
    // 0x3d6ff8: 0x10400054  beqz        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x3D6FF8u;
    {
        const bool branch_taken_0x3d6ff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D6FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6FF8u;
        // 0x3d6ffc: 0x3c056c61  lui         $a1, 0x6C61 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6ff8) {
            ctx->pc = 0x3D714Cu;
            goto label_3d714c;
        }
    }
    ctx->pc = 0x3D7000u;
    // 0x3d7000: 0x8e860008  lw          $a2, 0x8($s4)
    ctx->pc = 0x3d7000u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x3d7004: 0x24040664  addiu       $a0, $zero, 0x664
    ctx->pc = 0x3d7004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1636));
    // 0x3d7008: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3D7008u;
    SET_GPR_U32(ctx, 31, 0x3D7010u);
    ctx->pc = 0x3D700Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7008u;
    // 0x3d700c: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3D7008u, 0x3D7010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7010u;
label_3d7010:
    // 0x3d7010: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d7010u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7014: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3d7014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7018: 0xc0f64aa  jal         func_3D92A8
    ctx->pc = 0x3D7018u;
    SET_GPR_U32(ctx, 31, 0x3D7020u);
    ctx->pc = 0x3D701Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7018u;
    // 0x3d701c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D92A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D92A8u, 0x3D7018u, 0x3D7020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7020u;
label_3d7020:
    // 0x3d7020: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d7020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7024: 0xc0f6cea  jal         func_3DB3A8
    ctx->pc = 0x3D7024u;
    SET_GPR_U32(ctx, 31, 0x3D702Cu);
    ctx->pc = 0x3D7028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7024u;
    // 0x3d7028: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB3A8u, 0x3D7024u, 0x3D702Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D702Cu;
label_3d702c:
    // 0x3d702c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d702cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7030: 0x12200039  beqz        $s1, . + 4 + (0x39 << 2)
    ctx->pc = 0x3D7030u;
    {
        const bool branch_taken_0x3d7030 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7030u;
        // 0x3d7034: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7030) {
            ctx->pc = 0x3D7118u;
            goto label_3d7118;
        }
    }
    ctx->pc = 0x3D7038u;
    // 0x3d7038: 0xc0f6a98  jal         func_3DAA60
    ctx->pc = 0x3D7038u;
    SET_GPR_U32(ctx, 31, 0x3D7040u);
    ctx->pc = 0x3D703Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7038u;
    // 0x3d703c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAA60u, 0x3D7038u, 0x3D7040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7040u;
label_3d7040:
    // 0x3d7040: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3d7040u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7044: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x3d7044u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7048: 0x2121025  or          $v0, $s0, $s2
    ctx->pc = 0x3d7048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 18));
    // 0x3d704c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3d704cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3d7050: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3D7050u;
    {
        const bool branch_taken_0x3d7050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7050u;
        // 0x3d7054: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7050) {
            ctx->pc = 0x3D70B0u;
            goto label_3d70b0;
        }
    }
    ctx->pc = 0x3D7058u;
    // 0x3d7058: 0x26020660  addiu       $v0, $s0, 0x660
    ctx->pc = 0x3d7058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1632));
label_3d705c:
    // 0x3d705c: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x3d705cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3d7060: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x3d7060u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3d7064: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x3d7064u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3d7068: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x3d7068u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3d706c: 0x68660017  ldl         $a2, 0x17($v1)
    ctx->pc = 0x3d706cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3d7070: 0x6c660010  ldr         $a2, 0x10($v1)
    ctx->pc = 0x3d7070u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3d7074: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x3d7074u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3d7078: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x3d7078u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3d707c: 0xb0e40007  sdl         $a0, 0x7($a3)
    ctx->pc = 0x3d707cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7080: 0xb4e40000  sdr         $a0, 0x0($a3)
    ctx->pc = 0x3d7080u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7084: 0xb0e5000f  sdl         $a1, 0xF($a3)
    ctx->pc = 0x3d7084u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7088: 0xb4e50008  sdr         $a1, 0x8($a3)
    ctx->pc = 0x3d7088u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d708c: 0xb0e60017  sdl         $a2, 0x17($a3)
    ctx->pc = 0x3d708cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7090: 0xb4e60010  sdr         $a2, 0x10($a3)
    ctx->pc = 0x3d7090u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7094: 0xb0e8001f  sdl         $t0, 0x1F($a3)
    ctx->pc = 0x3d7094u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7098: 0xb4e80018  sdr         $t0, 0x18($a3)
    ctx->pc = 0x3d7098u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d709c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3d709cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3d70a0: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3D70A0u;
    {
        const bool branch_taken_0x3d70a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D70A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D70A0u;
        // 0x3d70a4: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d70a0) {
            ctx->pc = 0x3D705Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d705c;
        }
    }
    ctx->pc = 0x3D70A8u;
    // 0x3d70a8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3D70A8u;
    {
        const bool branch_taken_0x3d70a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d70a8) {
            ctx->pc = 0x3D70E0u;
            goto label_3d70e0;
        }
    }
    ctx->pc = 0x3D70B0u;
label_3d70b0:
    // 0x3d70b0: 0x26020660  addiu       $v0, $s0, 0x660
    ctx->pc = 0x3d70b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1632));
label_3d70b4:
    // 0x3d70b4: 0xdc690000  ld          $t1, 0x0($v1)
    ctx->pc = 0x3d70b4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3d70b8: 0xdc6a0008  ld          $t2, 0x8($v1)
    ctx->pc = 0x3d70b8u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3d70bc: 0xdc640010  ld          $a0, 0x10($v1)
    ctx->pc = 0x3d70bcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3d70c0: 0xdc650018  ld          $a1, 0x18($v1)
    ctx->pc = 0x3d70c0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3d70c4: 0xfce90000  sd          $t1, 0x0($a3)
    ctx->pc = 0x3d70c4u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 9));
    // 0x3d70c8: 0xfcea0008  sd          $t2, 0x8($a3)
    ctx->pc = 0x3d70c8u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 10));
    // 0x3d70cc: 0xfce40010  sd          $a0, 0x10($a3)
    ctx->pc = 0x3d70ccu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 16), GPR_U64(ctx, 4));
    // 0x3d70d0: 0xfce50018  sd          $a1, 0x18($a3)
    ctx->pc = 0x3d70d0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 24), GPR_U64(ctx, 5));
    // 0x3d70d4: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3d70d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3d70d8: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3D70D8u;
    {
        const bool branch_taken_0x3d70d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D70DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D70D8u;
        // 0x3d70dc: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d70d8) {
            ctx->pc = 0x3D70B4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d70b4;
        }
    }
    ctx->pc = 0x3D70E0u;
label_3d70e0:
    // 0x3d70e0: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x3d70e0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3d70e4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3d70e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d70e8: 0xace80000  sw          $t0, 0x0($a3)
    ctx->pc = 0x3d70e8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 8));
    // 0x3d70ec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3d70ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d70f0: 0xc0f6a74  jal         func_3DA9D0
    ctx->pc = 0x3D70F0u;
    SET_GPR_U32(ctx, 31, 0x3D70F8u);
    ctx->pc = 0x3D70F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D70F0u;
    // 0x3d70f4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA9D0u, 0x3D70F0u, 0x3D70F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D70F8u;
label_3d70f8:
    // 0x3d70f8: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d70f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d70fc: 0x8e860008  lw          $a2, 0x8($s4)
    ctx->pc = 0x3d70fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x3d7100: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d7100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7104: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D7104u;
    SET_GPR_U32(ctx, 31, 0x3D710Cu);
    ctx->pc = 0x3D7108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7104u;
    // 0x3d7108: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D7104u, 0x3D710Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D710Cu;
label_3d710c:
    // 0x3d710c: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x3d710cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7110: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3D7110u;
    {
        const bool branch_taken_0x3d7110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7110u;
        // 0x3d7114: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7110) {
            ctx->pc = 0x3D7134u;
            goto label_3d7134;
        }
    }
    ctx->pc = 0x3D7118u;
label_3d7118:
    // 0x3d7118: 0xc0f6a44  jal         func_3DA910
    ctx->pc = 0x3D7118u;
    SET_GPR_U32(ctx, 31, 0x3D7120u);
    ctx->pc = 0x3D711Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7118u;
    // 0x3d711c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA910u, 0x3D7118u, 0x3D7120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7120u;
label_3d7120:
    // 0x3d7120: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d7120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7124: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3d7124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7128: 0xc0f6cb0  jal         func_3DB2C0
    ctx->pc = 0x3D7128u;
    SET_GPR_U32(ctx, 31, 0x3D7130u);
    ctx->pc = 0x3D712Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7128u;
    // 0x3d712c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB2C0u, 0x3D7128u, 0x3D7130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7130u;
label_3d7130:
    // 0x3d7130: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x3d7130u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3d7134:
    // 0x3d7134: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d7134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7138: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3d7138u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d713c: 0xc0f6452  jal         func_3D9148
    ctx->pc = 0x3D713Cu;
    SET_GPR_U32(ctx, 31, 0x3D7144u);
    ctx->pc = 0x3D7140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D713Cu;
    // 0x3d7140: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9148u, 0x3D713Cu, 0x3D7144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7144u;
label_3d7144:
    // 0x3d7144: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x3D7144u;
    {
        const bool branch_taken_0x3d7144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7144u;
        // 0x3d7148: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7144) {
            ctx->pc = 0x3D71A8u;
            goto label_3d71a8;
        }
    }
    ctx->pc = 0x3D714Cu;
label_3d714c:
    // 0x3d714c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d714cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7150: 0xc0f6cea  jal         func_3DB3A8
    ctx->pc = 0x3D7150u;
    SET_GPR_U32(ctx, 31, 0x3D7158u);
    ctx->pc = 0x3D7154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7150u;
    // 0x3d7154: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB3A8u, 0x3D7150u, 0x3D7158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7158u;
label_3d7158:
    // 0x3d7158: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d7158u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d715c: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x3D715Cu;
    {
        const bool branch_taken_0x3d715c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D715Cu;
        // 0x3d7160: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d715c) {
            ctx->pc = 0x3D71A4u;
            goto label_3d71a4;
        }
    }
    ctx->pc = 0x3D7164u;
    // 0x3d7164: 0xc0f6d00  jal         func_3DB400
    ctx->pc = 0x3D7164u;
    SET_GPR_U32(ctx, 31, 0x3D716Cu);
    ctx->pc = 0x3D7168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7164u;
    // 0x3d7168: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB400u, 0x3D7164u, 0x3D716Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D716Cu;
label_3d716c:
    // 0x3d716c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3d716cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7170: 0xc0f6aca  jal         func_3DAB28
    ctx->pc = 0x3D7170u;
    SET_GPR_U32(ctx, 31, 0x3D7178u);
    ctx->pc = 0x3D7174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7170u;
    // 0x3d7174: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB28u, 0x3D7170u, 0x3D7178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7178u;
label_3d7178:
    // 0x3d7178: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d7178u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d717c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d717cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7180: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3d7180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3d7184: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3d7184u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7188: 0xc0f6452  jal         func_3D9148
    ctx->pc = 0x3D7188u;
    SET_GPR_U32(ctx, 31, 0x3D7190u);
    ctx->pc = 0x3D718Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7188u;
    // 0x3d718c: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9148u, 0x3D7188u, 0x3D7190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7190u;
label_3d7190:
    // 0x3d7190: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d7190u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d7194: 0x8e860008  lw          $a2, 0x8($s4)
    ctx->pc = 0x3d7194u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x3d7198: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d7198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d719c: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D719Cu;
    SET_GPR_U32(ctx, 31, 0x3D71A4u);
    ctx->pc = 0x3D71A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D719Cu;
    // 0x3d71a0: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D719Cu, 0x3D71A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D71A4u;
label_3d71a4:
    // 0x3d71a4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3d71a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3d71a8:
    // 0x3d71a8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3d71a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3d71ac: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3d71acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d71b0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3d71b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d71b4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3d71b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d71b8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3d71b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d71bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d71bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d71c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3D71C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D71C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D71C0u;
        // 0x3d71c4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D71C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D71C8u;
    // 0x3d71c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d71c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3d71cc: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x3d71ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d71d0: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x3d71d0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d71d4: 0x3c076275  lui         $a3, 0x6275
    ctx->pc = 0x3d71d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)25205 << 16));
    // 0x3d71d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d71d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d71dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d71dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d71e0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3d71e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3d71e4: 0xc0f573c  jal         func_3D5CF0
    ctx->pc = 0x3D71E4u;
    SET_GPR_U32(ctx, 31, 0x3D71ECu);
    ctx->pc = 0x3D71E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D71E4u;
    // 0x3d71e8: 0x34e76464  ori         $a3, $a3, 0x6464 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)25700);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CF0u, 0x3D71E4u, 0x3D71ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D71ECu;
label_3d71ec:
    // 0x3d71ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d71ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d71f0: 0x3e00008  jr          $ra
    ctx->pc = 0x3D71F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D71F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D71F0u;
        // 0x3d71f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D71F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D71F8u;
    // 0x3d71f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d71f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3d71fc: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x3d71fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7200: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x3d7200u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7204: 0x3c076374  lui         $a3, 0x6374
    ctx->pc = 0x3d7204u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)25460 << 16));
    // 0x3d7208: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d7208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d720c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d720cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7210: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3d7210u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3d7214: 0xc0f573c  jal         func_3D5CF0
    ctx->pc = 0x3D7214u;
    SET_GPR_U32(ctx, 31, 0x3D721Cu);
    ctx->pc = 0x3D7218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7214u;
    // 0x3d7218: 0x34e7726c  ori         $a3, $a3, 0x726C (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)29292);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CF0u, 0x3D7214u, 0x3D721Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D721Cu;
label_3d721c:
    // 0x3d721c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d721cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d7220: 0x3e00008  jr          $ra
    ctx->pc = 0x3D7220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D7224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7220u;
        // 0x3d7224: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D7220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D7228u;
    // 0x3d7228: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3d7228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3d722c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3d722cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3d7230: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3d7230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3d7234: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3d7234u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7238: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3d7238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3d723c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3d723cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7240: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3d7240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3d7244: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3d7244u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7248: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3d7248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3d724c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d724cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d7250: 0xc0f634e  jal         func_3D8D38
    ctx->pc = 0x3D7250u;
    SET_GPR_U32(ctx, 31, 0x3D7258u);
    ctx->pc = 0x3D7254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7250u;
    // 0x3d7254: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D38u, 0x3D7250u, 0x3D7258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7258u;
label_3d7258:
    // 0x3d7258: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3d7258u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d725c: 0x1640000b  bnez        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x3D725Cu;
    {
        const bool branch_taken_0x3d725c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D7260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D725Cu;
        // 0x3d7260: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d725c) {
            ctx->pc = 0x3D728Cu;
            goto label_3d728c;
        }
    }
    ctx->pc = 0x3D7264u;
    // 0x3d7264: 0x3c07676c  lui         $a3, 0x676C
    ctx->pc = 0x3d7264u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)26476 << 16));
    // 0x3d7268: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d7268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d726c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3d726cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7270: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x3d7270u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7274: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d7274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7278: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3d7278u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3d727c: 0xc0f573c  jal         func_3D5CF0
    ctx->pc = 0x3D727Cu;
    SET_GPR_U32(ctx, 31, 0x3D7284u);
    ctx->pc = 0x3D7280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D727Cu;
    // 0x3d7280: 0x34e77374  ori         $a3, $a3, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CF0u, 0x3D727Cu, 0x3D7284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7284u;
label_3d7284:
    // 0x3d7284: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x3D7284u;
    {
        const bool branch_taken_0x3d7284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7284u;
        // 0x3d7288: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7284) {
            ctx->pc = 0x3D747Cu;
            goto label_3d747c;
        }
    }
    ctx->pc = 0x3D728Cu;
label_3d728c:
    // 0x3d728c: 0xc0f6344  jal         func_3D8D10
    ctx->pc = 0x3D728Cu;
    SET_GPR_U32(ctx, 31, 0x3D7294u);
    ctx->pc = 0x3D7290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D728Cu;
    // 0x3d7290: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D10u, 0x3D728Cu, 0x3D7294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7294u;
label_3d7294:
    // 0x3d7294: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d7294u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d7298: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3d7298u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d729c: 0x24a50210  addiu       $a1, $a1, 0x210
    ctx->pc = 0x3d729cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 528));
    // 0x3d72a0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D72A0u;
    SET_GPR_U32(ctx, 31, 0x3D72A8u);
    ctx->pc = 0x3D72A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D72A0u;
    // 0x3d72a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D72A0u, 0x3D72A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D72A8u;
label_3d72a8:
    // 0x3d72a8: 0x10400054  beqz        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x3D72A8u;
    {
        const bool branch_taken_0x3d72a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D72ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D72A8u;
        // 0x3d72ac: 0x24040664  addiu       $a0, $zero, 0x664 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1636));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d72a8) {
            ctx->pc = 0x3D73FCu;
            goto label_3d73fc;
        }
    }
    ctx->pc = 0x3D72B0u;
    // 0x3d72b0: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x3d72b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3d72b4: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d72b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d72b8: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3D72B8u;
    SET_GPR_U32(ctx, 31, 0x3D72C0u);
    ctx->pc = 0x3D72BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D72B8u;
    // 0x3d72bc: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3D72B8u, 0x3D72C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D72C0u;
label_3d72c0:
    // 0x3d72c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d72c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d72c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3d72c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d72c8: 0xc0f64aa  jal         func_3D92A8
    ctx->pc = 0x3D72C8u;
    SET_GPR_U32(ctx, 31, 0x3D72D0u);
    ctx->pc = 0x3D72CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D72C8u;
    // 0x3d72cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D92A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D92A8u, 0x3D72C8u, 0x3D72D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D72D0u;
label_3d72d0:
    // 0x3d72d0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3d72d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d72d4: 0xc0f6cea  jal         func_3DB3A8
    ctx->pc = 0x3D72D4u;
    SET_GPR_U32(ctx, 31, 0x3D72DCu);
    ctx->pc = 0x3D72D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D72D4u;
    // 0x3d72d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB3A8u, 0x3D72D4u, 0x3D72DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D72DCu;
label_3d72dc:
    // 0x3d72dc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d72dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d72e0: 0x12200039  beqz        $s1, . + 4 + (0x39 << 2)
    ctx->pc = 0x3D72E0u;
    {
        const bool branch_taken_0x3d72e0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D72E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D72E0u;
        // 0x3d72e4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d72e0) {
            ctx->pc = 0x3D73C8u;
            goto label_3d73c8;
        }
    }
    ctx->pc = 0x3D72E8u;
    // 0x3d72e8: 0xc0f6a98  jal         func_3DAA60
    ctx->pc = 0x3D72E8u;
    SET_GPR_U32(ctx, 31, 0x3D72F0u);
    ctx->pc = 0x3D72ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D72E8u;
    // 0x3d72ec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAA60u, 0x3D72E8u, 0x3D72F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D72F0u;
label_3d72f0:
    // 0x3d72f0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3d72f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d72f4: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x3d72f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d72f8: 0x2121025  or          $v0, $s0, $s2
    ctx->pc = 0x3d72f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 18));
    // 0x3d72fc: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3d72fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3d7300: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3D7300u;
    {
        const bool branch_taken_0x3d7300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7300u;
        // 0x3d7304: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7300) {
            ctx->pc = 0x3D7360u;
            goto label_3d7360;
        }
    }
    ctx->pc = 0x3D7308u;
    // 0x3d7308: 0x26020660  addiu       $v0, $s0, 0x660
    ctx->pc = 0x3d7308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1632));
label_3d730c:
    // 0x3d730c: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x3d730cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3d7310: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x3d7310u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3d7314: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x3d7314u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3d7318: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x3d7318u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3d731c: 0x68660017  ldl         $a2, 0x17($v1)
    ctx->pc = 0x3d731cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3d7320: 0x6c660010  ldr         $a2, 0x10($v1)
    ctx->pc = 0x3d7320u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3d7324: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x3d7324u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3d7328: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x3d7328u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3d732c: 0xb0e40007  sdl         $a0, 0x7($a3)
    ctx->pc = 0x3d732cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7330: 0xb4e40000  sdr         $a0, 0x0($a3)
    ctx->pc = 0x3d7330u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7334: 0xb0e5000f  sdl         $a1, 0xF($a3)
    ctx->pc = 0x3d7334u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7338: 0xb4e50008  sdr         $a1, 0x8($a3)
    ctx->pc = 0x3d7338u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d733c: 0xb0e60017  sdl         $a2, 0x17($a3)
    ctx->pc = 0x3d733cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7340: 0xb4e60010  sdr         $a2, 0x10($a3)
    ctx->pc = 0x3d7340u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7344: 0xb0e8001f  sdl         $t0, 0x1F($a3)
    ctx->pc = 0x3d7344u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7348: 0xb4e80018  sdr         $t0, 0x18($a3)
    ctx->pc = 0x3d7348u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d734c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3d734cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3d7350: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3D7350u;
    {
        const bool branch_taken_0x3d7350 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D7354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7350u;
        // 0x3d7354: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7350) {
            ctx->pc = 0x3D730Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d730c;
        }
    }
    ctx->pc = 0x3D7358u;
    // 0x3d7358: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3D7358u;
    {
        const bool branch_taken_0x3d7358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d7358) {
            ctx->pc = 0x3D7390u;
            goto label_3d7390;
        }
    }
    ctx->pc = 0x3D7360u;
label_3d7360:
    // 0x3d7360: 0x26020660  addiu       $v0, $s0, 0x660
    ctx->pc = 0x3d7360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1632));
label_3d7364:
    // 0x3d7364: 0xdc690000  ld          $t1, 0x0($v1)
    ctx->pc = 0x3d7364u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3d7368: 0xdc6a0008  ld          $t2, 0x8($v1)
    ctx->pc = 0x3d7368u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3d736c: 0xdc640010  ld          $a0, 0x10($v1)
    ctx->pc = 0x3d736cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3d7370: 0xdc650018  ld          $a1, 0x18($v1)
    ctx->pc = 0x3d7370u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3d7374: 0xfce90000  sd          $t1, 0x0($a3)
    ctx->pc = 0x3d7374u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 9));
    // 0x3d7378: 0xfcea0008  sd          $t2, 0x8($a3)
    ctx->pc = 0x3d7378u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 10));
    // 0x3d737c: 0xfce40010  sd          $a0, 0x10($a3)
    ctx->pc = 0x3d737cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 16), GPR_U64(ctx, 4));
    // 0x3d7380: 0xfce50018  sd          $a1, 0x18($a3)
    ctx->pc = 0x3d7380u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 24), GPR_U64(ctx, 5));
    // 0x3d7384: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3d7384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3d7388: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3D7388u;
    {
        const bool branch_taken_0x3d7388 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D738Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7388u;
        // 0x3d738c: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7388) {
            ctx->pc = 0x3D7364u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d7364;
        }
    }
    ctx->pc = 0x3D7390u;
label_3d7390:
    // 0x3d7390: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x3d7390u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3d7394: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d7394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7398: 0xace80000  sw          $t0, 0x0($a3)
    ctx->pc = 0x3d7398u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 8));
    // 0x3d739c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3d739cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d73a0: 0xc0f6a74  jal         func_3DA9D0
    ctx->pc = 0x3D73A0u;
    SET_GPR_U32(ctx, 31, 0x3D73A8u);
    ctx->pc = 0x3D73A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D73A0u;
    // 0x3d73a4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA9D0u, 0x3D73A0u, 0x3D73A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D73A8u;
label_3d73a8:
    // 0x3d73a8: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d73a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d73ac: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x3d73acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3d73b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d73b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d73b4: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D73B4u;
    SET_GPR_U32(ctx, 31, 0x3D73BCu);
    ctx->pc = 0x3D73B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D73B4u;
    // 0x3d73b8: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D73B4u, 0x3D73BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D73BCu;
label_3d73bc:
    // 0x3d73bc: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x3d73bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d73c0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3D73C0u;
    {
        const bool branch_taken_0x3d73c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D73C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D73C0u;
        // 0x3d73c4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d73c0) {
            ctx->pc = 0x3D73E4u;
            goto label_3d73e4;
        }
    }
    ctx->pc = 0x3D73C8u;
label_3d73c8:
    // 0x3d73c8: 0xc0f6a44  jal         func_3DA910
    ctx->pc = 0x3D73C8u;
    SET_GPR_U32(ctx, 31, 0x3D73D0u);
    ctx->pc = 0x3D73CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D73C8u;
    // 0x3d73cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA910u, 0x3D73C8u, 0x3D73D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D73D0u;
label_3d73d0:
    // 0x3d73d0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3d73d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d73d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d73d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d73d8: 0xc0f6cb0  jal         func_3DB2C0
    ctx->pc = 0x3D73D8u;
    SET_GPR_U32(ctx, 31, 0x3D73E0u);
    ctx->pc = 0x3D73DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D73D8u;
    // 0x3d73dc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB2C0u, 0x3D73D8u, 0x3D73E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D73E0u;
label_3d73e0:
    // 0x3d73e0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x3d73e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3d73e4:
    // 0x3d73e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d73e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d73e8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3d73e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d73ec: 0xc0f6452  jal         func_3D9148
    ctx->pc = 0x3D73ECu;
    SET_GPR_U32(ctx, 31, 0x3D73F4u);
    ctx->pc = 0x3D73F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D73ECu;
    // 0x3d73f0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9148u, 0x3D73ECu, 0x3D73F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D73F4u;
label_3d73f4:
    // 0x3d73f4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x3D73F4u;
    {
        const bool branch_taken_0x3d73f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D73F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D73F4u;
        // 0x3d73f8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d73f4) {
            ctx->pc = 0x3D747Cu;
            goto label_3d747c;
        }
    }
    ctx->pc = 0x3D73FCu;
label_3d73fc:
    // 0x3d73fc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d73fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d7400: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d7400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7404: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D7404u;
    SET_GPR_U32(ctx, 31, 0x3D740Cu);
    ctx->pc = 0x3D7408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7404u;
    // 0x3d7408: 0x24a50208  addiu       $a1, $a1, 0x208 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D7404u, 0x3D740Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D740Cu;
label_3d740c:
    // 0x3d740c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d740cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7410: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D7410u;
    SET_GPR_U32(ctx, 31, 0x3D7418u);
    ctx->pc = 0x3D7414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7410u;
    // 0x3d7414: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D7410u, 0x3D7418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7418u;
label_3d7418:
    // 0x3d7418: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d7418u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d741c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d741cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7420: 0xc0f6cea  jal         func_3DB3A8
    ctx->pc = 0x3D7420u;
    SET_GPR_U32(ctx, 31, 0x3D7428u);
    ctx->pc = 0x3D7424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7420u;
    // 0x3d7424: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB3A8u, 0x3D7420u, 0x3D7428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7428u;
label_3d7428:
    // 0x3d7428: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d7428u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d742c: 0x52200013  beql        $s1, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x3D742Cu;
    {
        const bool branch_taken_0x3d742c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d742c) {
            ctx->pc = 0x3D7430u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D742Cu;
            // 0x3d7430: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D747Cu;
            goto label_3d747c;
        }
    }
    ctx->pc = 0x3D7434u;
    // 0x3d7434: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3d7434u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7438: 0xc0f6d00  jal         func_3DB400
    ctx->pc = 0x3D7438u;
    SET_GPR_U32(ctx, 31, 0x3D7440u);
    ctx->pc = 0x3D743Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7438u;
    // 0x3d743c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB400u, 0x3D7438u, 0x3D7440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7440u;
label_3d7440:
    // 0x3d7440: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d7440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7444: 0xc0f6aca  jal         func_3DAB28
    ctx->pc = 0x3D7444u;
    SET_GPR_U32(ctx, 31, 0x3D744Cu);
    ctx->pc = 0x3D7448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7444u;
    // 0x3d7448: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB28u, 0x3D7444u, 0x3D744Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D744Cu;
label_3d744c:
    // 0x3d744c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d744cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7450: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d7450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7454: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3d7454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3d7458: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3d7458u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d745c: 0xc0f6452  jal         func_3D9148
    ctx->pc = 0x3D745Cu;
    SET_GPR_U32(ctx, 31, 0x3D7464u);
    ctx->pc = 0x3D7460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D745Cu;
    // 0x3d7460: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9148u, 0x3D745Cu, 0x3D7464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7464u;
label_3d7464:
    // 0x3d7464: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d7464u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d7468: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x3d7468u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3d746c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d746cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7470: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D7470u;
    SET_GPR_U32(ctx, 31, 0x3D7478u);
    ctx->pc = 0x3D7474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7470u;
    // 0x3d7474: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D7470u, 0x3D7478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7478u;
label_3d7478:
    // 0x3d7478: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3d7478u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3d747c:
    // 0x3d747c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3d747cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d7480: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3d7480u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d7484: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3d7484u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d7488: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3d7488u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d748c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d748cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d7490: 0x3e00008  jr          $ra
    ctx->pc = 0x3D7490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D7494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7490u;
        // 0x3d7494: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D7490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D7498u;
    // 0x3d7498: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d7498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3d749c: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x3d749cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d74a0: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x3d74a0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d74a4: 0x3c07696c  lui         $a3, 0x696C
    ctx->pc = 0x3d74a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)26988 << 16));
    // 0x3d74a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d74a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d74ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d74acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d74b0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3d74b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3d74b4: 0xc0f573c  jal         func_3D5CF0
    ctx->pc = 0x3D74B4u;
    SET_GPR_U32(ctx, 31, 0x3D74BCu);
    ctx->pc = 0x3D74B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D74B4u;
    // 0x3d74b8: 0x34e77367  ori         $a3, $a3, 0x7367 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)29543);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CF0u, 0x3D74B4u, 0x3D74BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D74BCu;
label_3d74bc:
    // 0x3d74bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d74bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d74c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3D74C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D74C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D74C0u;
        // 0x3d74c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D74C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D74C8u;
    // 0x3d74c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d74c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3d74cc: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x3d74ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d74d0: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x3d74d0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d74d4: 0x3c076b6f  lui         $a3, 0x6B6F
    ctx->pc = 0x3d74d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)27503 << 16));
    // 0x3d74d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d74d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d74dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d74dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d74e0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3d74e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3d74e4: 0xc0f573c  jal         func_3D5CF0
    ctx->pc = 0x3D74E4u;
    SET_GPR_U32(ctx, 31, 0x3D74ECu);
    ctx->pc = 0x3D74E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D74E4u;
    // 0x3d74e8: 0x34e77468  ori         $a3, $a3, 0x7468 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)29800);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CF0u, 0x3D74E4u, 0x3D74ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D74ECu;
label_3d74ec:
    // 0x3d74ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d74ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d74f0: 0x3e00008  jr          $ra
    ctx->pc = 0x3D74F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D74F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D74F0u;
        // 0x3d74f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D74F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D74F8u;
    // 0x3d74f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d74f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3d74fc: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x3d74fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7500: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x3d7500u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7504: 0x3c076b69  lui         $a3, 0x6B69
    ctx->pc = 0x3d7504u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)27497 << 16));
    // 0x3d7508: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d7508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d750c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d750cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7510: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3d7510u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3d7514: 0xc0f573c  jal         func_3D5CF0
    ctx->pc = 0x3D7514u;
    SET_GPR_U32(ctx, 31, 0x3D751Cu);
    ctx->pc = 0x3D7518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7514u;
    // 0x3d7518: 0x34e7636b  ori         $a3, $a3, 0x636B (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)25451);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CF0u, 0x3D7514u, 0x3D751Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D751Cu;
label_3d751c:
    // 0x3d751c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d751cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d7520: 0x3e00008  jr          $ra
    ctx->pc = 0x3D7520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D7524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7520u;
        // 0x3d7524: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D7520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D7528u;
    // 0x3d7528: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d7528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3d752c: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x3d752cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7530: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x3d7530u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7534: 0x3c076761  lui         $a3, 0x6761
    ctx->pc = 0x3d7534u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)26465 << 16));
    // 0x3d7538: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d7538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d753c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d753cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7540: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3d7540u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3d7544: 0xc0f573c  jal         func_3D5CF0
    ctx->pc = 0x3D7544u;
    SET_GPR_U32(ctx, 31, 0x3D754Cu);
    ctx->pc = 0x3D7548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7544u;
    // 0x3d7548: 0x34e76d65  ori         $a3, $a3, 0x6D65 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)28005);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CF0u, 0x3D7544u, 0x3D754Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D754Cu;
label_3d754c:
    // 0x3d754c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d754cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d7550: 0x3e00008  jr          $ra
    ctx->pc = 0x3D7550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D7554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7550u;
        // 0x3d7554: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D7550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D7558u;
    // 0x3d7558: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d7558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3d755c: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x3d755cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7560: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x3d7560u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7564: 0x3c076d6c  lui         $a3, 0x6D6C
    ctx->pc = 0x3d7564u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)28012 << 16));
    // 0x3d7568: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d7568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d756c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d756cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7570: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3d7570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3d7574: 0xc0f573c  jal         func_3D5CF0
    ctx->pc = 0x3D7574u;
    SET_GPR_U32(ctx, 31, 0x3D757Cu);
    ctx->pc = 0x3D7578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7574u;
    // 0x3d7578: 0x34e76f67  ori         $a3, $a3, 0x6F67 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)28519);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CF0u, 0x3D7574u, 0x3D757Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D757Cu;
label_3d757c:
    // 0x3d757c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d757cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d7580: 0x3e00008  jr          $ra
    ctx->pc = 0x3D7580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D7584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7580u;
        // 0x3d7584: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D7580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D7588u;
    // 0x3d7588: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3d7588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3d758c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3d758cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3d7590: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3d7590u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7594: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3d7594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3d7598: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3d7598u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d759c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d759cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d75a0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3d75a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3d75a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d75a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d75a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d75a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d75ac: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D75ACu;
    SET_GPR_U32(ctx, 31, 0x3D75B4u);
    ctx->pc = 0x3D75B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D75ACu;
    // 0x3d75b0: 0x24a50218  addiu       $a1, $a1, 0x218 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D75ACu, 0x3D75B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D75B4u;
label_3d75b4:
    // 0x3d75b4: 0x3c106368  lui         $s0, 0x6368
    ctx->pc = 0x3d75b4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)25448 << 16));
    // 0x3d75b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d75b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d75bc: 0xc0f748c  jal         func_3DD230
    ctx->pc = 0x3D75BCu;
    SET_GPR_U32(ctx, 31, 0x3D75C4u);
    ctx->pc = 0x3D75C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D75BCu;
    // 0x3d75c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD230u, 0x3D75BCu, 0x3D75C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D75C4u;
label_3d75c4:
    // 0x3d75c4: 0x36106174  ori         $s0, $s0, 0x6174
    ctx->pc = 0x3d75c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)24948);
    // 0x3d75c8: 0x3c036361  lui         $v1, 0x6361
    ctx->pc = 0x3d75c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25441 << 16));
    // 0x3d75cc: 0x30440004  andi        $a0, $v0, 0x4
    ctx->pc = 0x3d75ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x3d75d0: 0x34637374  ori         $v1, $v1, 0x7374
    ctx->pc = 0x3d75d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29556);
    // 0x3d75d4: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x3d75d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x3d75d8: 0x3c077072  lui         $a3, 0x7072
    ctx->pc = 0x3d75d8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)28786 << 16));
    // 0x3d75dc: 0x64800b  movn        $s0, $v1, $a0
    ctx->pc = 0x3d75dcu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x3d75e0: 0x452824  and         $a1, $v0, $a1
    ctx->pc = 0x3d75e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x3d75e4: 0x34e76976  ori         $a3, $a3, 0x6976
    ctx->pc = 0x3d75e4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)26998);
    // 0x3d75e8: 0x205380a  movz        $a3, $s0, $a1
    ctx->pc = 0x3d75e8u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 16));
    // 0x3d75ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d75ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d75f0: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x3d75f0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d75f4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x3d75f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d75f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d75f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d75fc: 0xc0f573c  jal         func_3D5CF0
    ctx->pc = 0x3D75FCu;
    SET_GPR_U32(ctx, 31, 0x3D7604u);
    ctx->pc = 0x3D7600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D75FCu;
    // 0x3d7600: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CF0u, 0x3D75FCu, 0x3D7604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7604u;
label_3d7604:
    // 0x3d7604: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3d7604u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d7608: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3d7608u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d760c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3d760cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d7610: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d7610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d7614: 0x3e00008  jr          $ra
    ctx->pc = 0x3D7614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D7618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7614u;
        // 0x3d7618: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D7614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D761Cu;
    // 0x3d761c: 0x0  nop
    ctx->pc = 0x3d761cu;
    // NOP
    // 0x3d7620: 0x27bdf9b0  addiu       $sp, $sp, -0x650
    ctx->pc = 0x3d7620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965680));
    // 0x3d7624: 0x7fb10630  sq          $s1, 0x630($sp)
    ctx->pc = 0x3d7624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1584), GPR_VEC(ctx, 17));
    // 0x3d7628: 0x7fb30610  sq          $s3, 0x610($sp)
    ctx->pc = 0x3d7628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1552), GPR_VEC(ctx, 19));
    // 0x3d762c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3d762cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7630: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3d7630u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7634: 0x7fb00640  sq          $s0, 0x640($sp)
    ctx->pc = 0x3d7634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1600), GPR_VEC(ctx, 16));
    // 0x3d7638: 0x7fb20620  sq          $s2, 0x620($sp)
    ctx->pc = 0x3d7638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1568), GPR_VEC(ctx, 18));
    // 0x3d763c: 0xffbf0600  sd          $ra, 0x600($sp)
    ctx->pc = 0x3d763cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1536), GPR_U64(ctx, 31));
    // 0x3d7640: 0xc0f634e  jal         func_3D8D38
    ctx->pc = 0x3D7640u;
    SET_GPR_U32(ctx, 31, 0x3D7648u);
    ctx->pc = 0x3D7644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7640u;
    // 0x3d7644: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D38u, 0x3D7640u, 0x3D7648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7648u;
label_3d7648:
    // 0x3d7648: 0x10400073  beqz        $v0, . + 4 + (0x73 << 2)
    ctx->pc = 0x3D7648u;
    {
        const bool branch_taken_0x3d7648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D764Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7648u;
        // 0x3d764c: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7648) {
            ctx->pc = 0x3D7818u;
            goto label_3d7818;
        }
    }
    ctx->pc = 0x3D7650u;
    // 0x3d7650: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d7650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7654: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D7654u;
    SET_GPR_U32(ctx, 31, 0x3D765Cu);
    ctx->pc = 0x3D7658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7654u;
    // 0x3d7658: 0x24a50220  addiu       $a1, $a1, 0x220 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D7654u, 0x3D765Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D765Cu;
label_3d765c:
    // 0x3d765c: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x3d765cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x3d7660: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3d7660u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7664: 0x26100228  addiu       $s0, $s0, 0x228
    ctx->pc = 0x3d7664u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 552));
    // 0x3d7668: 0x24060300  addiu       $a2, $zero, 0x300
    ctx->pc = 0x3d7668u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    // 0x3d766c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3d766cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7670: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3D7670u;
    SET_GPR_U32(ctx, 31, 0x3D7678u);
    ctx->pc = 0x3D7674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7670u;
    // 0x3d7674: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D7670u, 0x3D7678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7678u;
label_3d7678:
    // 0x3d7678: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d7678u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d767c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d767cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7680: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D7680u;
    SET_GPR_U32(ctx, 31, 0x3D7688u);
    ctx->pc = 0x3D7684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7680u;
    // 0x3d7684: 0x24a50230  addiu       $a1, $a1, 0x230 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D7680u, 0x3D7688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7688u;
label_3d7688:
    // 0x3d7688: 0x27a30300  addiu       $v1, $sp, 0x300
    ctx->pc = 0x3d7688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 768));
    // 0x3d768c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3d768cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7690: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x3d7690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7694: 0x24060180  addiu       $a2, $zero, 0x180
    ctx->pc = 0x3d7694u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    // 0x3d7698: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x3d7698u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d769c: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3D769Cu;
    SET_GPR_U32(ctx, 31, 0x3D76A4u);
    ctx->pc = 0x3D76A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D769Cu;
    // 0x3d76a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D769Cu, 0x3D76A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D76A4u;
label_3d76a4:
    // 0x3d76a4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d76a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d76a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d76a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d76ac: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D76ACu;
    SET_GPR_U32(ctx, 31, 0x3D76B4u);
    ctx->pc = 0x3D76B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D76ACu;
    // 0x3d76b0: 0x24a50238  addiu       $a1, $a1, 0x238 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D76ACu, 0x3D76B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D76B4u;
label_3d76b4:
    // 0x3d76b4: 0x27a30480  addiu       $v1, $sp, 0x480
    ctx->pc = 0x3d76b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 1152));
    // 0x3d76b8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3d76b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d76bc: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x3d76bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d76c0: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x3d76c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d76c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d76c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d76c8: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3D76C8u;
    SET_GPR_U32(ctx, 31, 0x3D76D0u);
    ctx->pc = 0x3D76CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D76C8u;
    // 0x3d76cc: 0x24060180  addiu       $a2, $zero, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D76C8u, 0x3D76D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D76D0u;
label_3d76d0:
    // 0x3d76d0: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x3d76d0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d76d4: 0x10600050  beqz        $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x3D76D4u;
    {
        const bool branch_taken_0x3d76d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D76D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D76D4u;
        // 0x3d76d8: 0x3a0802d  daddu       $s0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d76d4) {
            ctx->pc = 0x3D7818u;
            goto label_3d7818;
        }
    }
    ctx->pc = 0x3D76DCu;
    // 0x3d76dc: 0x92060000  lbu         $a2, 0x0($s0)
    ctx->pc = 0x3d76dcu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_3d76e0:
    // 0x3d76e0: 0x24c2ffd0  addiu       $v0, $a2, -0x30
    ctx->pc = 0x3d76e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967248));
    // 0x3d76e4: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3d76e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3d76e8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3D76E8u;
    {
        const bool branch_taken_0x3d76e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D76ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D76E8u;
        // 0x3d76ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d76e8) {
            ctx->pc = 0x3D7718u;
            goto label_3d7718;
        }
    }
    ctx->pc = 0x3D76F0u;
    // 0x3d76f0: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x3d76f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3d76f4: 0x0  nop
    ctx->pc = 0x3d76f4u;
    // NOP
label_3d76f8:
    // 0x3d76f8: 0x30c4000f  andi        $a0, $a2, 0xF
    ctx->pc = 0x3d76f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    // 0x3d76fc: 0xa71818  mult        $v1, $a1, $a3
    ctx->pc = 0x3d76fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3d7700: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3d7700u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3d7704: 0x92060000  lbu         $a2, 0x0($s0)
    ctx->pc = 0x3d7704u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d7708: 0x24c2ffd0  addiu       $v0, $a2, -0x30
    ctx->pc = 0x3d7708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967248));
    // 0x3d770c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3d770cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3d7710: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3D7710u;
    {
        const bool branch_taken_0x3d7710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D7714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7710u;
        // 0x3d7714: 0x642821  addu        $a1, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7710) {
            ctx->pc = 0x3D76F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d76f8;
        }
    }
    ctx->pc = 0x3D7718u;
label_3d7718:
    // 0x3d7718: 0x10a0003f  beqz        $a1, . + 4 + (0x3F << 2)
    ctx->pc = 0x3D7718u;
    {
        const bool branch_taken_0x3d7718 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D771Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7718u;
        // 0x3d771c: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7718) {
            ctx->pc = 0x3D7818u;
            goto label_3d7818;
        }
    }
    ctx->pc = 0x3D7720u;
    // 0x3d7720: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x3d7720u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d7724: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3d7724u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7728: 0x92490000  lbu         $t1, 0x0($s2)
    ctx->pc = 0x3d7728u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3d772c: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x3d772cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x3d7730: 0x92070000  lbu         $a3, 0x0($s0)
    ctx->pc = 0x3d7730u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d7734: 0x24e2ffd0  addiu       $v0, $a3, -0x30
    ctx->pc = 0x3d7734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967248));
    // 0x3d7738: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3d7738u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3d773c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3D773Cu;
    {
        const bool branch_taken_0x3d773c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D773Cu;
        // 0x3d7740: 0x922a0000  lbu         $t2, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d773c) {
            ctx->pc = 0x3D7768u;
            goto label_3d7768;
        }
    }
    ctx->pc = 0x3D7744u;
    // 0x3d7744: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x3d7744u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_3d7748:
    // 0x3d7748: 0x30e4000f  andi        $a0, $a3, 0xF
    ctx->pc = 0x3d7748u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x3d774c: 0xc81818  mult        $v1, $a2, $t0
    ctx->pc = 0x3d774cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3d7750: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3d7750u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3d7754: 0x92070000  lbu         $a3, 0x0($s0)
    ctx->pc = 0x3d7754u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d7758: 0x24e2ffd0  addiu       $v0, $a3, -0x30
    ctx->pc = 0x3d7758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967248));
    // 0x3d775c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3d775cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3d7760: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3D7760u;
    {
        const bool branch_taken_0x3d7760 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D7764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7760u;
        // 0x3d7764: 0x643021  addu        $a2, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7760) {
            ctx->pc = 0x3D7748u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d7748;
        }
    }
    ctx->pc = 0x3D7768u;
label_3d7768:
    // 0x3d7768: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x3d7768u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d776c: 0x82040000  lb          $a0, 0x0($s0)
    ctx->pc = 0x3d776cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d7770: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x3d7770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3d7774: 0x2502ffd0  addiu       $v0, $t0, -0x30
    ctx->pc = 0x3d7774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967248));
    // 0x3d7778: 0x64800b  movn        $s0, $v1, $a0
    ctx->pc = 0x3d7778u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x3d777c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3d777cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3d7780: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3D7780u;
    {
        const bool branch_taken_0x3d7780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7780u;
        // 0x3d7784: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7780) {
            ctx->pc = 0x3D77B0u;
            goto label_3d77b0;
        }
    }
    ctx->pc = 0x3D7788u;
    // 0x3d7788: 0x2409000a  addiu       $t1, $zero, 0xA
    ctx->pc = 0x3d7788u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3d778c: 0x0  nop
    ctx->pc = 0x3d778cu;
    // NOP
label_3d7790:
    // 0x3d7790: 0x3104000f  andi        $a0, $t0, 0xF
    ctx->pc = 0x3d7790u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)15);
    // 0x3d7794: 0xe91818  mult        $v1, $a3, $t1
    ctx->pc = 0x3d7794u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3d7798: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x3d7798u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x3d779c: 0x92480000  lbu         $t0, 0x0($s2)
    ctx->pc = 0x3d779cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3d77a0: 0x2502ffd0  addiu       $v0, $t0, -0x30
    ctx->pc = 0x3d77a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967248));
    // 0x3d77a4: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3d77a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3d77a8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3D77A8u;
    {
        const bool branch_taken_0x3d77a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D77ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D77A8u;
        // 0x3d77ac: 0x643821  addu        $a3, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d77a8) {
            ctx->pc = 0x3D7790u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d7790;
        }
    }
    ctx->pc = 0x3D77B0u;
label_3d77b0:
    // 0x3d77b0: 0x140482d  daddu       $t1, $t2, $zero
    ctx->pc = 0x3d77b0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d77b4: 0x82440000  lb          $a0, 0x0($s2)
    ctx->pc = 0x3d77b4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3d77b8: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x3d77b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x3d77bc: 0x2522ffd0  addiu       $v0, $t1, -0x30
    ctx->pc = 0x3d77bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967248));
    // 0x3d77c0: 0x64900b  movn        $s2, $v1, $a0
    ctx->pc = 0x3d77c0u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
    // 0x3d77c4: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3d77c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3d77c8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3D77C8u;
    {
        const bool branch_taken_0x3d77c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D77CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D77C8u;
        // 0x3d77cc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d77c8) {
            ctx->pc = 0x3D77F8u;
            goto label_3d77f8;
        }
    }
    ctx->pc = 0x3D77D0u;
    // 0x3d77d0: 0x240a000a  addiu       $t2, $zero, 0xA
    ctx->pc = 0x3d77d0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3d77d4: 0x0  nop
    ctx->pc = 0x3d77d4u;
    // NOP
label_3d77d8:
    // 0x3d77d8: 0x3124000f  andi        $a0, $t1, 0xF
    ctx->pc = 0x3d77d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)15);
    // 0x3d77dc: 0x10a1818  mult        $v1, $t0, $t2
    ctx->pc = 0x3d77dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3d77e0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3d77e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3d77e4: 0x92290000  lbu         $t1, 0x0($s1)
    ctx->pc = 0x3d77e4u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3d77e8: 0x2522ffd0  addiu       $v0, $t1, -0x30
    ctx->pc = 0x3d77e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967248));
    // 0x3d77ec: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3d77ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3d77f0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3D77F0u;
    {
        const bool branch_taken_0x3d77f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D77F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D77F0u;
        // 0x3d77f4: 0x644021  addu        $t0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d77f0) {
            ctx->pc = 0x3D77D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d77d8;
        }
    }
    ctx->pc = 0x3D77F8u;
label_3d77f8:
    // 0x3d77f8: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x3d77f8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3d77fc: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x3d77fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3d7800: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d7800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7804: 0xc0f640c  jal         func_3D9030
    ctx->pc = 0x3D7804u;
    SET_GPR_U32(ctx, 31, 0x3D780Cu);
    ctx->pc = 0x3D7808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7804u;
    // 0x3d7808: 0x43880b  movn        $s1, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9030u, 0x3D7804u, 0x3D780Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D780Cu;
label_3d780c:
    // 0x3d780c: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x3d780cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d7810: 0x5440ffb3  bnel        $v0, $zero, . + 4 + (-0x4D << 2)
    ctx->pc = 0x3D7810u;
    {
        const bool branch_taken_0x3d7810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3d7810) {
            ctx->pc = 0x3D7814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D7810u;
            // 0x3d7814: 0x92060000  lbu         $a2, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D76E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d76e0;
        }
    }
    ctx->pc = 0x3D7818u;
label_3d7818:
    // 0x3d7818: 0x7bb00640  lq          $s0, 0x640($sp)
    ctx->pc = 0x3d7818u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1600)));
    // 0x3d781c: 0x7bb10630  lq          $s1, 0x630($sp)
    ctx->pc = 0x3d781cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1584)));
    // 0x3d7820: 0x7bb20620  lq          $s2, 0x620($sp)
    ctx->pc = 0x3d7820u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1568)));
    // 0x3d7824: 0x7bb30610  lq          $s3, 0x610($sp)
    ctx->pc = 0x3d7824u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1552)));
    // 0x3d7828: 0xdfbf0600  ld          $ra, 0x600($sp)
    ctx->pc = 0x3d7828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1536)));
    // 0x3d782c: 0x3e00008  jr          $ra
    ctx->pc = 0x3D782Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D7830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D782Cu;
        // 0x3d7830: 0x27bd0650  addiu       $sp, $sp, 0x650 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1616));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D782Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D7834u;
    // 0x3d7834: 0x0  nop
    ctx->pc = 0x3d7834u;
    // NOP
    // 0x3d7838: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3d7838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x3d783c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3d783cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x3d7840: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x3d7840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x3d7844: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3d7844u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7848: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x3d7848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x3d784c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x3d784cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7850: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3d7850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3d7854: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x3d7854u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7858: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3d7858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x3d785c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3d785cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x3d7860: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3d7860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x3d7864: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x3d7864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x3d7868: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d7868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d786c: 0xc0f634e  jal         func_3D8D38
    ctx->pc = 0x3D786Cu;
    SET_GPR_U32(ctx, 31, 0x3D7874u);
    ctx->pc = 0x3D7870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D786Cu;
    // 0x3d7870: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D38u, 0x3D786Cu, 0x3D7874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7874u;
label_3d7874:
    // 0x3d7874: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3d7874u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7878: 0x1280008c  beqz        $s4, . + 4 + (0x8C << 2)
    ctx->pc = 0x3D7878u;
    {
        const bool branch_taken_0x3d7878 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D787Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7878u;
        // 0x3d787c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7878) {
            ctx->pc = 0x3D7AACu;
            goto label_3d7aac;
        }
    }
    ctx->pc = 0x3D7880u;
    // 0x3d7880: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d7880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7884: 0xc0f6344  jal         func_3D8D10
    ctx->pc = 0x3D7884u;
    SET_GPR_U32(ctx, 31, 0x3D788Cu);
    ctx->pc = 0x3D7888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7884u;
    // 0x3d7888: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D10u, 0x3D7884u, 0x3D788Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D788Cu;
label_3d788c:
    // 0x3d788c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d788cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d7890: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x3d7890u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7894: 0x24a50240  addiu       $a1, $a1, 0x240
    ctx->pc = 0x3d7894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 576));
    // 0x3d7898: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D7898u;
    SET_GPR_U32(ctx, 31, 0x3D78A0u);
    ctx->pc = 0x3D789Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7898u;
    // 0x3d789c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D7898u, 0x3D78A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D78A0u;
label_3d78a0:
    // 0x3d78a0: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x3D78A0u;
    {
        const bool branch_taken_0x3d78a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D78A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D78A0u;
        // 0x3d78a4: 0x24040130  addiu       $a0, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d78a0) {
            ctx->pc = 0x3D79DCu;
            goto label_3d79dc;
        }
    }
    ctx->pc = 0x3D78A8u;
    // 0x3d78a8: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x3d78a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3d78ac: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d78acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d78b0: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3D78B0u;
    SET_GPR_U32(ctx, 31, 0x3D78B8u);
    ctx->pc = 0x3D78B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D78B0u;
    // 0x3d78b4: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3D78B0u, 0x3D78B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D78B8u;
label_3d78b8:
    // 0x3d78b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d78b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d78bc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3d78bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d78c0: 0xc0f666a  jal         func_3D99A8
    ctx->pc = 0x3D78C0u;
    SET_GPR_U32(ctx, 31, 0x3D78C8u);
    ctx->pc = 0x3D78C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D78C0u;
    // 0x3d78c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D99A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D99A8u, 0x3D78C0u, 0x3D78C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D78C8u;
label_3d78c8:
    // 0x3d78c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d78c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d78cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d78ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d78d0: 0xc0f63c6  jal         func_3D8F18
    ctx->pc = 0x3D78D0u;
    SET_GPR_U32(ctx, 31, 0x3D78D8u);
    ctx->pc = 0x3D78D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D78D0u;
    // 0x3d78d4: 0x26060024  addiu       $a2, $s0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8F18u, 0x3D78D0u, 0x3D78D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D78D8u;
label_3d78d8:
    // 0x3d78d8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3d78d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d78dc: 0x12400022  beqz        $s2, . + 4 + (0x22 << 2)
    ctx->pc = 0x3D78DCu;
    {
        const bool branch_taken_0x3d78dc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D78E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D78DCu;
        // 0x3d78e0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d78dc) {
            ctx->pc = 0x3D7968u;
            goto label_3d7968;
        }
    }
    ctx->pc = 0x3D78E4u;
    // 0x3d78e4: 0xc0f6a98  jal         func_3DAA60
    ctx->pc = 0x3D78E4u;
    SET_GPR_U32(ctx, 31, 0x3D78ECu);
    ctx->pc = 0x3D78E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D78E4u;
    // 0x3d78e8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAA60u, 0x3D78E4u, 0x3D78ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D78ECu;
label_3d78ec:
    // 0x3d78ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d78ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d78f0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3d78f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d78f4: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x3D78F4u;
    {
        const bool branch_taken_0x3d78f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3d78f4) {
            ctx->pc = 0x3D78F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D78F4u;
            // 0x3d78f8: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D7924u;
            goto label_3d7924;
        }
    }
    ctx->pc = 0x3D78FCu;
    // 0x3d78fc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3d78fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3d7900: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3D7900u;
    {
        const bool branch_taken_0x3d7900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7900u;
        // 0x3d7904: 0x3c056c61  lui         $a1, 0x6C61 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7900) {
            ctx->pc = 0x3D7920u;
            goto label_3d7920;
        }
    }
    ctx->pc = 0x3D7908u;
    // 0x3d7908: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x3d7908u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3d790c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d790cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7910: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D7910u;
    SET_GPR_U32(ctx, 31, 0x3D7918u);
    ctx->pc = 0x3D7914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7910u;
    // 0x3d7914: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D7910u, 0x3D7918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7918u;
label_3d7918:
    // 0x3d7918: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x3D7918u;
    {
        const bool branch_taken_0x3d7918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D791Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7918u;
        // 0x3d791c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7918) {
            ctx->pc = 0x3D7AACu;
            goto label_3d7aac;
        }
    }
    ctx->pc = 0x3D7920u;
label_3d7920:
    // 0x3d7920: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x3d7920u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3d7924:
    // 0x3d7924: 0xc0f6d00  jal         func_3DB400
    ctx->pc = 0x3D7924u;
    SET_GPR_U32(ctx, 31, 0x3D792Cu);
    ctx->pc = 0x3D7928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7924u;
    // 0x3d7928: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB400u, 0x3D7924u, 0x3D792Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D792Cu;
label_3d792c:
    // 0x3d792c: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x3d792cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3d7930: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d7930u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d7934: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d7934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7938: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D7938u;
    SET_GPR_U32(ctx, 31, 0x3D7940u);
    ctx->pc = 0x3D793Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7938u;
    // 0x3d793c: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D7938u, 0x3D7940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7940u;
label_3d7940:
    // 0x3d7940: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3d7940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7944: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3d7944u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7948: 0xc0f6a74  jal         func_3DA9D0
    ctx->pc = 0x3D7948u;
    SET_GPR_U32(ctx, 31, 0x3D7950u);
    ctx->pc = 0x3D794Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7948u;
    // 0x3d794c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA9D0u, 0x3D7948u, 0x3D7950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7950u;
label_3d7950:
    // 0x3d7950: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3d7950u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d7954: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d7954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7958: 0xc0f6cb0  jal         func_3DB2C0
    ctx->pc = 0x3D7958u;
    SET_GPR_U32(ctx, 31, 0x3D7960u);
    ctx->pc = 0x3D795Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7958u;
    // 0x3d795c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB2C0u, 0x3D7958u, 0x3D7960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7960u;
label_3d7960:
    // 0x3d7960: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x3D7960u;
    {
        const bool branch_taken_0x3d7960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7960u;
        // 0x3d7964: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7960) {
            ctx->pc = 0x3D79A4u;
            goto label_3d79a4;
        }
    }
    ctx->pc = 0x3D7968u;
label_3d7968:
    // 0x3d7968: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3d7968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d796c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3D796Cu;
    {
        const bool branch_taken_0x3d796c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3d796c) {
            ctx->pc = 0x3D7988u;
            goto label_3d7988;
        }
    }
    ctx->pc = 0x3D7974u;
    // 0x3d7974: 0x8e621f18  lw          $v0, 0x1F18($s3)
    ctx->pc = 0x3d7974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 7960)));
    // 0x3d7978: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3d7978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x3d797c: 0xae621f18  sw          $v0, 0x1F18($s3)
    ctx->pc = 0x3d797cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 7960), GPR_U32(ctx, 2));
    // 0x3d7980: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3d7980u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3d7984: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3d7984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3d7988:
    // 0x3d7988: 0xc0f6a44  jal         func_3DA910
    ctx->pc = 0x3D7988u;
    SET_GPR_U32(ctx, 31, 0x3D7990u);
    ctx->pc = 0x3D798Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7988u;
    // 0x3d798c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA910u, 0x3D7988u, 0x3D7990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7990u;
label_3d7990:
    // 0x3d7990: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3d7990u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d7994: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d7994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7998: 0xc0f6cb0  jal         func_3DB2C0
    ctx->pc = 0x3D7998u;
    SET_GPR_U32(ctx, 31, 0x3D79A0u);
    ctx->pc = 0x3D799Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7998u;
    // 0x3d799c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB2C0u, 0x3D7998u, 0x3D79A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D79A0u;
label_3d79a0:
    // 0x3d79a0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x3d79a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3d79a4:
    // 0x3d79a4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3d79a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d79a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d79a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d79ac: 0xc0f6452  jal         func_3D9148
    ctx->pc = 0x3D79ACu;
    SET_GPR_U32(ctx, 31, 0x3D79B4u);
    ctx->pc = 0x3D79B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D79ACu;
    // 0x3d79b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9148u, 0x3D79ACu, 0x3D79B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D79B4u;
label_3d79b4:
    // 0x3d79b4: 0x3c072b72  lui         $a3, 0x2B72
    ctx->pc = 0x3d79b4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)11122 << 16));
    // 0x3d79b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d79b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d79bc: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x3d79bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d79c0: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x3d79c0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d79c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d79c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d79c8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3d79c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3d79cc: 0xc0f573c  jal         func_3D5CF0
    ctx->pc = 0x3D79CCu;
    SET_GPR_U32(ctx, 31, 0x3D79D4u);
    ctx->pc = 0x3D79D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D79CCu;
    // 0x3d79d0: 0x34e76f6d  ori         $a3, $a3, 0x6F6D (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)28525);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CF0u, 0x3D79CCu, 0x3D79D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D79D4u;
label_3d79d4:
    // 0x3d79d4: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x3D79D4u;
    {
        const bool branch_taken_0x3d79d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D79D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D79D4u;
        // 0x3d79d8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d79d4) {
            ctx->pc = 0x3D7AACu;
            goto label_3d7aac;
        }
    }
    ctx->pc = 0x3D79DCu;
label_3d79dc:
    // 0x3d79dc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d79dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d79e0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3d79e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d79e4: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D79E4u;
    SET_GPR_U32(ctx, 31, 0x3D79ECu);
    ctx->pc = 0x3D79E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D79E4u;
    // 0x3d79e8: 0x24a50248  addiu       $a1, $a1, 0x248 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D79E4u, 0x3D79ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D79ECu;
label_3d79ec:
    // 0x3d79ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d79ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d79f0: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D79F0u;
    SET_GPR_U32(ctx, 31, 0x3D79F8u);
    ctx->pc = 0x3D79F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D79F0u;
    // 0x3d79f4: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D79F0u, 0x3D79F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D79F8u;
label_3d79f8:
    // 0x3d79f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d79f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d79fc: 0x1220002a  beqz        $s1, . + 4 + (0x2A << 2)
    ctx->pc = 0x3D79FCu;
    {
        const bool branch_taken_0x3d79fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D79FCu;
        // 0x3d7a00: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d79fc) {
            ctx->pc = 0x3D7AA8u;
            goto label_3d7aa8;
        }
    }
    ctx->pc = 0x3D7A04u;
    // 0x3d7a04: 0xc0f6cea  jal         func_3DB3A8
    ctx->pc = 0x3D7A04u;
    SET_GPR_U32(ctx, 31, 0x3D7A0Cu);
    ctx->pc = 0x3D7A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7A04u;
    // 0x3d7a08: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB3A8u, 0x3D7A04u, 0x3D7A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7A0Cu;
label_3d7a0c:
    // 0x3d7a0c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3d7a0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7a10: 0x12400025  beqz        $s2, . + 4 + (0x25 << 2)
    ctx->pc = 0x3D7A10u;
    {
        const bool branch_taken_0x3d7a10 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7A10u;
        // 0x3d7a14: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7a10) {
            ctx->pc = 0x3D7AA8u;
            goto label_3d7aa8;
        }
    }
    ctx->pc = 0x3D7A18u;
    // 0x3d7a18: 0xc0f6a98  jal         func_3DAA60
    ctx->pc = 0x3D7A18u;
    SET_GPR_U32(ctx, 31, 0x3D7A20u);
    ctx->pc = 0x3D7A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7A18u;
    // 0x3d7a1c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAA60u, 0x3D7A18u, 0x3D7A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7A20u;
label_3d7a20:
    // 0x3d7a20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d7a20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7a24: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x3d7a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3d7a28: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x3d7a28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x3d7a2c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3D7A2Cu;
    {
        const bool branch_taken_0x3d7a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7A2Cu;
        // 0x3d7a30: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7a2c) {
            ctx->pc = 0x3D7A68u;
            goto label_3d7a68;
        }
    }
    ctx->pc = 0x3D7A34u;
    // 0x3d7a34: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3d7a34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7a38: 0xc0f6d00  jal         func_3DB400
    ctx->pc = 0x3D7A38u;
    SET_GPR_U32(ctx, 31, 0x3D7A40u);
    ctx->pc = 0x3D7A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7A38u;
    // 0x3d7a3c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB400u, 0x3D7A38u, 0x3D7A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7A40u;
label_3d7a40:
    // 0x3d7a40: 0x8e631f18  lw          $v1, 0x1F18($s3)
    ctx->pc = 0x3d7a40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 7960)));
    // 0x3d7a44: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d7a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7a48: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3d7a48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7a4c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x3d7a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x3d7a50: 0xae631f18  sw          $v1, 0x1F18($s3)
    ctx->pc = 0x3d7a50u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 7960), GPR_U32(ctx, 3));
    // 0x3d7a54: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x3d7a54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7a58: 0xc0f6cb0  jal         func_3DB2C0
    ctx->pc = 0x3D7A58u;
    SET_GPR_U32(ctx, 31, 0x3D7A60u);
    ctx->pc = 0x3D7A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7A58u;
    // 0x3d7a5c: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB2C0u, 0x3D7A58u, 0x3D7A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7A60u;
label_3d7a60:
    // 0x3d7a60: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x3D7A60u;
    {
        const bool branch_taken_0x3d7a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7A60u;
        // 0x3d7a64: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7a60) {
            ctx->pc = 0x3D7AACu;
            goto label_3d7aac;
        }
    }
    ctx->pc = 0x3D7A68u;
label_3d7a68:
    // 0x3d7a68: 0xc0f6d00  jal         func_3DB400
    ctx->pc = 0x3D7A68u;
    SET_GPR_U32(ctx, 31, 0x3D7A70u);
    ctx->pc = 0x3D7A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7A68u;
    // 0x3d7a6c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB400u, 0x3D7A68u, 0x3D7A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7A70u;
label_3d7a70:
    // 0x3d7a70: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3d7a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7a74: 0xc0f6aca  jal         func_3DAB28
    ctx->pc = 0x3D7A74u;
    SET_GPR_U32(ctx, 31, 0x3D7A7Cu);
    ctx->pc = 0x3D7A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7A74u;
    // 0x3d7a78: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB28u, 0x3D7A74u, 0x3D7A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7A7Cu;
label_3d7a7c:
    // 0x3d7a7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d7a7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7a80: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d7a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7a84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d7a84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7a88: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3d7a88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7a8c: 0xc0f6452  jal         func_3D9148
    ctx->pc = 0x3D7A8Cu;
    SET_GPR_U32(ctx, 31, 0x3D7A94u);
    ctx->pc = 0x3D7A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7A8Cu;
    // 0x3d7a90: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9148u, 0x3D7A8Cu, 0x3D7A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7A94u;
label_3d7a94:
    // 0x3d7a94: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d7a94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d7a98: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x3d7a98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3d7a9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d7a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7aa0: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D7AA0u;
    SET_GPR_U32(ctx, 31, 0x3D7AA8u);
    ctx->pc = 0x3D7AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7AA0u;
    // 0x3d7aa4: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D7AA0u, 0x3D7AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7AA8u;
label_3d7aa8:
    // 0x3d7aa8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3d7aa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3d7aac:
    // 0x3d7aac: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3d7aacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3d7ab0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3d7ab0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3d7ab4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3d7ab4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3d7ab8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3d7ab8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d7abc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3d7abcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d7ac0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x3d7ac0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d7ac4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x3d7ac4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d7ac8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d7ac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d7acc: 0x3e00008  jr          $ra
    ctx->pc = 0x3D7ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D7AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7ACCu;
        // 0x3d7ad0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D7ACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D7AD4u;
    // 0x3d7ad4: 0x0  nop
    ctx->pc = 0x3d7ad4u;
    // NOP
    // 0x3d7ad8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d7ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3d7adc: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x3d7adcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7ae0: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x3d7ae0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7ae4: 0x3c07706c  lui         $a3, 0x706C
    ctx->pc = 0x3d7ae4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)28780 << 16));
    // 0x3d7ae8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d7ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d7aec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d7aecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7af0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3d7af0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3d7af4: 0xc0f573c  jal         func_3D5CF0
    ctx->pc = 0x3D7AF4u;
    SET_GPR_U32(ctx, 31, 0x3D7AFCu);
    ctx->pc = 0x3D7AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7AF4u;
    // 0x3d7af8: 0x34e76179  ori         $a3, $a3, 0x6179 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)24953);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CF0u, 0x3D7AF4u, 0x3D7AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7AFCu;
label_3d7afc:
    // 0x3d7afc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d7afcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d7b00: 0x3e00008  jr          $ra
    ctx->pc = 0x3D7B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D7B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7B00u;
        // 0x3d7b04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D7B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D7B08u;
    // 0x3d7b08: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3d7b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3d7b0c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3d7b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3d7b10: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3d7b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3d7b14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d7b14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7b18: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3d7b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3d7b1c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3d7b1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7b20: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3d7b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3d7b24: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3d7b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x3d7b28: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3d7b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x3d7b2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d7b2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d7b30: 0x8e251a74  lw          $a1, 0x1A74($s1)
    ctx->pc = 0x3d7b30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6772)));
    // 0x3d7b34: 0x24a2fffb  addiu       $v0, $a1, -0x5
    ctx->pc = 0x3d7b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967291));
    // 0x3d7b38: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x3d7b38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x3d7b3c: 0x1040005e  beqz        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x3D7B3Cu;
    {
        const bool branch_taken_0x3d7b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7B3Cu;
        // 0x3d7b40: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7b3c) {
            ctx->pc = 0x3D7CB8u;
            goto label_3d7cb8;
        }
    }
    ctx->pc = 0x3D7B44u;
    // 0x3d7b44: 0xc0f634e  jal         func_3D8D38
    ctx->pc = 0x3D7B44u;
    SET_GPR_U32(ctx, 31, 0x3D7B4Cu);
    ctx->pc = 0x3D8D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D38u, 0x3D7B44u, 0x3D7B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7B4Cu;
label_3d7b4c:
    // 0x3d7b4c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3d7b4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7b50: 0x12400058  beqz        $s2, . + 4 + (0x58 << 2)
    ctx->pc = 0x3D7B50u;
    {
        const bool branch_taken_0x3d7b50 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7B50u;
        // 0x3d7b54: 0x240400a4  addiu       $a0, $zero, 0xA4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7b50) {
            ctx->pc = 0x3D7CB4u;
            goto label_3d7cb4;
        }
    }
    ctx->pc = 0x3D7B58u;
    // 0x3d7b58: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x3d7b58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3d7b5c: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d7b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d7b60: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3D7B60u;
    SET_GPR_U32(ctx, 31, 0x3D7B68u);
    ctx->pc = 0x3D7B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7B60u;
    // 0x3d7b64: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3D7B60u, 0x3D7B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7B68u;
label_3d7b68:
    // 0x3d7b68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d7b68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7b6c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3d7b6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7b70: 0x262617f0  addiu       $a2, $s1, 0x17F0
    ctx->pc = 0x3d7b70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 6128));
    // 0x3d7b74: 0xc0f661c  jal         func_3D9870
    ctx->pc = 0x3D7B74u;
    SET_GPR_U32(ctx, 31, 0x3D7B7Cu);
    ctx->pc = 0x3D7B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7B74u;
    // 0x3d7b78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9870u, 0x3D7B74u, 0x3D7B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7B7Cu;
label_3d7b7c:
    // 0x3d7b7c: 0x2615000c  addiu       $s5, $s0, 0xC
    ctx->pc = 0x3d7b7cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x3d7b80: 0x8e251a74  lw          $a1, 0x1A74($s1)
    ctx->pc = 0x3d7b80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6772)));
    // 0x3d7b84: 0xc0f6344  jal         func_3D8D10
    ctx->pc = 0x3D7B84u;
    SET_GPR_U32(ctx, 31, 0x3D7B8Cu);
    ctx->pc = 0x3D7B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7B84u;
    // 0x3d7b88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D10u, 0x3D7B84u, 0x3D7B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7B8Cu;
label_3d7b8c:
    // 0x3d7b8c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3d7b8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7b90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d7b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7b94: 0xc0f6c66  jal         func_3DB198
    ctx->pc = 0x3D7B94u;
    SET_GPR_U32(ctx, 31, 0x3D7B9Cu);
    ctx->pc = 0x3D7B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7B94u;
    // 0x3d7b98: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB198u, 0x3D7B94u, 0x3D7B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7B9Cu;
label_3d7b9c:
    // 0x3d7b9c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3d7b9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7ba0: 0x16600009  bnez        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x3D7BA0u;
    {
        const bool branch_taken_0x3d7ba0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D7BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7BA0u;
        // 0x3d7ba4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7ba0) {
            ctx->pc = 0x3D7BC8u;
            goto label_3d7bc8;
        }
    }
    ctx->pc = 0x3D7BA8u;
    // 0x3d7ba8: 0xc0f6a44  jal         func_3DA910
    ctx->pc = 0x3D7BA8u;
    SET_GPR_U32(ctx, 31, 0x3D7BB0u);
    ctx->pc = 0x3D7BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7BA8u;
    // 0x3d7bac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA910u, 0x3D7BA8u, 0x3D7BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7BB0u;
label_3d7bb0:
    // 0x3d7bb0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d7bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7bb4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3d7bb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7bb8: 0xc0f6c34  jal         func_3DB0D0
    ctx->pc = 0x3D7BB8u;
    SET_GPR_U32(ctx, 31, 0x3D7BC0u);
    ctx->pc = 0x3D7BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7BB8u;
    // 0x3d7bbc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB0D0u, 0x3D7BB8u, 0x3D7BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7BC0u;
label_3d7bc0:
    // 0x3d7bc0: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x3D7BC0u;
    {
        const bool branch_taken_0x3d7bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7BC0u;
        // 0x3d7bc4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7bc0) {
            ctx->pc = 0x3D7CA4u;
            goto label_3d7ca4;
        }
    }
    ctx->pc = 0x3D7BC8u;
label_3d7bc8:
    // 0x3d7bc8: 0xc0f6a98  jal         func_3DAA60
    ctx->pc = 0x3D7BC8u;
    SET_GPR_U32(ctx, 31, 0x3D7BD0u);
    ctx->pc = 0x3D7BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7BC8u;
    // 0x3d7bcc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAA60u, 0x3D7BC8u, 0x3D7BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7BD0u;
label_3d7bd0:
    // 0x3d7bd0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3d7bd0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7bd4: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x3d7bd4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7bd8: 0x2121025  or          $v0, $s0, $s2
    ctx->pc = 0x3d7bd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 18));
    // 0x3d7bdc: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3d7bdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3d7be0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3D7BE0u;
    {
        const bool branch_taken_0x3d7be0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7BE0u;
        // 0x3d7be4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7be0) {
            ctx->pc = 0x3D7C40u;
            goto label_3d7c40;
        }
    }
    ctx->pc = 0x3D7BE8u;
    // 0x3d7be8: 0x260200a0  addiu       $v0, $s0, 0xA0
    ctx->pc = 0x3d7be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
label_3d7bec:
    // 0x3d7bec: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x3d7becu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3d7bf0: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x3d7bf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3d7bf4: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x3d7bf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3d7bf8: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x3d7bf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3d7bfc: 0x68660017  ldl         $a2, 0x17($v1)
    ctx->pc = 0x3d7bfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3d7c00: 0x6c660010  ldr         $a2, 0x10($v1)
    ctx->pc = 0x3d7c00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3d7c04: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x3d7c04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3d7c08: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x3d7c08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3d7c0c: 0xb0e40007  sdl         $a0, 0x7($a3)
    ctx->pc = 0x3d7c0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7c10: 0xb4e40000  sdr         $a0, 0x0($a3)
    ctx->pc = 0x3d7c10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7c14: 0xb0e5000f  sdl         $a1, 0xF($a3)
    ctx->pc = 0x3d7c14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7c18: 0xb4e50008  sdr         $a1, 0x8($a3)
    ctx->pc = 0x3d7c18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7c1c: 0xb0e60017  sdl         $a2, 0x17($a3)
    ctx->pc = 0x3d7c1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7c20: 0xb4e60010  sdr         $a2, 0x10($a3)
    ctx->pc = 0x3d7c20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7c24: 0xb0e8001f  sdl         $t0, 0x1F($a3)
    ctx->pc = 0x3d7c24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7c28: 0xb4e80018  sdr         $t0, 0x18($a3)
    ctx->pc = 0x3d7c28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7c2c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3d7c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3d7c30: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3D7C30u;
    {
        const bool branch_taken_0x3d7c30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D7C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7C30u;
        // 0x3d7c34: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7c30) {
            ctx->pc = 0x3D7BECu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d7bec;
        }
    }
    ctx->pc = 0x3D7C38u;
    // 0x3d7c38: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3D7C38u;
    {
        const bool branch_taken_0x3d7c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d7c38) {
            ctx->pc = 0x3D7C70u;
            goto label_3d7c70;
        }
    }
    ctx->pc = 0x3D7C40u;
label_3d7c40:
    // 0x3d7c40: 0x260200a0  addiu       $v0, $s0, 0xA0
    ctx->pc = 0x3d7c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
label_3d7c44:
    // 0x3d7c44: 0xdc690000  ld          $t1, 0x0($v1)
    ctx->pc = 0x3d7c44u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3d7c48: 0xdc6a0008  ld          $t2, 0x8($v1)
    ctx->pc = 0x3d7c48u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3d7c4c: 0xdc640010  ld          $a0, 0x10($v1)
    ctx->pc = 0x3d7c4cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3d7c50: 0xdc650018  ld          $a1, 0x18($v1)
    ctx->pc = 0x3d7c50u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3d7c54: 0xfce90000  sd          $t1, 0x0($a3)
    ctx->pc = 0x3d7c54u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 9));
    // 0x3d7c58: 0xfcea0008  sd          $t2, 0x8($a3)
    ctx->pc = 0x3d7c58u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 10));
    // 0x3d7c5c: 0xfce40010  sd          $a0, 0x10($a3)
    ctx->pc = 0x3d7c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 16), GPR_U64(ctx, 4));
    // 0x3d7c60: 0xfce50018  sd          $a1, 0x18($a3)
    ctx->pc = 0x3d7c60u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 24), GPR_U64(ctx, 5));
    // 0x3d7c64: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3d7c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3d7c68: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3D7C68u;
    {
        const bool branch_taken_0x3d7c68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D7C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7C68u;
        // 0x3d7c6c: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7c68) {
            ctx->pc = 0x3D7C44u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d7c44;
        }
    }
    ctx->pc = 0x3D7C70u;
label_3d7c70:
    // 0x3d7c70: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x3d7c70u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3d7c74: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d7c74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7c78: 0xace80000  sw          $t0, 0x0($a3)
    ctx->pc = 0x3d7c78u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 8));
    // 0x3d7c7c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3d7c7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7c80: 0xc0f6a74  jal         func_3DA9D0
    ctx->pc = 0x3D7C80u;
    SET_GPR_U32(ctx, 31, 0x3D7C88u);
    ctx->pc = 0x3D7C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7C80u;
    // 0x3d7c84: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA9D0u, 0x3D7C80u, 0x3D7C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7C88u;
label_3d7c88:
    // 0x3d7c88: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d7c88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d7c8c: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x3d7c8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3d7c90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d7c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7c94: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D7C94u;
    SET_GPR_U32(ctx, 31, 0x3D7C9Cu);
    ctx->pc = 0x3D7C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7C94u;
    // 0x3d7c98: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D7C94u, 0x3D7C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7C9Cu;
label_3d7c9c:
    // 0x3d7c9c: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x3d7c9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7ca0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3d7ca0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d7ca4:
    // 0x3d7ca4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d7ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7ca8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3d7ca8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7cac: 0xc0f6452  jal         func_3D9148
    ctx->pc = 0x3D7CACu;
    SET_GPR_U32(ctx, 31, 0x3D7CB4u);
    ctx->pc = 0x3D7CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7CACu;
    // 0x3d7cb0: 0x8c851a74  lw          $a1, 0x1A74($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6772)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9148u, 0x3D7CACu, 0x3D7CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7CB4u;
label_3d7cb4:
    // 0x3d7cb4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3d7cb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3d7cb8:
    // 0x3d7cb8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3d7cb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3d7cbc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3d7cbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d7cc0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3d7cc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d7cc4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3d7cc4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d7cc8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3d7cc8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d7ccc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d7cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d7cd0: 0x3e00008  jr          $ra
    ctx->pc = 0x3D7CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D7CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7CD0u;
        // 0x3d7cd4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D7CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D7CD8u;
    // 0x3d7cd8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3d7cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3d7cdc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3d7cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d7ce0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3d7ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3d7ce4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3d7ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3d7ce8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3d7ce8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7cec: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3d7cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3d7cf0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3d7cf0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7cf4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3d7cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3d7cf8: 0x26501ffc  addiu       $s0, $s2, 0x1FFC
    ctx->pc = 0x3d7cf8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 8188));
    // 0x3d7cfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d7cfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d7d00: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d7d00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d7d04: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3d7d04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7d08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d7d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7d0c: 0x24a50250  addiu       $a1, $a1, 0x250
    ctx->pc = 0x3d7d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 592));
    // 0x3d7d10: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D7D10u;
    SET_GPR_U32(ctx, 31, 0x3D7D18u);
    ctx->pc = 0x3D7D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7D10u;
    // 0x3d7d14: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D7D10u, 0x3D7D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7D18u;
label_3d7d18:
    // 0x3d7d18: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x3d7d18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3d7d1c: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D7D1Cu;
    SET_GPR_U32(ctx, 31, 0x3D7D24u);
    ctx->pc = 0x3D7D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7D1Cu;
    // 0x3d7d20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D7D1Cu, 0x3D7D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7D24u;
label_3d7d24:
    // 0x3d7d24: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d7d24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d7d28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d7d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7d2c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3d7d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x3d7d30: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D7D30u;
    SET_GPR_U32(ctx, 31, 0x3D7D38u);
    ctx->pc = 0x3D7D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7D30u;
    // 0x3d7d34: 0x24a50258  addiu       $a1, $a1, 0x258 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D7D30u, 0x3D7D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7D38u;
label_3d7d38:
    // 0x3d7d38: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3d7d38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3d7d3c: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D7D3Cu;
    SET_GPR_U32(ctx, 31, 0x3D7D44u);
    ctx->pc = 0x3D7D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7D3Cu;
    // 0x3d7d40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D7D3Cu, 0x3D7D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7D44u;
label_3d7d44:
    // 0x3d7d44: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d7d44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d7d48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d7d48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7d4c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x3d7d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x3d7d50: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D7D50u;
    SET_GPR_U32(ctx, 31, 0x3D7D58u);
    ctx->pc = 0x3D7D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7D50u;
    // 0x3d7d54: 0x24a50260  addiu       $a1, $a1, 0x260 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D7D50u, 0x3D7D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7D58u;
label_3d7d58:
    // 0x3d7d58: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x3d7d58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3d7d5c: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D7D5Cu;
    SET_GPR_U32(ctx, 31, 0x3D7D64u);
    ctx->pc = 0x3D7D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7D5Cu;
    // 0x3d7d60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D7D5Cu, 0x3D7D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7D64u;
label_3d7d64:
    // 0x3d7d64: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d7d64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d7d68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d7d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7d6c: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x3d7d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x3d7d70: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D7D70u;
    SET_GPR_U32(ctx, 31, 0x3D7D78u);
    ctx->pc = 0x3D7D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7D70u;
    // 0x3d7d74: 0x24a50268  addiu       $a1, $a1, 0x268 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D7D70u, 0x3D7D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7D78u;
label_3d7d78:
    // 0x3d7d78: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x3d7d78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x3d7d7c: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D7D7Cu;
    SET_GPR_U32(ctx, 31, 0x3D7D84u);
    ctx->pc = 0x3D7D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7D7Cu;
    // 0x3d7d80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D7D7Cu, 0x3D7D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7D84u;
label_3d7d84:
    // 0x3d7d84: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d7d84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d7d88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d7d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7d8c: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x3d7d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x3d7d90: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D7D90u;
    SET_GPR_U32(ctx, 31, 0x3D7D98u);
    ctx->pc = 0x3D7D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7D90u;
    // 0x3d7d94: 0x24a50270  addiu       $a1, $a1, 0x270 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D7D90u, 0x3D7D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7D98u;
label_3d7d98:
    // 0x3d7d98: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x3d7d98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x3d7d9c: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D7D9Cu;
    SET_GPR_U32(ctx, 31, 0x3D7DA4u);
    ctx->pc = 0x3D7DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7D9Cu;
    // 0x3d7da0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D7D9Cu, 0x3D7DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7DA4u;
label_3d7da4:
    // 0x3d7da4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d7da4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d7da8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d7da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7dac: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3d7dacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x3d7db0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D7DB0u;
    SET_GPR_U32(ctx, 31, 0x3D7DB8u);
    ctx->pc = 0x3D7DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7DB0u;
    // 0x3d7db4: 0x24a50278  addiu       $a1, $a1, 0x278 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D7DB0u, 0x3D7DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7DB8u;
label_3d7db8:
    // 0x3d7db8: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x3d7db8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x3d7dbc: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D7DBCu;
    SET_GPR_U32(ctx, 31, 0x3D7DC4u);
    ctx->pc = 0x3D7DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7DBCu;
    // 0x3d7dc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D7DBCu, 0x3D7DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7DC4u;
label_3d7dc4:
    // 0x3d7dc4: 0x3c077374  lui         $a3, 0x7374
    ctx->pc = 0x3d7dc4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)29556 << 16));
    // 0x3d7dc8: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x3d7dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x3d7dcc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d7dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7dd0: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x3d7dd0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7dd4: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x3d7dd4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7dd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d7dd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7ddc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3d7ddcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3d7de0: 0xc0f573c  jal         func_3D5CF0
    ctx->pc = 0x3D7DE0u;
    SET_GPR_U32(ctx, 31, 0x3D7DE8u);
    ctx->pc = 0x3D7DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7DE0u;
    // 0x3d7de4: 0x34e76174  ori         $a3, $a3, 0x6174 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)24948);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CF0u, 0x3D7DE0u, 0x3D7DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7DE8u;
label_3d7de8:
    // 0x3d7de8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3d7de8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d7dec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3d7decu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d7df0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3d7df0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d7df4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3d7df4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d7df8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d7df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d7dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x3D7DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D7E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7DFCu;
        // 0x3d7e00: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D7DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D7E04u;
    // 0x3d7e04: 0x0  nop
    ctx->pc = 0x3d7e04u;
    // NOP
    // 0x3d7e08: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3d7e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3d7e0c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3d7e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3d7e10: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3d7e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3d7e14: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3d7e14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7e18: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3d7e18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7e1c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3d7e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3d7e20: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3d7e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3d7e24: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3d7e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3d7e28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d7e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d7e2c: 0xc0f634e  jal         func_3D8D38
    ctx->pc = 0x3D7E2Cu;
    SET_GPR_U32(ctx, 31, 0x3D7E34u);
    ctx->pc = 0x3D7E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7E2Cu;
    // 0x3d7e30: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D38u, 0x3D7E2Cu, 0x3D7E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7E34u;
label_3d7e34:
    // 0x3d7e34: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3d7e34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7e38: 0x12400080  beqz        $s2, . + 4 + (0x80 << 2)
    ctx->pc = 0x3D7E38u;
    {
        const bool branch_taken_0x3d7e38 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7E38u;
        // 0x3d7e3c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7e38) {
            ctx->pc = 0x3D803Cu;
            goto label_3d803c;
        }
    }
    ctx->pc = 0x3D7E40u;
    // 0x3d7e40: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x3d7e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3d7e44: 0xc0f6344  jal         func_3D8D10
    ctx->pc = 0x3D7E44u;
    SET_GPR_U32(ctx, 31, 0x3D7E4Cu);
    ctx->pc = 0x3D7E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7E44u;
    // 0x3d7e48: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D10u, 0x3D7E44u, 0x3D7E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7E4Cu;
label_3d7e4c:
    // 0x3d7e4c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d7e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d7e50: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3d7e50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7e54: 0x24a50240  addiu       $a1, $a1, 0x240
    ctx->pc = 0x3d7e54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 576));
    // 0x3d7e58: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D7E58u;
    SET_GPR_U32(ctx, 31, 0x3D7E60u);
    ctx->pc = 0x3D7E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7E58u;
    // 0x3d7e5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D7E58u, 0x3D7E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7E60u;
label_3d7e60:
    // 0x3d7e60: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x3D7E60u;
    {
        const bool branch_taken_0x3d7e60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7E60u;
        // 0x3d7e64: 0x240400e8  addiu       $a0, $zero, 0xE8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7e60) {
            ctx->pc = 0x3D7FBCu;
            goto label_3d7fbc;
        }
    }
    ctx->pc = 0x3D7E68u;
    // 0x3d7e68: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x3d7e68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3d7e6c: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d7e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d7e70: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3D7E70u;
    SET_GPR_U32(ctx, 31, 0x3D7E78u);
    ctx->pc = 0x3D7E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7E70u;
    // 0x3d7e74: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3D7E70u, 0x3D7E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7E78u;
label_3d7e78:
    // 0x3d7e78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d7e78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7e7c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3d7e7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7e80: 0xc0f682a  jal         func_3DA0A8
    ctx->pc = 0x3D7E80u;
    SET_GPR_U32(ctx, 31, 0x3D7E88u);
    ctx->pc = 0x3D7E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7E80u;
    // 0x3d7e84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA0A8u, 0x3D7E80u, 0x3D7E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7E88u;
label_3d7e88:
    // 0x3d7e88: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3d7e88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d7e8c: 0xc0f6cea  jal         func_3DB3A8
    ctx->pc = 0x3D7E8Cu;
    SET_GPR_U32(ctx, 31, 0x3D7E94u);
    ctx->pc = 0x3D7E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7E8Cu;
    // 0x3d7e90: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB3A8u, 0x3D7E8Cu, 0x3D7E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7E94u;
label_3d7e94:
    // 0x3d7e94: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d7e94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7e98: 0x1220003b  beqz        $s1, . + 4 + (0x3B << 2)
    ctx->pc = 0x3D7E98u;
    {
        const bool branch_taken_0x3d7e98 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7E98u;
        // 0x3d7e9c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7e98) {
            ctx->pc = 0x3D7F88u;
            goto label_3d7f88;
        }
    }
    ctx->pc = 0x3D7EA0u;
    // 0x3d7ea0: 0xc0f6a98  jal         func_3DAA60
    ctx->pc = 0x3D7EA0u;
    SET_GPR_U32(ctx, 31, 0x3D7EA8u);
    ctx->pc = 0x3D7EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7EA0u;
    // 0x3d7ea4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAA60u, 0x3D7EA0u, 0x3D7EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7EA8u;
label_3d7ea8:
    // 0x3d7ea8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3d7ea8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7eac: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x3d7eacu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7eb0: 0x2121025  or          $v0, $s0, $s2
    ctx->pc = 0x3d7eb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 18));
    // 0x3d7eb4: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3d7eb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3d7eb8: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3D7EB8u;
    {
        const bool branch_taken_0x3d7eb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7EB8u;
        // 0x3d7ebc: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7eb8) {
            ctx->pc = 0x3D7F18u;
            goto label_3d7f18;
        }
    }
    ctx->pc = 0x3D7EC0u;
    // 0x3d7ec0: 0x260200e0  addiu       $v0, $s0, 0xE0
    ctx->pc = 0x3d7ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 224));
label_3d7ec4:
    // 0x3d7ec4: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x3d7ec4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3d7ec8: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x3d7ec8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3d7ecc: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x3d7eccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3d7ed0: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x3d7ed0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3d7ed4: 0x68660017  ldl         $a2, 0x17($v1)
    ctx->pc = 0x3d7ed4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3d7ed8: 0x6c660010  ldr         $a2, 0x10($v1)
    ctx->pc = 0x3d7ed8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3d7edc: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x3d7edcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3d7ee0: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x3d7ee0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3d7ee4: 0xb0e40007  sdl         $a0, 0x7($a3)
    ctx->pc = 0x3d7ee4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7ee8: 0xb4e40000  sdr         $a0, 0x0($a3)
    ctx->pc = 0x3d7ee8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7eec: 0xb0e5000f  sdl         $a1, 0xF($a3)
    ctx->pc = 0x3d7eecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7ef0: 0xb4e50008  sdr         $a1, 0x8($a3)
    ctx->pc = 0x3d7ef0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7ef4: 0xb0e60017  sdl         $a2, 0x17($a3)
    ctx->pc = 0x3d7ef4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7ef8: 0xb4e60010  sdr         $a2, 0x10($a3)
    ctx->pc = 0x3d7ef8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7efc: 0xb0e8001f  sdl         $t0, 0x1F($a3)
    ctx->pc = 0x3d7efcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7f00: 0xb4e80018  sdr         $t0, 0x18($a3)
    ctx->pc = 0x3d7f00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7f04: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3d7f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3d7f08: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3D7F08u;
    {
        const bool branch_taken_0x3d7f08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D7F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7F08u;
        // 0x3d7f0c: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7f08) {
            ctx->pc = 0x3D7EC4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d7ec4;
        }
    }
    ctx->pc = 0x3D7F10u;
    // 0x3d7f10: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3D7F10u;
    {
        const bool branch_taken_0x3d7f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d7f10) {
            ctx->pc = 0x3D7F48u;
            goto label_3d7f48;
        }
    }
    ctx->pc = 0x3D7F18u;
label_3d7f18:
    // 0x3d7f18: 0x260200e0  addiu       $v0, $s0, 0xE0
    ctx->pc = 0x3d7f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 224));
label_3d7f1c:
    // 0x3d7f1c: 0xdc690000  ld          $t1, 0x0($v1)
    ctx->pc = 0x3d7f1cu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3d7f20: 0xdc6a0008  ld          $t2, 0x8($v1)
    ctx->pc = 0x3d7f20u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3d7f24: 0xdc640010  ld          $a0, 0x10($v1)
    ctx->pc = 0x3d7f24u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3d7f28: 0xdc650018  ld          $a1, 0x18($v1)
    ctx->pc = 0x3d7f28u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3d7f2c: 0xfce90000  sd          $t1, 0x0($a3)
    ctx->pc = 0x3d7f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 9));
    // 0x3d7f30: 0xfcea0008  sd          $t2, 0x8($a3)
    ctx->pc = 0x3d7f30u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 10));
    // 0x3d7f34: 0xfce40010  sd          $a0, 0x10($a3)
    ctx->pc = 0x3d7f34u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 16), GPR_U64(ctx, 4));
    // 0x3d7f38: 0xfce50018  sd          $a1, 0x18($a3)
    ctx->pc = 0x3d7f38u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 24), GPR_U64(ctx, 5));
    // 0x3d7f3c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3d7f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3d7f40: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3D7F40u;
    {
        const bool branch_taken_0x3d7f40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D7F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7F40u;
        // 0x3d7f44: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7f40) {
            ctx->pc = 0x3D7F1Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d7f1c;
        }
    }
    ctx->pc = 0x3D7F48u;
label_3d7f48:
    // 0x3d7f48: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x3d7f48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3d7f4c: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x3d7f4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3d7f50: 0xb0e80007  sdl         $t0, 0x7($a3)
    ctx->pc = 0x3d7f50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7f54: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d7f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7f58: 0xb4e80000  sdr         $t0, 0x0($a3)
    ctx->pc = 0x3d7f58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7f5c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3d7f5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7f60: 0xc0f6a74  jal         func_3DA9D0
    ctx->pc = 0x3D7F60u;
    SET_GPR_U32(ctx, 31, 0x3D7F68u);
    ctx->pc = 0x3D7F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7F60u;
    // 0x3d7f64: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA9D0u, 0x3D7F60u, 0x3D7F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7F68u;
label_3d7f68:
    // 0x3d7f68: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d7f68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d7f6c: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x3d7f6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3d7f70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d7f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7f74: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D7F74u;
    SET_GPR_U32(ctx, 31, 0x3D7F7Cu);
    ctx->pc = 0x3D7F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7F74u;
    // 0x3d7f78: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D7F74u, 0x3D7F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7F7Cu;
label_3d7f7c:
    // 0x3d7f7c: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x3d7f7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7f80: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3D7F80u;
    {
        const bool branch_taken_0x3d7f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7F80u;
        // 0x3d7f84: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7f80) {
            ctx->pc = 0x3D7FA4u;
            goto label_3d7fa4;
        }
    }
    ctx->pc = 0x3D7F88u;
label_3d7f88:
    // 0x3d7f88: 0xc0f6a44  jal         func_3DA910
    ctx->pc = 0x3D7F88u;
    SET_GPR_U32(ctx, 31, 0x3D7F90u);
    ctx->pc = 0x3D7F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7F88u;
    // 0x3d7f8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA910u, 0x3D7F88u, 0x3D7F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7F90u;
label_3d7f90:
    // 0x3d7f90: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3d7f90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d7f94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d7f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7f98: 0xc0f6cb0  jal         func_3DB2C0
    ctx->pc = 0x3D7F98u;
    SET_GPR_U32(ctx, 31, 0x3D7FA0u);
    ctx->pc = 0x3D7F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7F98u;
    // 0x3d7f9c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB2C0u, 0x3D7F98u, 0x3D7FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7FA0u;
label_3d7fa0:
    // 0x3d7fa0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x3d7fa0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3d7fa4:
    // 0x3d7fa4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d7fa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7fa8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3d7fa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7fac: 0xc0f6452  jal         func_3D9148
    ctx->pc = 0x3D7FACu;
    SET_GPR_U32(ctx, 31, 0x3D7FB4u);
    ctx->pc = 0x3D7FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7FACu;
    // 0x3d7fb0: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9148u, 0x3D7FACu, 0x3D7FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7FB4u;
label_3d7fb4:
    // 0x3d7fb4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x3D7FB4u;
    {
        const bool branch_taken_0x3d7fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7FB4u;
        // 0x3d7fb8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7fb4) {
            ctx->pc = 0x3D803Cu;
            goto label_3d803c;
        }
    }
    ctx->pc = 0x3D7FBCu;
label_3d7fbc:
    // 0x3d7fbc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d7fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d7fc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d7fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7fc4: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D7FC4u;
    SET_GPR_U32(ctx, 31, 0x3D7FCCu);
    ctx->pc = 0x3D7FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7FC4u;
    // 0x3d7fc8: 0x24a50248  addiu       $a1, $a1, 0x248 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D7FC4u, 0x3D7FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7FCCu;
label_3d7fcc:
    // 0x3d7fcc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d7fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7fd0: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D7FD0u;
    SET_GPR_U32(ctx, 31, 0x3D7FD8u);
    ctx->pc = 0x3D7FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7FD0u;
    // 0x3d7fd4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D7FD0u, 0x3D7FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7FD8u;
label_3d7fd8:
    // 0x3d7fd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d7fd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7fdc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d7fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7fe0: 0xc0f6cea  jal         func_3DB3A8
    ctx->pc = 0x3D7FE0u;
    SET_GPR_U32(ctx, 31, 0x3D7FE8u);
    ctx->pc = 0x3D7FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7FE0u;
    // 0x3d7fe4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB3A8u, 0x3D7FE0u, 0x3D7FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7FE8u;
label_3d7fe8:
    // 0x3d7fe8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d7fe8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7fec: 0x52200013  beql        $s1, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x3D7FECu;
    {
        const bool branch_taken_0x3d7fec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d7fec) {
            ctx->pc = 0x3D7FF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D7FECu;
            // 0x3d7ff0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D803Cu;
            goto label_3d803c;
        }
    }
    ctx->pc = 0x3D7FF4u;
    // 0x3d7ff4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3d7ff4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7ff8: 0xc0f6d00  jal         func_3DB400
    ctx->pc = 0x3D7FF8u;
    SET_GPR_U32(ctx, 31, 0x3D8000u);
    ctx->pc = 0x3D7FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7FF8u;
    // 0x3d7ffc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB400u, 0x3D7FF8u, 0x3D8000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8000u;
label_3d8000:
    // 0x3d8000: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d8000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8004: 0xc0f6aca  jal         func_3DAB28
    ctx->pc = 0x3D8004u;
    SET_GPR_U32(ctx, 31, 0x3D800Cu);
    ctx->pc = 0x3D8008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8004u;
    // 0x3d8008: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB28u, 0x3D8004u, 0x3D800Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D800Cu;
label_3d800c:
    // 0x3d800c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d800cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8010: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d8010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8014: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x3d8014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3d8018: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3d8018u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d801c: 0xc0f6452  jal         func_3D9148
    ctx->pc = 0x3D801Cu;
    SET_GPR_U32(ctx, 31, 0x3D8024u);
    ctx->pc = 0x3D8020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D801Cu;
    // 0x3d8020: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9148u, 0x3D801Cu, 0x3D8024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8024u;
label_3d8024:
    // 0x3d8024: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d8024u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d8028: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x3d8028u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3d802c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d802cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8030: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D8030u;
    SET_GPR_U32(ctx, 31, 0x3D8038u);
    ctx->pc = 0x3D8034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8030u;
    // 0x3d8034: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D8030u, 0x3D8038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8038u;
label_3d8038:
    // 0x3d8038: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3d8038u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3d803c:
    // 0x3d803c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3d803cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d8040: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3d8040u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d8044: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3d8044u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d8048: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3d8048u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d804c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d804cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d8050: 0x3e00008  jr          $ra
    ctx->pc = 0x3D8050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D8054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8050u;
        // 0x3d8054: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D8050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D8058u;
    // 0x3d8058: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x3d8058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x3d805c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x3d805cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x3d8060: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x3d8060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x3d8064: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3d8064u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8068: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x3d8068u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d806c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x3d806cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x3d8070: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x3d8070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x3d8074: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x3d8074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x3d8078: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x3d8078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x3d807c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x3d807cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x3d8080: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x3d8080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x3d8084: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x3d8084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x3d8088: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d8088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d808c: 0xc0f634e  jal         func_3D8D38
    ctx->pc = 0x3D808Cu;
    SET_GPR_U32(ctx, 31, 0x3D8094u);
    ctx->pc = 0x3D8090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D808Cu;
    // 0x3d8090: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D38u, 0x3D808Cu, 0x3D8094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8094u;
label_3d8094:
    // 0x3d8094: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3d8094u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8098: 0x124000e0  beqz        $s2, . + 4 + (0xE0 << 2)
    ctx->pc = 0x3D8098u;
    {
        const bool branch_taken_0x3d8098 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D809Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8098u;
        // 0x3d809c: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8098) {
            ctx->pc = 0x3D841Cu;
            goto label_3d841c;
        }
    }
    ctx->pc = 0x3D80A0u;
    // 0x3d80a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3d80a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d80a4: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D80A4u;
    SET_GPR_U32(ctx, 31, 0x3D80ACu);
    ctx->pc = 0x3D80A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D80A4u;
    // 0x3d80a8: 0x24a50248  addiu       $a1, $a1, 0x248 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D80A4u, 0x3D80ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D80ACu;
label_3d80ac:
    // 0x3d80ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d80acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d80b0: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D80B0u;
    SET_GPR_U32(ctx, 31, 0x3D80B8u);
    ctx->pc = 0x3D80B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D80B0u;
    // 0x3d80b4: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D80B0u, 0x3D80B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D80B8u;
label_3d80b8:
    // 0x3d80b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d80b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d80bc: 0x60000d7  bltz        $s0, . + 4 + (0xD7 << 2)
    ctx->pc = 0x3D80BCu;
    {
        const bool branch_taken_0x3d80bc = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x3D80C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D80BCu;
        // 0x3d80c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d80bc) {
            ctx->pc = 0x3D841Cu;
            goto label_3d841c;
        }
    }
    ctx->pc = 0x3D80C4u;
    // 0x3d80c4: 0xc0f6344  jal         func_3D8D10
    ctx->pc = 0x3D80C4u;
    SET_GPR_U32(ctx, 31, 0x3D80CCu);
    ctx->pc = 0x3D80C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D80C4u;
    // 0x3d80c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D10u, 0x3D80C4u, 0x3D80CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D80CCu;
label_3d80cc:
    // 0x3d80cc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d80ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d80d0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3d80d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d80d4: 0x24a50240  addiu       $a1, $a1, 0x240
    ctx->pc = 0x3d80d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 576));
    // 0x3d80d8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D80D8u;
    SET_GPR_U32(ctx, 31, 0x3D80E0u);
    ctx->pc = 0x3D80DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D80D8u;
    // 0x3d80dc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D80D8u, 0x3D80E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D80E0u;
label_3d80e0:
    // 0x3d80e0: 0x1040009b  beqz        $v0, . + 4 + (0x9B << 2)
    ctx->pc = 0x3D80E0u;
    {
        const bool branch_taken_0x3d80e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D80E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D80E0u;
        // 0x3d80e4: 0x3c056c61  lui         $a1, 0x6C61 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d80e0) {
            ctx->pc = 0x3D8350u;
            goto label_3d8350;
        }
    }
    ctx->pc = 0x3D80E8u;
    // 0x3d80e8: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x3d80e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3d80ec: 0x240401d4  addiu       $a0, $zero, 0x1D4
    ctx->pc = 0x3d80ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 468));
    // 0x3d80f0: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3D80F0u;
    SET_GPR_U32(ctx, 31, 0x3D80F8u);
    ctx->pc = 0x3D80F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D80F0u;
    // 0x3d80f4: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3D80F0u, 0x3D80F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D80F8u;
label_3d80f8:
    // 0x3d80f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d80f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d80fc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3d80fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8100: 0xc0f6714  jal         func_3D9C50
    ctx->pc = 0x3D8100u;
    SET_GPR_U32(ctx, 31, 0x3D8108u);
    ctx->pc = 0x3D8104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8100u;
    // 0x3d8104: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9C50u, 0x3D8100u, 0x3D8108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8108u;
label_3d8108:
    // 0x3d8108: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3d8108u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d810c: 0xc0f6cea  jal         func_3DB3A8
    ctx->pc = 0x3D810Cu;
    SET_GPR_U32(ctx, 31, 0x3D8114u);
    ctx->pc = 0x3D8110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D810Cu;
    // 0x3d8110: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB3A8u, 0x3D810Cu, 0x3D8114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8114u;
label_3d8114:
    // 0x3d8114: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d8114u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8118: 0x12200047  beqz        $s1, . + 4 + (0x47 << 2)
    ctx->pc = 0x3D8118u;
    {
        const bool branch_taken_0x3d8118 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D811Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8118u;
        // 0x3d811c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8118) {
            ctx->pc = 0x3D8238u;
            goto label_3d8238;
        }
    }
    ctx->pc = 0x3D8120u;
    // 0x3d8120: 0xc0f6a98  jal         func_3DAA60
    ctx->pc = 0x3D8120u;
    SET_GPR_U32(ctx, 31, 0x3D8128u);
    ctx->pc = 0x3D8124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8120u;
    // 0x3d8124: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAA60u, 0x3D8120u, 0x3D8128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8128u;
label_3d8128:
    // 0x3d8128: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3d8128u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d812c: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x3d812cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8130: 0x2121025  or          $v0, $s0, $s2
    ctx->pc = 0x3d8130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 18));
    // 0x3d8134: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3d8134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3d8138: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x3D8138u;
    {
        const bool branch_taken_0x3d8138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D813Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8138u;
        // 0x3d813c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8138) {
            ctx->pc = 0x3D81A4u;
            goto label_3d81a4;
        }
    }
    ctx->pc = 0x3D8140u;
    // 0x3d8140: 0x260201c0  addiu       $v0, $s0, 0x1C0
    ctx->pc = 0x3d8140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 448));
    // 0x3d8144: 0x3c170010  lui         $s7, 0x10
    ctx->pc = 0x3d8144u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
    // 0x3d8148: 0x3c160010  lui         $s6, 0x10
    ctx->pc = 0x3d8148u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16 << 16));
    // 0x3d814c: 0x3c1e0010  lui         $fp, 0x10
    ctx->pc = 0x3d814cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16 << 16));
label_3d8150:
    // 0x3d8150: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x3d8150u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3d8154: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x3d8154u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3d8158: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x3d8158u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3d815c: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x3d815cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3d8160: 0x68660017  ldl         $a2, 0x17($v1)
    ctx->pc = 0x3d8160u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3d8164: 0x6c660010  ldr         $a2, 0x10($v1)
    ctx->pc = 0x3d8164u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3d8168: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x3d8168u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3d816c: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x3d816cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3d8170: 0xb0e40007  sdl         $a0, 0x7($a3)
    ctx->pc = 0x3d8170u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d8174: 0xb4e40000  sdr         $a0, 0x0($a3)
    ctx->pc = 0x3d8174u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d8178: 0xb0e5000f  sdl         $a1, 0xF($a3)
    ctx->pc = 0x3d8178u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d817c: 0xb4e50008  sdr         $a1, 0x8($a3)
    ctx->pc = 0x3d817cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d8180: 0xb0e60017  sdl         $a2, 0x17($a3)
    ctx->pc = 0x3d8180u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d8184: 0xb4e60010  sdr         $a2, 0x10($a3)
    ctx->pc = 0x3d8184u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d8188: 0xb0e8001f  sdl         $t0, 0x1F($a3)
    ctx->pc = 0x3d8188u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d818c: 0xb4e80018  sdr         $t0, 0x18($a3)
    ctx->pc = 0x3d818cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d8190: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3d8190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3d8194: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3D8194u;
    {
        const bool branch_taken_0x3d8194 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D8198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8194u;
        // 0x3d8198: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8194) {
            ctx->pc = 0x3D8150u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d8150;
        }
    }
    ctx->pc = 0x3D819Cu;
    // 0x3d819c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x3D819Cu;
    {
        const bool branch_taken_0x3d819c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d819c) {
            ctx->pc = 0x3D81E0u;
            goto label_3d81e0;
        }
    }
    ctx->pc = 0x3D81A4u;
label_3d81a4:
    // 0x3d81a4: 0x260201c0  addiu       $v0, $s0, 0x1C0
    ctx->pc = 0x3d81a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 448));
    // 0x3d81a8: 0x3c170010  lui         $s7, 0x10
    ctx->pc = 0x3d81a8u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
    // 0x3d81ac: 0x3c160010  lui         $s6, 0x10
    ctx->pc = 0x3d81acu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16 << 16));
    // 0x3d81b0: 0x3c1e0010  lui         $fp, 0x10
    ctx->pc = 0x3d81b0u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16 << 16));
label_3d81b4:
    // 0x3d81b4: 0xdc690000  ld          $t1, 0x0($v1)
    ctx->pc = 0x3d81b4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3d81b8: 0xdc6a0008  ld          $t2, 0x8($v1)
    ctx->pc = 0x3d81b8u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3d81bc: 0xdc640010  ld          $a0, 0x10($v1)
    ctx->pc = 0x3d81bcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3d81c0: 0xdc650018  ld          $a1, 0x18($v1)
    ctx->pc = 0x3d81c0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3d81c4: 0xfce90000  sd          $t1, 0x0($a3)
    ctx->pc = 0x3d81c4u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 9));
    // 0x3d81c8: 0xfcea0008  sd          $t2, 0x8($a3)
    ctx->pc = 0x3d81c8u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 10));
    // 0x3d81cc: 0xfce40010  sd          $a0, 0x10($a3)
    ctx->pc = 0x3d81ccu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 16), GPR_U64(ctx, 4));
    // 0x3d81d0: 0xfce50018  sd          $a1, 0x18($a3)
    ctx->pc = 0x3d81d0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 24), GPR_U64(ctx, 5));
    // 0x3d81d4: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3d81d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3d81d8: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3D81D8u;
    {
        const bool branch_taken_0x3d81d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D81DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D81D8u;
        // 0x3d81dc: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d81d8) {
            ctx->pc = 0x3D81B4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d81b4;
        }
    }
    ctx->pc = 0x3D81E0u;
label_3d81e0:
    // 0x3d81e0: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x3d81e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3d81e4: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x3d81e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3d81e8: 0x6869000f  ldl         $t1, 0xF($v1)
    ctx->pc = 0x3d81e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x3d81ec: 0x6c690008  ldr         $t1, 0x8($v1)
    ctx->pc = 0x3d81ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x3d81f0: 0x8c6a0010  lw          $t2, 0x10($v1)
    ctx->pc = 0x3d81f0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3d81f4: 0xb0e80007  sdl         $t0, 0x7($a3)
    ctx->pc = 0x3d81f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d81f8: 0xb4e80000  sdr         $t0, 0x0($a3)
    ctx->pc = 0x3d81f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d81fc: 0xb0e9000f  sdl         $t1, 0xF($a3)
    ctx->pc = 0x3d81fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d8200: 0xb4e90008  sdr         $t1, 0x8($a3)
    ctx->pc = 0x3d8200u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d8204: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d8204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8208: 0xacea0010  sw          $t2, 0x10($a3)
    ctx->pc = 0x3d8208u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 10));
    // 0x3d820c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3d820cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8210: 0xc0f6a74  jal         func_3DA9D0
    ctx->pc = 0x3D8210u;
    SET_GPR_U32(ctx, 31, 0x3D8218u);
    ctx->pc = 0x3D8214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8210u;
    // 0x3d8214: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA9D0u, 0x3D8210u, 0x3D8218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8218u;
label_3d8218:
    // 0x3d8218: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d8218u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d821c: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x3d821cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3d8220: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d8220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8224: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D8224u;
    SET_GPR_U32(ctx, 31, 0x3D822Cu);
    ctx->pc = 0x3D8228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8224u;
    // 0x3d8228: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D8224u, 0x3D822Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D822Cu;
label_3d822c:
    // 0x3d822c: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x3d822cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8230: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x3D8230u;
    {
        const bool branch_taken_0x3d8230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D8234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8230u;
        // 0x3d8234: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8230) {
            ctx->pc = 0x3D8260u;
            goto label_3d8260;
        }
    }
    ctx->pc = 0x3D8238u;
label_3d8238:
    // 0x3d8238: 0xc0f6a44  jal         func_3DA910
    ctx->pc = 0x3D8238u;
    SET_GPR_U32(ctx, 31, 0x3D8240u);
    ctx->pc = 0x3D823Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8238u;
    // 0x3d823c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA910u, 0x3D8238u, 0x3D8240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8240u;
label_3d8240:
    // 0x3d8240: 0x3c170010  lui         $s7, 0x10
    ctx->pc = 0x3d8240u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
    // 0x3d8244: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3d8244u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d8248: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d8248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d824c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3d824cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8250: 0xc0f6cb0  jal         func_3DB2C0
    ctx->pc = 0x3D8250u;
    SET_GPR_U32(ctx, 31, 0x3D8258u);
    ctx->pc = 0x3D8254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8250u;
    // 0x3d8254: 0x3c160010  lui         $s6, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB2C0u, 0x3D8250u, 0x3D8258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8258u;
label_3d8258:
    // 0x3d8258: 0x3c1e0010  lui         $fp, 0x10
    ctx->pc = 0x3d8258u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16 << 16));
    // 0x3d825c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x3d825cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3d8260:
    // 0x3d8260: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3d8260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3d8264: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x3d8264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x3d8268: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x3d8268u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x3d826c: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x3D826Cu;
    {
        const bool branch_taken_0x3d826c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D8270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D826Cu;
        // 0x3d8270: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d826c) {
            ctx->pc = 0x3D833Cu;
            goto label_3d833c;
        }
    }
    ctx->pc = 0x3D8274u;
    // 0x3d8274: 0x266417e8  addiu       $a0, $s3, 0x17E8
    ctx->pc = 0x3d8274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 6120));
    // 0x3d8278: 0x2041025  or          $v0, $s0, $a0
    ctx->pc = 0x3d8278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 4));
    // 0x3d827c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3d827cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3d8280: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3D8280u;
    {
        const bool branch_taken_0x3d8280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D8284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8280u;
        // 0x3d8284: 0x200182d  daddu       $v1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8280) {
            ctx->pc = 0x3D82E0u;
            goto label_3d82e0;
        }
    }
    ctx->pc = 0x3D8288u;
    // 0x3d8288: 0x260201c0  addiu       $v0, $s0, 0x1C0
    ctx->pc = 0x3d8288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 448));
label_3d828c:
    // 0x3d828c: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x3d828cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3d8290: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x3d8290u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3d8294: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x3d8294u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3d8298: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x3d8298u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3d829c: 0x68680017  ldl         $t0, 0x17($v1)
    ctx->pc = 0x3d829cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3d82a0: 0x6c680010  ldr         $t0, 0x10($v1)
    ctx->pc = 0x3d82a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3d82a4: 0x6869001f  ldl         $t1, 0x1F($v1)
    ctx->pc = 0x3d82a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x3d82a8: 0x6c690018  ldr         $t1, 0x18($v1)
    ctx->pc = 0x3d82a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x3d82ac: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x3d82acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d82b0: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x3d82b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d82b4: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x3d82b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d82b8: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x3d82b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d82bc: 0xb0880017  sdl         $t0, 0x17($a0)
    ctx->pc = 0x3d82bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d82c0: 0xb4880010  sdr         $t0, 0x10($a0)
    ctx->pc = 0x3d82c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d82c4: 0xb089001f  sdl         $t1, 0x1F($a0)
    ctx->pc = 0x3d82c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d82c8: 0xb4890018  sdr         $t1, 0x18($a0)
    ctx->pc = 0x3d82c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d82cc: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3d82ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3d82d0: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3D82D0u;
    {
        const bool branch_taken_0x3d82d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D82D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D82D0u;
        // 0x3d82d4: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d82d0) {
            ctx->pc = 0x3D828Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d828c;
        }
    }
    ctx->pc = 0x3D82D8u;
    // 0x3d82d8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3D82D8u;
    {
        const bool branch_taken_0x3d82d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d82d8) {
            ctx->pc = 0x3D8310u;
            goto label_3d8310;
        }
    }
    ctx->pc = 0x3D82E0u;
label_3d82e0:
    // 0x3d82e0: 0x260201c0  addiu       $v0, $s0, 0x1C0
    ctx->pc = 0x3d82e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 448));
label_3d82e4:
    // 0x3d82e4: 0xdc6a0000  ld          $t2, 0x0($v1)
    ctx->pc = 0x3d82e4u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3d82e8: 0xdc650008  ld          $a1, 0x8($v1)
    ctx->pc = 0x3d82e8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3d82ec: 0xdc660010  ld          $a2, 0x10($v1)
    ctx->pc = 0x3d82ecu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3d82f0: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x3d82f0u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3d82f4: 0xfc8a0000  sd          $t2, 0x0($a0)
    ctx->pc = 0x3d82f4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 10));
    // 0x3d82f8: 0xfc850008  sd          $a1, 0x8($a0)
    ctx->pc = 0x3d82f8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 5));
    // 0x3d82fc: 0xfc860010  sd          $a2, 0x10($a0)
    ctx->pc = 0x3d82fcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 6));
    // 0x3d8300: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x3d8300u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
    // 0x3d8304: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3d8304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3d8308: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3D8308u;
    {
        const bool branch_taken_0x3d8308 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8308u;
        // 0x3d830c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8308) {
            ctx->pc = 0x3D82E4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d82e4;
        }
    }
    ctx->pc = 0x3D8310u;
label_3d8310:
    // 0x3d8310: 0x68690007  ldl         $t1, 0x7($v1)
    ctx->pc = 0x3d8310u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x3d8314: 0x6c690000  ldr         $t1, 0x0($v1)
    ctx->pc = 0x3d8314u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x3d8318: 0x686a000f  ldl         $t2, 0xF($v1)
    ctx->pc = 0x3d8318u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x3d831c: 0x6c6a0008  ldr         $t2, 0x8($v1)
    ctx->pc = 0x3d831cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x3d8320: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x3d8320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3d8324: 0xb0890007  sdl         $t1, 0x7($a0)
    ctx->pc = 0x3d8324u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d8328: 0xb4890000  sdr         $t1, 0x0($a0)
    ctx->pc = 0x3d8328u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d832c: 0xb08a000f  sdl         $t2, 0xF($a0)
    ctx->pc = 0x3d832cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d8330: 0xb48a0008  sdr         $t2, 0x8($a0)
    ctx->pc = 0x3d8330u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d8334: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x3d8334u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
    // 0x3d8338: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3d8338u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3d833c:
    // 0x3d833c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d833cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8340: 0xc0f6452  jal         func_3D9148
    ctx->pc = 0x3D8340u;
    SET_GPR_U32(ctx, 31, 0x3D8348u);
    ctx->pc = 0x3D8344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8340u;
    // 0x3d8344: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9148u, 0x3D8340u, 0x3D8348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8348u;
label_3d8348:
    // 0x3d8348: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x3D8348u;
    {
        const bool branch_taken_0x3d8348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D834Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8348u;
        // 0x3d834c: 0x26e50280  addiu       $a1, $s7, 0x280 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 640));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8348) {
            ctx->pc = 0x3D83B8u;
            goto label_3d83b8;
        }
    }
    ctx->pc = 0x3D8350u;
label_3d8350:
    // 0x3d8350: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d8350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8354: 0xc0f6cea  jal         func_3DB3A8
    ctx->pc = 0x3D8354u;
    SET_GPR_U32(ctx, 31, 0x3D835Cu);
    ctx->pc = 0x3D8358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8354u;
    // 0x3d8358: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB3A8u, 0x3D8354u, 0x3D835Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D835Cu;
label_3d835c:
    // 0x3d835c: 0x3c170010  lui         $s7, 0x10
    ctx->pc = 0x3d835cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
    // 0x3d8360: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d8360u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8364: 0x3c160010  lui         $s6, 0x10
    ctx->pc = 0x3d8364u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16 << 16));
    // 0x3d8368: 0x12200012  beqz        $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x3D8368u;
    {
        const bool branch_taken_0x3d8368 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D836Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8368u;
        // 0x3d836c: 0x3c1e0010  lui         $fp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8368) {
            ctx->pc = 0x3D83B4u;
            goto label_3d83b4;
        }
    }
    ctx->pc = 0x3D8370u;
    // 0x3d8370: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3d8370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8374: 0xc0f6d00  jal         func_3DB400
    ctx->pc = 0x3D8374u;
    SET_GPR_U32(ctx, 31, 0x3D837Cu);
    ctx->pc = 0x3D8378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8374u;
    // 0x3d8378: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB400u, 0x3D8374u, 0x3D837Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D837Cu;
label_3d837c:
    // 0x3d837c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d837cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8380: 0xc0f6aca  jal         func_3DAB28
    ctx->pc = 0x3D8380u;
    SET_GPR_U32(ctx, 31, 0x3D8388u);
    ctx->pc = 0x3D8384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8380u;
    // 0x3d8384: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB28u, 0x3D8380u, 0x3D8388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8388u;
label_3d8388:
    // 0x3d8388: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d8388u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d838c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d838cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8390: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3d8390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d8394: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3d8394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8398: 0xc0f6452  jal         func_3D9148
    ctx->pc = 0x3D8398u;
    SET_GPR_U32(ctx, 31, 0x3D83A0u);
    ctx->pc = 0x3D839Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8398u;
    // 0x3d839c: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9148u, 0x3D8398u, 0x3D83A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D83A0u;
label_3d83a0:
    // 0x3d83a0: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d83a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d83a4: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x3d83a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3d83a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d83a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d83ac: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D83ACu;
    SET_GPR_U32(ctx, 31, 0x3D83B4u);
    ctx->pc = 0x3D83B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D83ACu;
    // 0x3d83b0: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D83ACu, 0x3D83B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D83B4u;
label_3d83b4:
    // 0x3d83b4: 0x26e50280  addiu       $a1, $s7, 0x280
    ctx->pc = 0x3d83b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 640));
label_3d83b8:
    // 0x3d83b8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D83B8u;
    SET_GPR_U32(ctx, 31, 0x3D83C0u);
    ctx->pc = 0x3D83BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D83B8u;
    // 0x3d83bc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D83B8u, 0x3D83C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D83C0u;
label_3d83c0:
    // 0x3d83c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d83c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d83c4: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D83C4u;
    SET_GPR_U32(ctx, 31, 0x3D83CCu);
    ctx->pc = 0x3D83C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D83C4u;
    // 0x3d83c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D83C4u, 0x3D83CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D83CCu;
label_3d83cc:
    // 0x3d83cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d83ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d83d0: 0x26c50288  addiu       $a1, $s6, 0x288
    ctx->pc = 0x3d83d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 648));
    // 0x3d83d4: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D83D4u;
    SET_GPR_U32(ctx, 31, 0x3D83DCu);
    ctx->pc = 0x3D83D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D83D4u;
    // 0x3d83d8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D83D4u, 0x3D83DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D83DCu;
label_3d83dc:
    // 0x3d83dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d83dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d83e0: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D83E0u;
    SET_GPR_U32(ctx, 31, 0x3D83E8u);
    ctx->pc = 0x3D83E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D83E0u;
    // 0x3d83e4: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D83E0u, 0x3D83E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D83E8u;
label_3d83e8:
    // 0x3d83e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d83e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d83ec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3d83ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d83f0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D83F0u;
    SET_GPR_U32(ctx, 31, 0x3D83F8u);
    ctx->pc = 0x3D83F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D83F0u;
    // 0x3d83f4: 0x27c50290  addiu       $a1, $fp, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D83F0u, 0x3D83F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D83F8u;
label_3d83f8:
    // 0x3d83f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d83f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d83fc: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D83FCu;
    SET_GPR_U32(ctx, 31, 0x3D8404u);
    ctx->pc = 0x3D8400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D83FCu;
    // 0x3d8400: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D83FCu, 0x3D8404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8404u;
label_3d8404:
    // 0x3d8404: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d8404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8408: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3d8408u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d840c: 0x8c8519bc  lw          $a1, 0x19BC($a0)
    ctx->pc = 0x3d840cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6588)));
    // 0x3d8410: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3d8410u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8414: 0xc0f640c  jal         func_3D9030
    ctx->pc = 0x3D8414u;
    SET_GPR_U32(ctx, 31, 0x3D841Cu);
    ctx->pc = 0x3D8418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8414u;
    // 0x3d8418: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9030u, 0x3D8414u, 0x3D841Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D841Cu;
label_3d841c:
    // 0x3d841c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x3d841cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3d8420: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x3d8420u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3d8424: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x3d8424u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3d8428: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x3d8428u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3d842c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x3d842cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3d8430: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x3d8430u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d8434: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x3d8434u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d8438: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x3d8438u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d843c: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x3d843cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d8440: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d8440u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d8444: 0x3e00008  jr          $ra
    ctx->pc = 0x3D8444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D8448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8444u;
        // 0x3d8448: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D8444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D844Cu;
    // 0x3d844c: 0x0  nop
    ctx->pc = 0x3d844cu;
    // NOP
    // 0x3d8450: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3d8450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3d8454: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3d8454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3d8458: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3d8458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x3d845c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3d845cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8460: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3d8460u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8464: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3d8464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3d8468: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3d8468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3d846c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3d846cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3d8470: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3d8470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x3d8474: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d8474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d8478: 0xc0f634e  jal         func_3D8D38
    ctx->pc = 0x3D8478u;
    SET_GPR_U32(ctx, 31, 0x3D8480u);
    ctx->pc = 0x3D847Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8478u;
    // 0x3d847c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D38u, 0x3D8478u, 0x3D8480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8480u;
label_3d8480:
    // 0x3d8480: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d8480u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8484: 0x1220005f  beqz        $s1, . + 4 + (0x5F << 2)
    ctx->pc = 0x3D8484u;
    {
        const bool branch_taken_0x3d8484 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D8488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8484u;
        // 0x3d8488: 0x240400d4  addiu       $a0, $zero, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8484) {
            ctx->pc = 0x3D8604u;
            goto label_3d8604;
        }
    }
    ctx->pc = 0x3D848Cu;
    // 0x3d848c: 0x8e860008  lw          $a2, 0x8($s4)
    ctx->pc = 0x3d848cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x3d8490: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d8490u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d8494: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3D8494u;
    SET_GPR_U32(ctx, 31, 0x3D849Cu);
    ctx->pc = 0x3D8498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8494u;
    // 0x3d8498: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3D8494u, 0x3D849Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D849Cu;
label_3d849c:
    // 0x3d849c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d849cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d84a0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3d84a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d84a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d84a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d84a8: 0xc0f67c6  jal         func_3D9F18
    ctx->pc = 0x3D84A8u;
    SET_GPR_U32(ctx, 31, 0x3D84B0u);
    ctx->pc = 0x3D84ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D84A8u;
    // 0x3d84ac: 0x26150028  addiu       $s5, $s0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9F18u, 0x3D84A8u, 0x3D84B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D84B0u;
label_3d84b0:
    // 0x3d84b0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d84b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d84b4: 0xc0f6344  jal         func_3D8D10
    ctx->pc = 0x3D84B4u;
    SET_GPR_U32(ctx, 31, 0x3D84BCu);
    ctx->pc = 0x3D84B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D84B4u;
    // 0x3d84b8: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D10u, 0x3D84B4u, 0x3D84BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D84BCu;
label_3d84bc:
    // 0x3d84bc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3d84bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d84c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d84c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d84c4: 0xc0f6c66  jal         func_3DB198
    ctx->pc = 0x3D84C4u;
    SET_GPR_U32(ctx, 31, 0x3D84CCu);
    ctx->pc = 0x3D84C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D84C4u;
    // 0x3d84c8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB198u, 0x3D84C4u, 0x3D84CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D84CCu;
label_3d84cc:
    // 0x3d84cc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3d84ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d84d0: 0x16400009  bnez        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x3D84D0u;
    {
        const bool branch_taken_0x3d84d0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D84D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D84D0u;
        // 0x3d84d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d84d0) {
            ctx->pc = 0x3D84F8u;
            goto label_3d84f8;
        }
    }
    ctx->pc = 0x3D84D8u;
    // 0x3d84d8: 0xc0f6a44  jal         func_3DA910
    ctx->pc = 0x3D84D8u;
    SET_GPR_U32(ctx, 31, 0x3D84E0u);
    ctx->pc = 0x3D84DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D84D8u;
    // 0x3d84dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA910u, 0x3D84D8u, 0x3D84E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D84E0u;
label_3d84e0:
    // 0x3d84e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d84e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d84e4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3d84e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d84e8: 0xc0f6c34  jal         func_3DB0D0
    ctx->pc = 0x3D84E8u;
    SET_GPR_U32(ctx, 31, 0x3D84F0u);
    ctx->pc = 0x3D84ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D84E8u;
    // 0x3d84ec: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB0D0u, 0x3D84E8u, 0x3D84F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D84F0u;
label_3d84f0:
    // 0x3d84f0: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x3D84F0u;
    {
        const bool branch_taken_0x3d84f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D84F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D84F0u;
        // 0x3d84f4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d84f0) {
            ctx->pc = 0x3D85F4u;
            goto label_3d85f4;
        }
    }
    ctx->pc = 0x3D84F8u;
label_3d84f8:
    // 0x3d84f8: 0xc0f6a98  jal         func_3DAA60
    ctx->pc = 0x3D84F8u;
    SET_GPR_U32(ctx, 31, 0x3D8500u);
    ctx->pc = 0x3D84FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D84F8u;
    // 0x3d84fc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAA60u, 0x3D84F8u, 0x3D8500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8500u;
label_3d8500:
    // 0x3d8500: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d8500u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8504: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x3d8504u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8508: 0x2111025  or          $v0, $s0, $s1
    ctx->pc = 0x3d8508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 17));
    // 0x3d850c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3d850cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3d8510: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3D8510u;
    {
        const bool branch_taken_0x3d8510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D8514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8510u;
        // 0x3d8514: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8510) {
            ctx->pc = 0x3D8570u;
            goto label_3d8570;
        }
    }
    ctx->pc = 0x3D8518u;
    // 0x3d8518: 0x260200c0  addiu       $v0, $s0, 0xC0
    ctx->pc = 0x3d8518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
label_3d851c:
    // 0x3d851c: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x3d851cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3d8520: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x3d8520u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3d8524: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x3d8524u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3d8528: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x3d8528u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3d852c: 0x68660017  ldl         $a2, 0x17($v1)
    ctx->pc = 0x3d852cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3d8530: 0x6c660010  ldr         $a2, 0x10($v1)
    ctx->pc = 0x3d8530u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3d8534: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x3d8534u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3d8538: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x3d8538u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3d853c: 0xb0e40007  sdl         $a0, 0x7($a3)
    ctx->pc = 0x3d853cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d8540: 0xb4e40000  sdr         $a0, 0x0($a3)
    ctx->pc = 0x3d8540u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d8544: 0xb0e5000f  sdl         $a1, 0xF($a3)
    ctx->pc = 0x3d8544u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d8548: 0xb4e50008  sdr         $a1, 0x8($a3)
    ctx->pc = 0x3d8548u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d854c: 0xb0e60017  sdl         $a2, 0x17($a3)
    ctx->pc = 0x3d854cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d8550: 0xb4e60010  sdr         $a2, 0x10($a3)
    ctx->pc = 0x3d8550u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d8554: 0xb0e8001f  sdl         $t0, 0x1F($a3)
    ctx->pc = 0x3d8554u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d8558: 0xb4e80018  sdr         $t0, 0x18($a3)
    ctx->pc = 0x3d8558u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d855c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3d855cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3d8560: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3D8560u;
    {
        const bool branch_taken_0x3d8560 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D8564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8560u;
        // 0x3d8564: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8560) {
            ctx->pc = 0x3D851Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d851c;
        }
    }
    ctx->pc = 0x3D8568u;
    // 0x3d8568: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3D8568u;
    {
        const bool branch_taken_0x3d8568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d8568) {
            ctx->pc = 0x3D85A0u;
            goto label_3d85a0;
        }
    }
    ctx->pc = 0x3D8570u;
label_3d8570:
    // 0x3d8570: 0x260200c0  addiu       $v0, $s0, 0xC0
    ctx->pc = 0x3d8570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
label_3d8574:
    // 0x3d8574: 0xdc690000  ld          $t1, 0x0($v1)
    ctx->pc = 0x3d8574u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3d8578: 0xdc6a0008  ld          $t2, 0x8($v1)
    ctx->pc = 0x3d8578u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3d857c: 0xdc640010  ld          $a0, 0x10($v1)
    ctx->pc = 0x3d857cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3d8580: 0xdc650018  ld          $a1, 0x18($v1)
    ctx->pc = 0x3d8580u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3d8584: 0xfce90000  sd          $t1, 0x0($a3)
    ctx->pc = 0x3d8584u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 9));
    // 0x3d8588: 0xfcea0008  sd          $t2, 0x8($a3)
    ctx->pc = 0x3d8588u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 10));
    // 0x3d858c: 0xfce40010  sd          $a0, 0x10($a3)
    ctx->pc = 0x3d858cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 16), GPR_U64(ctx, 4));
    // 0x3d8590: 0xfce50018  sd          $a1, 0x18($a3)
    ctx->pc = 0x3d8590u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 24), GPR_U64(ctx, 5));
    // 0x3d8594: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3d8594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3d8598: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3D8598u;
    {
        const bool branch_taken_0x3d8598 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D859Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8598u;
        // 0x3d859c: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8598) {
            ctx->pc = 0x3D8574u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d8574;
        }
    }
    ctx->pc = 0x3D85A0u;
label_3d85a0:
    // 0x3d85a0: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x3d85a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3d85a4: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x3d85a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3d85a8: 0x6869000f  ldl         $t1, 0xF($v1)
    ctx->pc = 0x3d85a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x3d85ac: 0x6c690008  ldr         $t1, 0x8($v1)
    ctx->pc = 0x3d85acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x3d85b0: 0x8c6a0010  lw          $t2, 0x10($v1)
    ctx->pc = 0x3d85b0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3d85b4: 0xb0e80007  sdl         $t0, 0x7($a3)
    ctx->pc = 0x3d85b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d85b8: 0xb4e80000  sdr         $t0, 0x0($a3)
    ctx->pc = 0x3d85b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d85bc: 0xb0e9000f  sdl         $t1, 0xF($a3)
    ctx->pc = 0x3d85bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d85c0: 0xb4e90008  sdr         $t1, 0x8($a3)
    ctx->pc = 0x3d85c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d85c4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d85c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d85c8: 0xacea0010  sw          $t2, 0x10($a3)
    ctx->pc = 0x3d85c8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 10));
    // 0x3d85cc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3d85ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d85d0: 0xc0f6a74  jal         func_3DA9D0
    ctx->pc = 0x3D85D0u;
    SET_GPR_U32(ctx, 31, 0x3D85D8u);
    ctx->pc = 0x3D85D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D85D0u;
    // 0x3d85d4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA9D0u, 0x3D85D0u, 0x3D85D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D85D8u;
label_3d85d8:
    // 0x3d85d8: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d85d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d85dc: 0x8e860008  lw          $a2, 0x8($s4)
    ctx->pc = 0x3d85dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x3d85e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d85e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d85e4: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D85E4u;
    SET_GPR_U32(ctx, 31, 0x3D85ECu);
    ctx->pc = 0x3D85E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D85E4u;
    // 0x3d85e8: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D85E4u, 0x3D85ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D85ECu;
label_3d85ec:
    // 0x3d85ec: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x3d85ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d85f0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3d85f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d85f4:
    // 0x3d85f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d85f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d85f8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3d85f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d85fc: 0xc0f6452  jal         func_3D9148
    ctx->pc = 0x3D85FCu;
    SET_GPR_U32(ctx, 31, 0x3D8604u);
    ctx->pc = 0x3D8600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D85FCu;
    // 0x3d8600: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9148u, 0x3D85FCu, 0x3D8604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8604u;
label_3d8604:
    // 0x3d8604: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3d8604u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3d8608: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3d8608u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3d860c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3d860cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d8610: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3d8610u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d8614: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3d8614u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d8618: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3d8618u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d861c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d861cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d8620: 0x3e00008  jr          $ra
    ctx->pc = 0x3D8620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D8624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8620u;
        // 0x3d8624: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D8620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D8628u;
    // 0x3d8628: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3d8628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3d862c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3d862cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3d8630: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3d8630u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8634: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3d8634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3d8638: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3d8638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3d863c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d863cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8640: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d8640u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d8644: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3d8644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3d8648: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3d8648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3d864c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x3d864cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8650: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d8650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d8654: 0x24a50248  addiu       $a1, $a1, 0x248
    ctx->pc = 0x3d8654u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 584));
    // 0x3d8658: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d8658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d865c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D865Cu;
    SET_GPR_U32(ctx, 31, 0x3D8664u);
    ctx->pc = 0x3D8660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D865Cu;
    // 0x3d8660: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D865Cu, 0x3D8664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8664u;
label_3d8664:
    // 0x3d8664: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d8664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8668: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D8668u;
    SET_GPR_U32(ctx, 31, 0x3D8670u);
    ctx->pc = 0x3D866Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8668u;
    // 0x3d866c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D8668u, 0x3D8670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8670u;
label_3d8670:
    // 0x3d8670: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d8670u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d8674: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d8674u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8678: 0x24a50240  addiu       $a1, $a1, 0x240
    ctx->pc = 0x3d8678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 576));
    // 0x3d867c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D867Cu;
    SET_GPR_U32(ctx, 31, 0x3D8684u);
    ctx->pc = 0x3D8680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D867Cu;
    // 0x3d8680: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D867Cu, 0x3D8684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8684u;
label_3d8684:
    // 0x3d8684: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3D8684u;
    {
        const bool branch_taken_0x3d8684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D8688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8684u;
        // 0x3d8688: 0x8e021f28  lw          $v0, 0x1F28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8684) {
            ctx->pc = 0x3D86B4u;
            goto label_3d86b4;
        }
    }
    ctx->pc = 0x3D868Cu;
    // 0x3d868c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D868Cu;
    {
        const bool branch_taken_0x3d868c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d868c) {
            ctx->pc = 0x3D8690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D868Cu;
            // 0x3d8690: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D869Cu;
            goto label_3d869c;
        }
    }
    ctx->pc = 0x3D8694u;
    // 0x3d8694: 0x50510001  beql        $v0, $s1, . + 4 + (0x1 << 2)
    ctx->pc = 0x3D8694u;
    {
        const bool branch_taken_0x3d8694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x3d8694) {
            ctx->pc = 0x3D8698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D8694u;
            // 0x3d8698: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D869Cu;
            goto label_3d869c;
        }
    }
    ctx->pc = 0x3D869Cu;
label_3d869c:
    // 0x3d869c: 0x1260000b  beqz        $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x3D869Cu;
    {
        const bool branch_taken_0x3d869c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D86A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D869Cu;
        // 0x3d86a0: 0x26041f28  addiu       $a0, $s0, 0x1F28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 7976));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d869c) {
            ctx->pc = 0x3D86CCu;
            goto label_3d86cc;
        }
    }
    ctx->pc = 0x3D86A4u;
    // 0x3d86a4: 0xc0f67c6  jal         func_3D9F18
    ctx->pc = 0x3D86A4u;
    SET_GPR_U32(ctx, 31, 0x3D86ACu);
    ctx->pc = 0x3D86A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D86A4u;
    // 0x3d86a8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9F18u, 0x3D86A4u, 0x3D86ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D86ACu;
label_3d86ac:
    // 0x3d86ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3D86ACu;
    {
        const bool branch_taken_0x3d86ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D86B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D86ACu;
        // 0x3d86b0: 0x3c077573  lui         $a3, 0x7573 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)30067 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d86ac) {
            ctx->pc = 0x3D86D0u;
            goto label_3d86d0;
        }
    }
    ctx->pc = 0x3D86B4u;
label_3d86b4:
    // 0x3d86b4: 0x54510006  bnel        $v0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3D86B4u;
    {
        const bool branch_taken_0x3d86b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x3d86b4) {
            ctx->pc = 0x3D86B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D86B4u;
            // 0x3d86b8: 0x3c077573  lui         $a3, 0x7573 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)30067 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D86D0u;
            goto label_3d86d0;
        }
    }
    ctx->pc = 0x3D86BCu;
    // 0x3d86bc: 0x26041f28  addiu       $a0, $s0, 0x1F28
    ctx->pc = 0x3d86bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 7976));
    // 0x3d86c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d86c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d86c4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3D86C4u;
    SET_GPR_U32(ctx, 31, 0x3D86CCu);
    ctx->pc = 0x3D86C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D86C4u;
    // 0x3d86c8: 0x240600d4  addiu       $a2, $zero, 0xD4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3D86C4u, 0x3D86CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D86CCu;
label_3d86cc:
    // 0x3d86cc: 0x3c077573  lui         $a3, 0x7573
    ctx->pc = 0x3d86ccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)30067 << 16));
label_3d86d0:
    // 0x3d86d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d86d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d86d4: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x3d86d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d86d8: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x3d86d8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d86dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d86dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d86e0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3d86e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3d86e4: 0xc0f573c  jal         func_3D5CF0
    ctx->pc = 0x3D86E4u;
    SET_GPR_U32(ctx, 31, 0x3D86ECu);
    ctx->pc = 0x3D86E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D86E4u;
    // 0x3d86e8: 0x34e76574  ori         $a3, $a3, 0x6574 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)25972);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CF0u, 0x3D86E4u, 0x3D86ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D86ECu;
label_3d86ec:
    // 0x3d86ec: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3d86ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3d86f0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3d86f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d86f4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3d86f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d86f8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3d86f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d86fc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3d86fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d8700: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d8700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d8704: 0x3e00008  jr          $ra
    ctx->pc = 0x3D8704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D8708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8704u;
        // 0x3d8708: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D8704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D870Cu;
    // 0x3d870c: 0x0  nop
    ctx->pc = 0x3d870cu;
    // NOP
    // 0x3d8710: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x3d8710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x3d8714: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x3d8714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x3d8718: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x3d8718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x3d871c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d871cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8720: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x3d8720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x3d8724: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d8724u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8728: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x3d8728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x3d872c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x3d872cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8730: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x3d8730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x3d8734: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x3d8734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x3d8738: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3d8738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x3d873c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3d873cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3d8740: 0xc0f6714  jal         func_3D9C50
    ctx->pc = 0x3D8740u;
    SET_GPR_U32(ctx, 31, 0x3D8748u);
    ctx->pc = 0x3D8744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8740u;
    // 0x3d8744: 0x262417e8  addiu       $a0, $s1, 0x17E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 6120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9C50u, 0x3D8740u, 0x3D8748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8748u;
label_3d8748:
    // 0x3d8748: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d8748u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d874c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d874cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8750: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D8750u;
    SET_GPR_U32(ctx, 31, 0x3D8758u);
    ctx->pc = 0x3D8754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8750u;
    // 0x3d8754: 0x24a50298  addiu       $a1, $a1, 0x298 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D8750u, 0x3D8758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8758u;
label_3d8758:
    // 0x3d8758: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3d8758u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3d875c: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x3d875cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x3d8760: 0x24e702a0  addiu       $a3, $a3, 0x2A0
    ctx->pc = 0x3d8760u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 672));
    // 0x3d8764: 0x262519e8  addiu       $a1, $s1, 0x19E8
    ctx->pc = 0x3d8764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 6632));
    // 0x3d8768: 0xc0f7850  jal         func_3DE140
    ctx->pc = 0x3D8768u;
    SET_GPR_U32(ctx, 31, 0x3D8770u);
    ctx->pc = 0x3D876Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8768u;
    // 0x3d876c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DE140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DE140u, 0x3D8768u, 0x3D8770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8770u;
label_3d8770:
    // 0x3d8770: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d8770u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d8774: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d8774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8778: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D8778u;
    SET_GPR_U32(ctx, 31, 0x3D8780u);
    ctx->pc = 0x3D877Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8778u;
    // 0x3d877c: 0x24a502a8  addiu       $a1, $a1, 0x2A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D8778u, 0x3D8780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8780u;
label_3d8780:
    // 0x3d8780: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d8780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8784: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D8784u;
    SET_GPR_U32(ctx, 31, 0x3D878Cu);
    ctx->pc = 0x3D8788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8784u;
    // 0x3d8788: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D8784u, 0x3D878Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D878Cu;
label_3d878c:
    // 0x3d878c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d878cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d8790: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d8790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8794: 0x24a502b0  addiu       $a1, $a1, 0x2B0
    ctx->pc = 0x3d8794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 688));
    // 0x3d8798: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D8798u;
    SET_GPR_U32(ctx, 31, 0x3D87A0u);
    ctx->pc = 0x3D879Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8798u;
    // 0x3d879c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D8798u, 0x3D87A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D87A0u;
label_3d87a0:
    // 0x3d87a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d87a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d87a4: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D87A4u;
    SET_GPR_U32(ctx, 31, 0x3D87ACu);
    ctx->pc = 0x3D87A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D87A4u;
    // 0x3d87a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D87A4u, 0x3D87ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D87ACu;
label_3d87ac:
    // 0x3d87ac: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d87acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d87b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d87b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d87b4: 0x24a50288  addiu       $a1, $a1, 0x288
    ctx->pc = 0x3d87b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 648));
    // 0x3d87b8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D87B8u;
    SET_GPR_U32(ctx, 31, 0x3D87C0u);
    ctx->pc = 0x3D87BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D87B8u;
    // 0x3d87bc: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D87B8u, 0x3D87C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D87C0u;
label_3d87c0:
    // 0x3d87c0: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x3d87c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3d87c4: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D87C4u;
    SET_GPR_U32(ctx, 31, 0x3D87CCu);
    ctx->pc = 0x3D87C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D87C4u;
    // 0x3d87c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D87C4u, 0x3D87CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D87CCu;
label_3d87cc:
    // 0x3d87cc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d87ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d87d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d87d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d87d4: 0x24a50290  addiu       $a1, $a1, 0x290
    ctx->pc = 0x3d87d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 656));
    // 0x3d87d8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D87D8u;
    SET_GPR_U32(ctx, 31, 0x3D87E0u);
    ctx->pc = 0x3D87DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D87D8u;
    // 0x3d87dc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D87D8u, 0x3D87E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D87E0u;
label_3d87e0:
    // 0x3d87e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d87e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d87e4: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D87E4u;
    SET_GPR_U32(ctx, 31, 0x3D87ECu);
    ctx->pc = 0x3D87E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D87E4u;
    // 0x3d87e8: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D87E4u, 0x3D87ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D87ECu;
label_3d87ec:
    // 0x3d87ec: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3d87ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d87f0: 0x26241f50  addiu       $a0, $s1, 0x1F50
    ctx->pc = 0x3d87f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8016));
    // 0x3d87f4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3D87F4u;
    SET_GPR_U32(ctx, 31, 0x3D87FCu);
    ctx->pc = 0x3D87F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D87F4u;
    // 0x3d87f8: 0x2625192c  addiu       $a1, $s1, 0x192C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 6444));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3D87F4u, 0x3D87FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D87FCu;
label_3d87fc:
    // 0x3d87fc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D87FCu;
    {
        const bool branch_taken_0x3d87fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D8800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D87FCu;
        // 0x3d8800: 0x26241f28  addiu       $a0, $s1, 0x1F28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 7976));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d87fc) {
            ctx->pc = 0x3D8810u;
            goto label_3d8810;
        }
    }
    ctx->pc = 0x3D8804u;
    // 0x3d8804: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d8804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8808: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3D8808u;
    SET_GPR_U32(ctx, 31, 0x3D8810u);
    ctx->pc = 0x3D880Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8808u;
    // 0x3d880c: 0x240600d4  addiu       $a2, $zero, 0xD4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3D8808u, 0x3D8810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8810u;
label_3d8810:
    // 0x3d8810: 0x3c077573  lui         $a3, 0x7573
    ctx->pc = 0x3d8810u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)30067 << 16));
    // 0x3d8814: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x3d8814u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8818: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d8818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d881c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d881cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8820: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3d8820u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3d8824: 0x34e76572  ori         $a3, $a3, 0x6572
    ctx->pc = 0x3d8824u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)25970);
    // 0x3d8828: 0xc0f573c  jal         func_3D5CF0
    ctx->pc = 0x3D8828u;
    SET_GPR_U32(ctx, 31, 0x3D8830u);
    ctx->pc = 0x3D882Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8828u;
    // 0x3d882c: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CF0u, 0x3D8828u, 0x3D8830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8830u;
label_3d8830:
    // 0x3d8830: 0x8e2219bc  lw          $v0, 0x19BC($s1)
    ctx->pc = 0x3d8830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6588)));
    // 0x3d8834: 0x12420019  beq         $s2, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x3D8834u;
    {
        const bool branch_taken_0x3d8834 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x3D8838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8834u;
        // 0x3d8838: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8834) {
            ctx->pc = 0x3D889Cu;
            goto label_3d889c;
        }
    }
    ctx->pc = 0x3D883Cu;
    // 0x3d883c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d883cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8840: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D8840u;
    SET_GPR_U32(ctx, 31, 0x3D8848u);
    ctx->pc = 0x3D8844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8840u;
    // 0x3d8844: 0x24a502b8  addiu       $a1, $a1, 0x2B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D8840u, 0x3D8848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8848u;
label_3d8848:
    // 0x3d8848: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3d8848u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3d884c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3d884cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8850: 0x24e70228  addiu       $a3, $a3, 0x228
    ctx->pc = 0x3d8850u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 552));
    // 0x3d8854: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x3d8854u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x3d8858: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3D8858u;
    SET_GPR_U32(ctx, 31, 0x3D8860u);
    ctx->pc = 0x3D885Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8858u;
    // 0x3d885c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D8858u, 0x3D8860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8860u;
label_3d8860:
    // 0x3d8860: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d8860u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d8864: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d8864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8868: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D8868u;
    SET_GPR_U32(ctx, 31, 0x3D8870u);
    ctx->pc = 0x3D886Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8868u;
    // 0x3d886c: 0x24a502c0  addiu       $a1, $a1, 0x2C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D8868u, 0x3D8870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8870u;
label_3d8870:
    // 0x3d8870: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d8870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8874: 0xc0f748c  jal         func_3DD230
    ctx->pc = 0x3D8874u;
    SET_GPR_U32(ctx, 31, 0x3D887Cu);
    ctx->pc = 0x3D8878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8874u;
    // 0x3d8878: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD230u, 0x3D8874u, 0x3D887Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D887Cu;
label_3d887c:
    // 0x3d887c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d887cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8880: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3d8880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8884: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3d8884u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8888: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x3d8888u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d888c: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x3d888cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8890: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x3d8890u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8894: 0xc0f5bb4  jal         func_3D6ED0
    ctx->pc = 0x3D8894u;
    SET_GPR_U32(ctx, 31, 0x3D889Cu);
    ctx->pc = 0x3D8898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8894u;
    // 0x3d8898: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6ED0u;
    goto label_3d6ed0;
    ctx->pc = 0x3D889Cu;
label_3d889c:
    // 0x3d889c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x3d889cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3d88a0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x3d88a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3d88a4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x3d88a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3d88a8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x3d88a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3d88ac: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x3d88acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3d88b0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3d88b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3d88b4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x3d88b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d88b8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3d88b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d88bc: 0x3e00008  jr          $ra
    ctx->pc = 0x3D88BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D88C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D88BCu;
        // 0x3d88c0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D88BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D88C4u;
    // 0x3d88c4: 0x0  nop
    ctx->pc = 0x3d88c4u;
    // NOP
}
