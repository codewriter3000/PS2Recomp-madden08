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

// Function: sub_003A6FA0
// Address: 0x3a6fa0 - 0x3a7338
void sub_003A6FA0_0x3a6fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A6FA0_0x3a6fa0");
#endif

    switch (ctx->pc) {
        case 0x3a6fd8u: goto label_3a6fd8;
        case 0x3a6fecu: goto label_3a6fec;
        case 0x3a7004u: goto label_3a7004;
        case 0x3a701cu: goto label_3a701c;
        case 0x3a7034u: goto label_3a7034;
        case 0x3a704cu: goto label_3a704c;
        case 0x3a7060u: goto label_3a7060;
        case 0x3a7074u: goto label_3a7074;
        case 0x3a7088u: goto label_3a7088;
        case 0x3a709cu: goto label_3a709c;
        case 0x3a70b0u: goto label_3a70b0;
        case 0x3a70c4u: goto label_3a70c4;
        case 0x3a70d8u: goto label_3a70d8;
        case 0x3a70e0u: goto label_3a70e0;
        case 0x3a70f0u: goto label_3a70f0;
        case 0x3a70f8u: goto label_3a70f8;
        case 0x3a7108u: goto label_3a7108;
        case 0x3a7110u: goto label_3a7110;
        case 0x3a7120u: goto label_3a7120;
        case 0x3a7128u: goto label_3a7128;
        case 0x3a7138u: goto label_3a7138;
        case 0x3a7140u: goto label_3a7140;
        case 0x3a7150u: goto label_3a7150;
        case 0x3a7158u: goto label_3a7158;
        case 0x3a7168u: goto label_3a7168;
        case 0x3a7170u: goto label_3a7170;
        case 0x3a7180u: goto label_3a7180;
        case 0x3a7188u: goto label_3a7188;
        case 0x3a7198u: goto label_3a7198;
        case 0x3a71a0u: goto label_3a71a0;
        case 0x3a71b0u: goto label_3a71b0;
        case 0x3a71b8u: goto label_3a71b8;
        case 0x3a71c8u: goto label_3a71c8;
        case 0x3a71d0u: goto label_3a71d0;
        case 0x3a71e0u: goto label_3a71e0;
        case 0x3a71e8u: goto label_3a71e8;
        case 0x3a71f8u: goto label_3a71f8;
        case 0x3a7204u: goto label_3a7204;
        case 0x3a7210u: goto label_3a7210;
        case 0x3a721cu: goto label_3a721c;
        case 0x3a7228u: goto label_3a7228;
        case 0x3a7234u: goto label_3a7234;
        case 0x3a7240u: goto label_3a7240;
        case 0x3a724cu: goto label_3a724c;
        case 0x3a7258u: goto label_3a7258;
        case 0x3a7264u: goto label_3a7264;
        case 0x3a7270u: goto label_3a7270;
        case 0x3a727cu: goto label_3a727c;
        case 0x3a7288u: goto label_3a7288;
        case 0x3a72f0u: goto label_3a72f0;
        case 0x3a72fcu: goto label_3a72fc;
        case 0x3a7310u: goto label_3a7310;
        default: break;
    }

    ctx->pc = 0x3a6fa0u;

    // 0x3a6fa0: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x3a6fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x3a6fa4: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x3a6fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x3a6fa8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a6fa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6fac: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x3a6facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x3a6fb0: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x3a6fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x3a6fb4: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x3a6fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
    // 0x3a6fb8: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x3a6fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
    // 0x3a6fbc: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x3a6fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
    // 0x3a6fc0: 0x7fb60100  sq          $s6, 0x100($sp)
    ctx->pc = 0x3a6fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 22));
    // 0x3a6fc4: 0x7fb700f0  sq          $s7, 0xF0($sp)
    ctx->pc = 0x3a6fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 23));
    // 0x3a6fc8: 0x7fbe00e0  sq          $fp, 0xE0($sp)
    ctx->pc = 0x3a6fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 30));
    // 0x3a6fcc: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x3a6fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x3a6fd0: 0xc0ca8d8  jal         func_32A360
    ctx->pc = 0x3A6FD0u;
    SET_GPR_U32(ctx, 31, 0x3A6FD8u);
    ctx->pc = 0x3A6FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6FD0u;
    // 0x3a6fd4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A360u, 0x3A6FD0u, 0x3A6FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6FD8u;
label_3a6fd8:
    // 0x3a6fd8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3a6fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x3a6fdc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a6fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6fe0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a6fe0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6fe4: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3A6FE4u;
    SET_GPR_U32(ctx, 31, 0x3A6FECu);
    ctx->pc = 0x3A6FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6FE4u;
    // 0x3a6fe8: 0x24a51158  addiu       $a1, $a1, 0x1158 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A6FE4u, 0x3A6FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6FECu;
label_3a6fec:
    // 0x3a6fec: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x3a6fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3a6ff0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3a6ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x3a6ff4: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x3a6ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x3a6ff8: 0x24a51160  addiu       $a1, $a1, 0x1160
    ctx->pc = 0x3a6ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4448));
    // 0x3a6ffc: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3A6FFCu;
    SET_GPR_U32(ctx, 31, 0x3A7004u);
    ctx->pc = 0x3A7000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6FFCu;
    // 0x3a7000: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A6FFCu, 0x3A7004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7004u;
label_3a7004:
    // 0x3a7004: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x3a7004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3a7008: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3a7008u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x3a700c: 0xafa200c4  sw          $v0, 0xC4($sp)
    ctx->pc = 0x3a700cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 2));
    // 0x3a7010: 0x24a51168  addiu       $a1, $a1, 0x1168
    ctx->pc = 0x3a7010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4456));
    // 0x3a7014: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3A7014u;
    SET_GPR_U32(ctx, 31, 0x3A701Cu);
    ctx->pc = 0x3A7018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7014u;
    // 0x3a7018: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A7014u, 0x3A701Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A701Cu;
label_3a701c:
    // 0x3a701c: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x3a701cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x3a7020: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3a7020u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x3a7024: 0xafa200c8  sw          $v0, 0xC8($sp)
    ctx->pc = 0x3a7024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 2));
    // 0x3a7028: 0x24a51170  addiu       $a1, $a1, 0x1170
    ctx->pc = 0x3a7028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4464));
    // 0x3a702c: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3A702Cu;
    SET_GPR_U32(ctx, 31, 0x3A7034u);
    ctx->pc = 0x3A7030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A702Cu;
    // 0x3a7030: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A702Cu, 0x3A7034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7034u;
label_3a7034:
    // 0x3a7034: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x3a7034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3a7038: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3a7038u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x3a703c: 0xafa200cc  sw          $v0, 0xCC($sp)
    ctx->pc = 0x3a703cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 2));
    // 0x3a7040: 0x24a51178  addiu       $a1, $a1, 0x1178
    ctx->pc = 0x3a7040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4472));
    // 0x3a7044: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3A7044u;
    SET_GPR_U32(ctx, 31, 0x3A704Cu);
    ctx->pc = 0x3A7048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7044u;
    // 0x3a7048: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A7044u, 0x3A704Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A704Cu;
label_3a704c:
    // 0x3a704c: 0x27be0050  addiu       $fp, $sp, 0x50
    ctx->pc = 0x3a704cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x3a7050: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a7050u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3a7054: 0x24a53720  addiu       $a1, $a1, 0x3720
    ctx->pc = 0x3a7054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14112));
    // 0x3a7058: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3A7058u;
    SET_GPR_U32(ctx, 31, 0x3A7060u);
    ctx->pc = 0x3A705Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7058u;
    // 0x3a705c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A7058u, 0x3A7060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7060u;
label_3a7060:
    // 0x3a7060: 0x27b70060  addiu       $s7, $sp, 0x60
    ctx->pc = 0x3a7060u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x3a7064: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a7064u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3a7068: 0x24a53730  addiu       $a1, $a1, 0x3730
    ctx->pc = 0x3a7068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14128));
    // 0x3a706c: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3A706Cu;
    SET_GPR_U32(ctx, 31, 0x3A7074u);
    ctx->pc = 0x3A7070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A706Cu;
    // 0x3a7070: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A706Cu, 0x3A7074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7074u;
label_3a7074:
    // 0x3a7074: 0x27b60070  addiu       $s6, $sp, 0x70
    ctx->pc = 0x3a7074u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x3a7078: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3a7078u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x3a707c: 0x24a51180  addiu       $a1, $a1, 0x1180
    ctx->pc = 0x3a707cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4480));
    // 0x3a7080: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3A7080u;
    SET_GPR_U32(ctx, 31, 0x3A7088u);
    ctx->pc = 0x3A7084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7080u;
    // 0x3a7084: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A7080u, 0x3A7088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7088u;
label_3a7088:
    // 0x3a7088: 0x27b50080  addiu       $s5, $sp, 0x80
    ctx->pc = 0x3a7088u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x3a708c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3a708cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x3a7090: 0x24a51188  addiu       $a1, $a1, 0x1188
    ctx->pc = 0x3a7090u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4488));
    // 0x3a7094: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3A7094u;
    SET_GPR_U32(ctx, 31, 0x3A709Cu);
    ctx->pc = 0x3A7098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7094u;
    // 0x3a7098: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A7094u, 0x3A709Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A709Cu;
label_3a709c:
    // 0x3a709c: 0x27b40090  addiu       $s4, $sp, 0x90
    ctx->pc = 0x3a709cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x3a70a0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3a70a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x3a70a4: 0x24a51190  addiu       $a1, $a1, 0x1190
    ctx->pc = 0x3a70a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4496));
    // 0x3a70a8: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3A70A8u;
    SET_GPR_U32(ctx, 31, 0x3A70B0u);
    ctx->pc = 0x3A70ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A70A8u;
    // 0x3a70ac: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A70A8u, 0x3A70B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A70B0u;
label_3a70b0:
    // 0x3a70b0: 0x27b300a0  addiu       $s3, $sp, 0xA0
    ctx->pc = 0x3a70b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x3a70b4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a70b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3a70b8: 0x24a53740  addiu       $a1, $a1, 0x3740
    ctx->pc = 0x3a70b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14144));
    // 0x3a70bc: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3A70BCu;
    SET_GPR_U32(ctx, 31, 0x3A70C4u);
    ctx->pc = 0x3A70C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A70BCu;
    // 0x3a70c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A70BCu, 0x3A70C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A70C4u;
label_3a70c4:
    // 0x3a70c4: 0x27b200b0  addiu       $s2, $sp, 0xB0
    ctx->pc = 0x3a70c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x3a70c8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a70c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3a70cc: 0x24a53750  addiu       $a1, $a1, 0x3750
    ctx->pc = 0x3a70ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14160));
    // 0x3a70d0: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3A70D0u;
    SET_GPR_U32(ctx, 31, 0x3A70D8u);
    ctx->pc = 0x3A70D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A70D0u;
    // 0x3a70d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A70D0u, 0x3A70D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A70D8u;
label_3a70d8:
    // 0x3a70d8: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A70D8u;
    SET_GPR_U32(ctx, 31, 0x3A70E0u);
    ctx->pc = 0x3A70DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A70D8u;
    // 0x3a70dc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A70D8u, 0x3A70E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A70E0u;
label_3a70e0:
    // 0x3a70e0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3a70e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a70e4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a70e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a70e8: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3A70E8u;
    SET_GPR_U32(ctx, 31, 0x3A70F0u);
    ctx->pc = 0x3A70ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A70E8u;
    // 0x3a70ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A70E8u, 0x3A70F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A70F0u;
label_3a70f0:
    // 0x3a70f0: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3A70F0u;
    SET_GPR_U32(ctx, 31, 0x3A70F8u);
    ctx->pc = 0x3A70F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A70F0u;
    // 0x3a70f4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A70F0u, 0x3A70F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A70F8u;
label_3a70f8:
    // 0x3a70f8: 0x8fa500c0  lw          $a1, 0xC0($sp)
    ctx->pc = 0x3a70f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x3a70fc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a70fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7100: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3A7100u;
    SET_GPR_U32(ctx, 31, 0x3A7108u);
    ctx->pc = 0x3A7104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7100u;
    // 0x3a7104: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A7100u, 0x3A7108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7108u;
label_3a7108:
    // 0x3a7108: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3A7108u;
    SET_GPR_U32(ctx, 31, 0x3A7110u);
    ctx->pc = 0x3A710Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7108u;
    // 0x3a710c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A7108u, 0x3A7110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7110u;
label_3a7110:
    // 0x3a7110: 0x8fa500c4  lw          $a1, 0xC4($sp)
    ctx->pc = 0x3a7110u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x3a7114: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a7114u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7118: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3A7118u;
    SET_GPR_U32(ctx, 31, 0x3A7120u);
    ctx->pc = 0x3A711Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7118u;
    // 0x3a711c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A7118u, 0x3A7120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7120u;
label_3a7120:
    // 0x3a7120: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3A7120u;
    SET_GPR_U32(ctx, 31, 0x3A7128u);
    ctx->pc = 0x3A7124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7120u;
    // 0x3a7124: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A7120u, 0x3A7128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7128u;
label_3a7128:
    // 0x3a7128: 0x8fa500c8  lw          $a1, 0xC8($sp)
    ctx->pc = 0x3a7128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x3a712c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a712cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7130: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3A7130u;
    SET_GPR_U32(ctx, 31, 0x3A7138u);
    ctx->pc = 0x3A7134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7130u;
    // 0x3a7134: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A7130u, 0x3A7138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7138u;
label_3a7138:
    // 0x3a7138: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3A7138u;
    SET_GPR_U32(ctx, 31, 0x3A7140u);
    ctx->pc = 0x3A713Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7138u;
    // 0x3a713c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A7138u, 0x3A7140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7140u;
label_3a7140:
    // 0x3a7140: 0x8fa500cc  lw          $a1, 0xCC($sp)
    ctx->pc = 0x3a7140u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x3a7144: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a7144u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7148: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3A7148u;
    SET_GPR_U32(ctx, 31, 0x3A7150u);
    ctx->pc = 0x3A714Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7148u;
    // 0x3a714c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A7148u, 0x3A7150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7150u;
label_3a7150:
    // 0x3a7150: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3A7150u;
    SET_GPR_U32(ctx, 31, 0x3A7158u);
    ctx->pc = 0x3A7154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7150u;
    // 0x3a7154: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A7150u, 0x3A7158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7158u;
label_3a7158:
    // 0x3a7158: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x3a7158u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a715c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a715cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7160: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3A7160u;
    SET_GPR_U32(ctx, 31, 0x3A7168u);
    ctx->pc = 0x3A7164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7160u;
    // 0x3a7164: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A7160u, 0x3A7168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7168u;
label_3a7168:
    // 0x3a7168: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A7168u;
    SET_GPR_U32(ctx, 31, 0x3A7170u);
    ctx->pc = 0x3A716Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7168u;
    // 0x3a716c: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A7168u, 0x3A7170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7170u;
label_3a7170:
    // 0x3a7170: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x3a7170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7174: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a7174u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7178: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3A7178u;
    SET_GPR_U32(ctx, 31, 0x3A7180u);
    ctx->pc = 0x3A717Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7178u;
    // 0x3a717c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A7178u, 0x3A7180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7180u;
label_3a7180:
    // 0x3a7180: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A7180u;
    SET_GPR_U32(ctx, 31, 0x3A7188u);
    ctx->pc = 0x3A7184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7180u;
    // 0x3a7184: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A7180u, 0x3A7188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7188u;
label_3a7188:
    // 0x3a7188: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3a7188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a718c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a718cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7190: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3A7190u;
    SET_GPR_U32(ctx, 31, 0x3A7198u);
    ctx->pc = 0x3A7194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7190u;
    // 0x3a7194: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A7190u, 0x3A7198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7198u;
label_3a7198:
    // 0x3a7198: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A7198u;
    SET_GPR_U32(ctx, 31, 0x3A71A0u);
    ctx->pc = 0x3A719Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7198u;
    // 0x3a719c: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A7198u, 0x3A71A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A71A0u;
label_3a71a0:
    // 0x3a71a0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3a71a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a71a4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a71a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a71a8: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3A71A8u;
    SET_GPR_U32(ctx, 31, 0x3A71B0u);
    ctx->pc = 0x3A71ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A71A8u;
    // 0x3a71ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A71A8u, 0x3A71B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A71B0u;
label_3a71b0:
    // 0x3a71b0: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A71B0u;
    SET_GPR_U32(ctx, 31, 0x3A71B8u);
    ctx->pc = 0x3A71B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A71B0u;
    // 0x3a71b4: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A71B0u, 0x3A71B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A71B8u;
label_3a71b8:
    // 0x3a71b8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3a71b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a71bc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a71bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a71c0: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3A71C0u;
    SET_GPR_U32(ctx, 31, 0x3A71C8u);
    ctx->pc = 0x3A71C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A71C0u;
    // 0x3a71c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A71C0u, 0x3A71C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A71C8u;
label_3a71c8:
    // 0x3a71c8: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3A71C8u;
    SET_GPR_U32(ctx, 31, 0x3A71D0u);
    ctx->pc = 0x3A71CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A71C8u;
    // 0x3a71cc: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A71C8u, 0x3A71D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A71D0u;
label_3a71d0:
    // 0x3a71d0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3a71d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a71d4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a71d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a71d8: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3A71D8u;
    SET_GPR_U32(ctx, 31, 0x3A71E0u);
    ctx->pc = 0x3A71DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A71D8u;
    // 0x3a71dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A71D8u, 0x3A71E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A71E0u;
label_3a71e0:
    // 0x3a71e0: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A71E0u;
    SET_GPR_U32(ctx, 31, 0x3A71E8u);
    ctx->pc = 0x3A71E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A71E0u;
    // 0x3a71e4: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A71E0u, 0x3A71E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A71E8u;
label_3a71e8:
    // 0x3a71e8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a71e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a71ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a71ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a71f0: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3A71F0u;
    SET_GPR_U32(ctx, 31, 0x3A71F8u);
    ctx->pc = 0x3A71F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A71F0u;
    // 0x3a71f4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A71F0u, 0x3A71F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A71F8u;
label_3a71f8:
    // 0x3a71f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3a71f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a71fc: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3A71FCu;
    SET_GPR_U32(ctx, 31, 0x3A7204u);
    ctx->pc = 0x3A7200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A71FCu;
    // 0x3a7200: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A71FCu, 0x3A7204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7204u;
label_3a7204:
    // 0x3a7204: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3a7204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7208: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3A7208u;
    SET_GPR_U32(ctx, 31, 0x3A7210u);
    ctx->pc = 0x3A720Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7208u;
    // 0x3a720c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A7208u, 0x3A7210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7210u;
label_3a7210:
    // 0x3a7210: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3a7210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7214: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3A7214u;
    SET_GPR_U32(ctx, 31, 0x3A721Cu);
    ctx->pc = 0x3A7218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7214u;
    // 0x3a7218: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A7214u, 0x3A721Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A721Cu;
label_3a721c:
    // 0x3a721c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3a721cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7220: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3A7220u;
    SET_GPR_U32(ctx, 31, 0x3A7228u);
    ctx->pc = 0x3A7224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7220u;
    // 0x3a7224: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A7220u, 0x3A7228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7228u;
label_3a7228:
    // 0x3a7228: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3a7228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a722c: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3A722Cu;
    SET_GPR_U32(ctx, 31, 0x3A7234u);
    ctx->pc = 0x3A7230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A722Cu;
    // 0x3a7230: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A722Cu, 0x3A7234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7234u;
label_3a7234:
    // 0x3a7234: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3a7234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7238: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3A7238u;
    SET_GPR_U32(ctx, 31, 0x3A7240u);
    ctx->pc = 0x3A723Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7238u;
    // 0x3a723c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A7238u, 0x3A7240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7240u;
label_3a7240:
    // 0x3a7240: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x3a7240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7244: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3A7244u;
    SET_GPR_U32(ctx, 31, 0x3A724Cu);
    ctx->pc = 0x3A7248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7244u;
    // 0x3a7248: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A7244u, 0x3A724Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A724Cu;
label_3a724c:
    // 0x3a724c: 0x8fa400cc  lw          $a0, 0xCC($sp)
    ctx->pc = 0x3a724cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x3a7250: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3A7250u;
    SET_GPR_U32(ctx, 31, 0x3A7258u);
    ctx->pc = 0x3A7254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7250u;
    // 0x3a7254: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A7250u, 0x3A7258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7258u;
label_3a7258:
    // 0x3a7258: 0x8fa400c8  lw          $a0, 0xC8($sp)
    ctx->pc = 0x3a7258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x3a725c: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3A725Cu;
    SET_GPR_U32(ctx, 31, 0x3A7264u);
    ctx->pc = 0x3A7260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A725Cu;
    // 0x3a7260: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A725Cu, 0x3A7264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7264u;
label_3a7264:
    // 0x3a7264: 0x8fa400c4  lw          $a0, 0xC4($sp)
    ctx->pc = 0x3a7264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x3a7268: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3A7268u;
    SET_GPR_U32(ctx, 31, 0x3A7270u);
    ctx->pc = 0x3A726Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7268u;
    // 0x3a726c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A7268u, 0x3A7270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7270u;
label_3a7270:
    // 0x3a7270: 0x8fa400c0  lw          $a0, 0xC0($sp)
    ctx->pc = 0x3a7270u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x3a7274: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3A7274u;
    SET_GPR_U32(ctx, 31, 0x3A727Cu);
    ctx->pc = 0x3A7278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7274u;
    // 0x3a7278: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A7274u, 0x3A727Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A727Cu;
label_3a727c:
    // 0x3a727c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a727cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7280: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3A7280u;
    SET_GPR_U32(ctx, 31, 0x3A7288u);
    ctx->pc = 0x3A7284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7280u;
    // 0x3a7284: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A7280u, 0x3A7288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7288u;
label_3a7288:
    // 0x3a7288: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3a7288u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a728c: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x3a728cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x3a7290: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x3a7290u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x3a7294: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x3a7294u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x3a7298: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x3a7298u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x3a729c: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x3a729cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x3a72a0: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x3a72a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3a72a4: 0x7bb60100  lq          $s6, 0x100($sp)
    ctx->pc = 0x3a72a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3a72a8: 0x7bb700f0  lq          $s7, 0xF0($sp)
    ctx->pc = 0x3a72a8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x3a72ac: 0x7bbe00e0  lq          $fp, 0xE0($sp)
    ctx->pc = 0x3a72acu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x3a72b0: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x3a72b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3a72b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3A72B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A72B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A72B4u;
        // 0x3a72b8: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A72B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A72BCu;
    // 0x3a72bc: 0x0  nop
    ctx->pc = 0x3a72bcu;
    // NOP
    // 0x3a72c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a72c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a72c4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a72c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a72c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a72c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a72cc: 0x2442fb18  addiu       $v0, $v0, -0x4E8
    ctx->pc = 0x3a72ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966040));
    // 0x3a72d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a72d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a72d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a72d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a72d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a72d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a72dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a72dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a72e0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a72e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a72e4: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a72e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a72e8: 0xc0e9d04  jal         func_3A7410
    ctx->pc = 0x3A72E8u;
    SET_GPR_U32(ctx, 31, 0x3A72F0u);
    ctx->pc = 0x3A72ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A72E8u;
    // 0x3a72ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A7410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A7410u, 0x3A72E8u, 0x3A72F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A72F0u;
label_3a72f0:
    // 0x3a72f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a72f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a72f4: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A72F4u;
    SET_GPR_U32(ctx, 31, 0x3A72FCu);
    ctx->pc = 0x3A72F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A72F4u;
    // 0x3a72f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A72F4u, 0x3A72FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A72FCu;
label_3a72fc:
    // 0x3a72fc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a72fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a7300: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A7300u;
    {
        const bool branch_taken_0x3a7300 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A7304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7300u;
        // 0x3a7304: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7300) {
            ctx->pc = 0x3A7310u;
            goto label_3a7310;
        }
    }
    ctx->pc = 0x3A7308u;
    // 0x3a7308: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A7308u;
    SET_GPR_U32(ctx, 31, 0x3A7310u);
    ctx->pc = 0x3A730Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7308u;
    // 0x3a730c: 0x240500a4  addiu       $a1, $zero, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A7308u, 0x3A7310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7310u;
label_3a7310:
    // 0x3a7310: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a7310u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a7314: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a7314u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a7318: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a7318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a731c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A731Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A7320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A731Cu;
        // 0x3a7320: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A731Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A7324u;
    // 0x3a7324: 0x0  nop
    ctx->pc = 0x3a7324u;
    // NOP
    // 0x3a7328: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3a7328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3a732c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A732Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A7330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A732Cu;
        // 0x3a7330: 0x24423760  addiu       $v0, $v0, 0x3760 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A732Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A7334u;
    // 0x3a7334: 0x0  nop
    ctx->pc = 0x3a7334u;
    // NOP
}
