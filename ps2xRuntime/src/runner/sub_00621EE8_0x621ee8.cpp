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

// Function: sub_00621EE8
// Address: 0x621ee8 - 0x6225c8
void sub_00621EE8_0x621ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00621EE8_0x621ee8");
#endif

    switch (ctx->pc) {
        case 0x621f44u: goto label_621f44;
        case 0x621f50u: goto label_621f50;
        case 0x621f68u: goto label_621f68;
        case 0x621f70u: goto label_621f70;
        case 0x621f84u: goto label_621f84;
        case 0x621fb8u: goto label_621fb8;
        case 0x621fd4u: goto label_621fd4;
        case 0x621fe8u: goto label_621fe8;
        case 0x622000u: goto label_622000;
        case 0x6220a8u: goto label_6220a8;
        case 0x6220c0u: goto label_6220c0;
        case 0x6220d8u: goto label_6220d8;
        case 0x6220e8u: goto label_6220e8;
        case 0x622100u: goto label_622100;
        case 0x622110u: goto label_622110;
        case 0x622128u: goto label_622128;
        case 0x622140u: goto label_622140;
        case 0x622150u: goto label_622150;
        case 0x622168u: goto label_622168;
        case 0x622174u: goto label_622174;
        case 0x6221a8u: goto label_6221a8;
        case 0x6221c4u: goto label_6221c4;
        case 0x622200u: goto label_622200;
        case 0x622214u: goto label_622214;
        case 0x62222cu: goto label_62222c;
        case 0x62223cu: goto label_62223c;
        case 0x622254u: goto label_622254;
        case 0x622264u: goto label_622264;
        case 0x62227cu: goto label_62227c;
        case 0x622294u: goto label_622294;
        case 0x6222a4u: goto label_6222a4;
        case 0x6222bcu: goto label_6222bc;
        case 0x6222c8u: goto label_6222c8;
        case 0x6222fcu: goto label_6222fc;
        case 0x62231cu: goto label_62231c;
        case 0x622388u: goto label_622388;
        case 0x6223b0u: goto label_6223b0;
        case 0x622430u: goto label_622430;
        case 0x622450u: goto label_622450;
        case 0x6224e0u: goto label_6224e0;
        case 0x622500u: goto label_622500;
        default: break;
    }

    ctx->pc = 0x621ee8u;

    // 0x621ee8: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x621ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x621eec: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x621eecu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x621ef0: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x621ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x621ef4: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x621ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x621ef8: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x621ef8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621efc: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x621efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x621f00: 0x3c1300ff  lui         $s3, 0xFF
    ctx->pc = 0x621f00u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)255 << 16));
    // 0x621f04: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x621f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x621f08: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x621f08u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621f0c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x621f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x621f10: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x621f10u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621f14: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x621f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x621f18: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x621f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x621f1c: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x621f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x621f20: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x621f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x621f24: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x621f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x621f28: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x621f28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x621f2c: 0xafa60044  sw          $a2, 0x44($sp)
    ctx->pc = 0x621f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 6));
    // 0x621f30: 0xafa70048  sw          $a3, 0x48($sp)
    ctx->pc = 0x621f30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 7));
    // 0x621f34: 0xafa8004c  sw          $t0, 0x4C($sp)
    ctx->pc = 0x621f34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 8));
    // 0x621f38: 0xafaa0054  sw          $t2, 0x54($sp)
    ctx->pc = 0x621f38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 10));
    // 0x621f3c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x621F3Cu;
    SET_GPR_U32(ctx, 31, 0x621F44u);
    ctx->pc = 0x621F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621F3Cu;
    // 0x621f40: 0xafa90050  sw          $t1, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x621F3Cu, 0x621F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621F44u;
label_621f44:
    // 0x621f44: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x621f44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    // 0x621f48: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x621F48u;
    SET_GPR_U32(ctx, 31, 0x621F50u);
    ctx->pc = 0x621F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621F48u;
    // 0x621f4c: 0xafa00064  sw          $zero, 0x64($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x621F48u, 0x621F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621F50u;
label_621f50:
    // 0x621f50: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x621f50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x621f54: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x621f54u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621f58: 0xafb7005c  sw          $s7, 0x5C($sp)
    ctx->pc = 0x621f58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 23));
    // 0x621f5c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x621f5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x621f60: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x621F60u;
    SET_GPR_U32(ctx, 31, 0x621F68u);
    ctx->pc = 0x621F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621F60u;
    // 0x621f64: 0xafa40068  sw          $a0, 0x68($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x621F60u, 0x621F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621F68u;
label_621f68:
    // 0x621f68: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x621f68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x621f6c: 0x0  nop
    ctx->pc = 0x621f6cu;
    // NOP
label_621f70:
    // 0x621f70: 0x8fa70060  lw          $a3, 0x60($sp)
    ctx->pc = 0x621f70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x621f74: 0x8fa8005c  lw          $t0, 0x5C($sp)
    ctx->pc = 0x621f74u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x621f78: 0x30e400ff  andi        $a0, $a3, 0xFF
    ctx->pc = 0x621f78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x621f7c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x621F7Cu;
    SET_GPR_U32(ctx, 31, 0x621F84u);
    ctx->pc = 0x621F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621F7Cu;
    // 0x621f80: 0x3105ffff  andi        $a1, $t0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x621F7Cu, 0x621F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621F84u;
label_621f84:
    // 0x621f84: 0x8fa90050  lw          $t1, 0x50($sp)
    ctx->pc = 0x621f84u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x621f88: 0x15200005  bnez        $t1, . + 4 + (0x5 << 2)
    ctx->pc = 0x621F88u;
    {
        const bool branch_taken_0x621f88 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x621F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621F88u;
        // 0x621f8c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621f88) {
            ctx->pc = 0x621FA0u;
            goto label_621fa0;
        }
    }
    ctx->pc = 0x621F90u;
    // 0x621f90: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x621f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x621f94: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x621f94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x621f98: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x621F98u;
    {
        const bool branch_taken_0x621f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x621F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621F98u;
        // 0x621f9c: 0x23402  srl         $a2, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621f98) {
            ctx->pc = 0x621FBCu;
            goto label_621fbc;
        }
    }
    ctx->pc = 0x621FA0u;
label_621fa0:
    // 0x621fa0: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x621fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x621fa4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x621fa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621fa8: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x621fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x621fac: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x621facu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x621fb0: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x621FB0u;
    SET_GPR_U32(ctx, 31, 0x621FB8u);
    ctx->pc = 0x621FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621FB0u;
    // 0x621fb4: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x621FB0u, 0x621FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621FB8u;
label_621fb8:
    // 0x621fb8: 0x90460028  lbu         $a2, 0x28($v0)
    ctx->pc = 0x621fb8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
label_621fbc:
    // 0x621fbc: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x621fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x621fc0: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x621fc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x621fc4: 0x8fa50068  lw          $a1, 0x68($sp)
    ctx->pc = 0x621fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x621fc8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x621fc8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x621fcc: 0xc16866a  jal         func_5A19A8
    ctx->pc = 0x621FCCu;
    SET_GPR_U32(ctx, 31, 0x621FD4u);
    ctx->pc = 0x621FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621FCCu;
    // 0x621fd0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A19A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A19A8u, 0x621FCCu, 0x621FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621FD4u;
label_621fd4:
    // 0x621fd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x621fd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621fd8: 0x92250b30  lbu         $a1, 0xB30($s1)
    ctx->pc = 0x621fd8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x621fdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x621fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621fe0: 0xc189cfc  jal         func_6273F0
    ctx->pc = 0x621FE0u;
    SET_GPR_U32(ctx, 31, 0x621FE8u);
    ctx->pc = 0x621FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621FE0u;
    // 0x621fe4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6273F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6273F0u, 0x621FE0u, 0x621FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621FE8u;
label_621fe8:
    // 0x621fe8: 0x242a00b  movn        $s4, $s2, $v0
    ctx->pc = 0x621fe8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 18));
    // 0x621fec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x621fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621ff0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x621ff0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621ff4: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x621ff4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x621ff8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x621FF8u;
    SET_GPR_U32(ctx, 31, 0x622000u);
    ctx->pc = 0x621FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621FF8u;
    // 0x621ffc: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x621FF8u, 0x622000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622000u;
label_622000:
    // 0x622000: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x622000u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622004: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x622004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x622008: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x622008u;
    {
        const bool branch_taken_0x622008 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x62200Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622008u;
        // 0x62200c: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622008) {
            ctx->pc = 0x622030u;
            goto label_622030;
        }
    }
    ctx->pc = 0x622010u;
    // 0x622010: 0x56920071  bnel        $s4, $s2, . + 4 + (0x71 << 2)
    ctx->pc = 0x622010u;
    {
        const bool branch_taken_0x622010 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 18));
        if (branch_taken_0x622010) {
            ctx->pc = 0x622014u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x622010u;
            // 0x622014: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6221D8u;
            goto label_6221d8;
        }
    }
    ctx->pc = 0x622018u;
    // 0x622018: 0x92230b30  lbu         $v1, 0xB30($s1)
    ctx->pc = 0x622018u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x62201c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x62201cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x622020: 0x5462006d  bnel        $v1, $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x622020u;
    {
        const bool branch_taken_0x622020 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x622020) {
            ctx->pc = 0x622024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x622020u;
            // 0x622024: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6221D8u;
            goto label_6221d8;
        }
    }
    ctx->pc = 0x622028u;
    // 0x622028: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x622028u;
    {
        const bool branch_taken_0x622028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62202Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622028u;
        // 0x62202c: 0x8fa20064  lw          $v0, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622028) {
            ctx->pc = 0x622098u;
            goto label_622098;
        }
    }
    ctx->pc = 0x622030u;
label_622030:
    // 0x622030: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x622030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x622034: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x622034u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x622038: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x622038u;
    {
        const bool branch_taken_0x622038 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x62203Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622038u;
        // 0x62203c: 0x8faa0050  lw          $t2, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622038) {
            ctx->pc = 0x622058u;
            goto label_622058;
        }
    }
    ctx->pc = 0x622040u;
    // 0x622040: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x622040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x622044: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x622044u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x622048: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x622048u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x62204c: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x62204cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x622050: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x622050u;
    {
        const bool branch_taken_0x622050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x622054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622050u;
        // 0x622054: 0xa0400160  sb          $zero, 0x160($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 352), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622050) {
            ctx->pc = 0x6220A0u;
            goto label_6220a0;
        }
    }
    ctx->pc = 0x622058u;
label_622058:
    // 0x622058: 0x15400008  bnez        $t2, . + 4 + (0x8 << 2)
    ctx->pc = 0x622058u;
    {
        const bool branch_taken_0x622058 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x62205Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622058u;
        // 0x62205c: 0x8fac0044  lw          $t4, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622058) {
            ctx->pc = 0x62207Cu;
            goto label_62207c;
        }
    }
    ctx->pc = 0x622060u;
    // 0x622060: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x622060u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x622064: 0x8fab0044  lw          $t3, 0x44($sp)
    ctx->pc = 0x622064u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x622068: 0x6b1821  addu        $v1, $v1, $t3
    ctx->pc = 0x622068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x62206c: 0x9062ffff  lbu         $v0, -0x1($v1)
    ctx->pc = 0x62206cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294967295)));
    // 0x622070: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x622070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x622074: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x622074u;
    {
        const bool branch_taken_0x622074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x622078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622074u;
        // 0x622078: 0xa062ffff  sb          $v0, -0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294967295), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622074) {
            ctx->pc = 0x6220A0u;
            goto label_6220a0;
        }
    }
    ctx->pc = 0x62207Cu;
label_62207c:
    // 0x62207c: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x62207cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x622080: 0x25830005  addiu       $v1, $t4, 0x5
    ctx->pc = 0x622080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 5));
    // 0x622084: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x622084u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x622088: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x622088u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x62208c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x62208cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x622090: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x622090u;
    {
        const bool branch_taken_0x622090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x622094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622090u;
        // 0x622094: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622090) {
            ctx->pc = 0x6220A0u;
            goto label_6220a0;
        }
    }
    ctx->pc = 0x622098u;
label_622098:
    // 0x622098: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x622098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x62209c: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x62209cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
label_6220a0:
    // 0x6220a0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x6220A0u;
    SET_GPR_U32(ctx, 31, 0x6220A8u);
    ctx->pc = 0x6220A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6220A0u;
    // 0x6220a4: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x6220A0u, 0x6220A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6220A8u;
label_6220a8:
    // 0x6220a8: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x6220a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x6220ac: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6220acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6220b0: 0x1467000b  bne         $v1, $a3, . + 4 + (0xB << 2)
    ctx->pc = 0x6220B0u;
    {
        const bool branch_taken_0x6220b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        if (branch_taken_0x6220b0) {
            ctx->pc = 0x6220E0u;
            goto label_6220e0;
        }
    }
    ctx->pc = 0x6220B8u;
    // 0x6220b8: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x6220B8u;
    SET_GPR_U32(ctx, 31, 0x6220C0u);
    ctx->pc = 0x6220BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6220B8u;
    // 0x6220bc: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x6220B8u, 0x6220C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6220C0u;
label_6220c0:
    // 0x6220c0: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x6220c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6220c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6220c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6220c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6220c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6220cc: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x6220ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x6220d0: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6220D0u;
    SET_GPR_U32(ctx, 31, 0x6220D8u);
    ctx->pc = 0x6220D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6220D0u;
    // 0x6220d4: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6220D0u, 0x6220D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6220D8u;
label_6220d8:
    // 0x6220d8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6220D8u;
    {
        const bool branch_taken_0x6220d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6220DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6220D8u;
        // 0x6220dc: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6220d8) {
            ctx->pc = 0x622100u;
            goto label_622100;
        }
    }
    ctx->pc = 0x6220E0u;
label_6220e0:
    // 0x6220e0: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x6220E0u;
    SET_GPR_U32(ctx, 31, 0x6220E8u);
    ctx->pc = 0x6220E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6220E0u;
    // 0x6220e4: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x6220E0u, 0x6220E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6220E8u;
label_6220e8:
    // 0x6220e8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x6220e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6220ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6220ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6220f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6220f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6220f4: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x6220f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x6220f8: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6220F8u;
    SET_GPR_U32(ctx, 31, 0x622100u);
    ctx->pc = 0x6220FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6220F8u;
    // 0x6220fc: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6220F8u, 0x622100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622100u;
label_622100:
    // 0x622100: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x622100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x622104: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x622104u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x622108: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x622108u;
    SET_GPR_U32(ctx, 31, 0x622110u);
    ctx->pc = 0x62210Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622108u;
    // 0x62210c: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x622108u, 0x622110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622110u;
label_622110:
    // 0x622110: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x622110u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x622114: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x622114u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x622118: 0x1468000b  bne         $v1, $t0, . + 4 + (0xB << 2)
    ctx->pc = 0x622118u;
    {
        const bool branch_taken_0x622118 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 8));
        if (branch_taken_0x622118) {
            ctx->pc = 0x622148u;
            goto label_622148;
        }
    }
    ctx->pc = 0x622120u;
    // 0x622120: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x622120u;
    SET_GPR_U32(ctx, 31, 0x622128u);
    ctx->pc = 0x622124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622120u;
    // 0x622124: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x622120u, 0x622128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622128u;
label_622128:
    // 0x622128: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x622128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x62212c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x62212cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622130: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x622130u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622134: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x622134u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x622138: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x622138u;
    SET_GPR_U32(ctx, 31, 0x622140u);
    ctx->pc = 0x62213Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622138u;
    // 0x62213c: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x622138u, 0x622140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622140u;
label_622140:
    // 0x622140: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x622140u;
    {
        const bool branch_taken_0x622140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x622144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622140u;
        // 0x622144: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622140) {
            ctx->pc = 0x622168u;
            goto label_622168;
        }
    }
    ctx->pc = 0x622148u;
label_622148:
    // 0x622148: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x622148u;
    SET_GPR_U32(ctx, 31, 0x622150u);
    ctx->pc = 0x62214Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622148u;
    // 0x62214c: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x622148u, 0x622150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622150u;
label_622150:
    // 0x622150: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x622150u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x622154: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x622154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622158: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x622158u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62215c: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x62215cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x622160: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x622160u;
    SET_GPR_U32(ctx, 31, 0x622168u);
    ctx->pc = 0x622164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622160u;
    // 0x622164: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x622160u, 0x622168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622168u;
label_622168:
    // 0x622168: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x622168u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62216c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x62216Cu;
    SET_GPR_U32(ctx, 31, 0x622174u);
    ctx->pc = 0x622170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62216Cu;
    // 0x622170: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x62216Cu, 0x622174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622174u;
label_622174:
    // 0x622174: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x622174u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x622178: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x622178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x62217c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x62217cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x622180: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x622180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x622184: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x622184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x622188: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x622188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62218c: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x62218cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x622190: 0x6ba90037  ldl         $t1, 0x37($sp)
    ctx->pc = 0x622190u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x622194: 0x6fa90030  ldr         $t1, 0x30($sp)
    ctx->pc = 0x622194u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x622198: 0xb3a90027  sdl         $t1, 0x27($sp)
    ctx->pc = 0x622198u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62219c: 0xb7a90020  sdr         $t1, 0x20($sp)
    ctx->pc = 0x62219cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6221a0: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x6221A0u;
    SET_GPR_U32(ctx, 31, 0x6221A8u);
    ctx->pc = 0x6221A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6221A0u;
    // 0x6221a4: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x6221A0u, 0x6221A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6221A8u;
label_6221a8:
    // 0x6221a8: 0x2410000c  addiu       $s0, $zero, 0xC
    ctx->pc = 0x6221a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6221ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6221acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6221b0: 0x2b01018  mult        $v0, $s5, $s0
    ctx->pc = 0x6221b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6221b4: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x6221b4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x6221b8: 0x568021  addu        $s0, $v0, $s6
    ctx->pc = 0x6221b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x6221bc: 0xc188716  jal         func_621C58
    ctx->pc = 0x6221BCu;
    SET_GPR_U32(ctx, 31, 0x6221C4u);
    ctx->pc = 0x6221C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6221BCu;
    // 0x6221c0: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x621C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x621C58u, 0x6221BCu, 0x6221C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6221C4u;
label_6221c4:
    // 0x6221c4: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x6221c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6221c8: 0xa2020008  sb          $v0, 0x8($s0)
    ctx->pc = 0x6221c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x6221cc: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x6221ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x6221d0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6221D0u;
    {
        const bool branch_taken_0x6221d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6221D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6221D0u;
        // 0x6221d4: 0xa2140009  sb          $s4, 0x9($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6221d0) {
            ctx->pc = 0x6221ECu;
            goto label_6221ec;
        }
    }
    ctx->pc = 0x6221D8u;
label_6221d8:
    // 0x6221d8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x6221d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6221dc: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x6221dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x6221e0: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x6221e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x6221e4: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x6221e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x6221e8: 0xa0430140  sb          $v1, 0x140($v0)
    ctx->pc = 0x6221e8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 320), (uint8_t)GPR_U32(ctx, 3));
label_6221ec:
    // 0x6221ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6221ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6221f0: 0x5683004f  bnel        $s4, $v1, . + 4 + (0x4F << 2)
    ctx->pc = 0x6221F0u;
    {
        const bool branch_taken_0x6221f0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 3));
        if (branch_taken_0x6221f0) {
            ctx->pc = 0x6221F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6221F0u;
            // 0x6221f4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x622330u;
            goto label_622330;
        }
    }
    ctx->pc = 0x6221F8u;
    // 0x6221f8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x6221F8u;
    SET_GPR_U32(ctx, 31, 0x622200u);
    ctx->pc = 0x6221FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6221F8u;
    // 0x6221fc: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x6221F8u, 0x622200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622200u;
label_622200:
    // 0x622200: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x622200u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x622204: 0x1474000b  bne         $v1, $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x622204u;
    {
        const bool branch_taken_0x622204 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        if (branch_taken_0x622204) {
            ctx->pc = 0x622234u;
            goto label_622234;
        }
    }
    ctx->pc = 0x62220Cu;
    // 0x62220c: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x62220Cu;
    SET_GPR_U32(ctx, 31, 0x622214u);
    ctx->pc = 0x622210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62220Cu;
    // 0x622210: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x62220Cu, 0x622214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622214u;
label_622214:
    // 0x622214: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x622214u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x622218: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x622218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62221c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x62221cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622220: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x622220u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x622224: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x622224u;
    SET_GPR_U32(ctx, 31, 0x62222Cu);
    ctx->pc = 0x622228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622224u;
    // 0x622228: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x622224u, 0x62222Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62222Cu;
label_62222c:
    // 0x62222c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x62222Cu;
    {
        const bool branch_taken_0x62222c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x622230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62222Cu;
        // 0x622230: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62222c) {
            ctx->pc = 0x622254u;
            goto label_622254;
        }
    }
    ctx->pc = 0x622234u;
label_622234:
    // 0x622234: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x622234u;
    SET_GPR_U32(ctx, 31, 0x62223Cu);
    ctx->pc = 0x622238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622234u;
    // 0x622238: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x622234u, 0x62223Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62223Cu;
label_62223c:
    // 0x62223c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x62223cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x622240: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x622240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622244: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x622244u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622248: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x622248u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x62224c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x62224Cu;
    SET_GPR_U32(ctx, 31, 0x622254u);
    ctx->pc = 0x622250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62224Cu;
    // 0x622250: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x62224Cu, 0x622254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622254u;
label_622254:
    // 0x622254: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x622254u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x622258: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x622258u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x62225c: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x62225Cu;
    SET_GPR_U32(ctx, 31, 0x622264u);
    ctx->pc = 0x622260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62225Cu;
    // 0x622260: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x62225Cu, 0x622264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622264u;
label_622264:
    // 0x622264: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x622264u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x622268: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x622268u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x62226c: 0x1467000b  bne         $v1, $a3, . + 4 + (0xB << 2)
    ctx->pc = 0x62226Cu;
    {
        const bool branch_taken_0x62226c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        if (branch_taken_0x62226c) {
            ctx->pc = 0x62229Cu;
            goto label_62229c;
        }
    }
    ctx->pc = 0x622274u;
    // 0x622274: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x622274u;
    SET_GPR_U32(ctx, 31, 0x62227Cu);
    ctx->pc = 0x622278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622274u;
    // 0x622278: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x622274u, 0x62227Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62227Cu;
label_62227c:
    // 0x62227c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x62227cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x622280: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x622280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622284: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x622284u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622288: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x622288u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x62228c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x62228Cu;
    SET_GPR_U32(ctx, 31, 0x622294u);
    ctx->pc = 0x622290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62228Cu;
    // 0x622290: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x62228Cu, 0x622294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622294u;
label_622294:
    // 0x622294: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x622294u;
    {
        const bool branch_taken_0x622294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x622298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622294u;
        // 0x622298: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622294) {
            ctx->pc = 0x6222BCu;
            goto label_6222bc;
        }
    }
    ctx->pc = 0x62229Cu;
label_62229c:
    // 0x62229c: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x62229Cu;
    SET_GPR_U32(ctx, 31, 0x6222A4u);
    ctx->pc = 0x6222A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62229Cu;
    // 0x6222a0: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x62229Cu, 0x6222A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6222A4u;
label_6222a4:
    // 0x6222a4: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x6222a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6222a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6222a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6222ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6222acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6222b0: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x6222b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x6222b4: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6222B4u;
    SET_GPR_U32(ctx, 31, 0x6222BCu);
    ctx->pc = 0x6222B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6222B4u;
    // 0x6222b8: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6222B4u, 0x6222BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6222BCu;
label_6222bc:
    // 0x6222bc: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x6222bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6222c0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x6222C0u;
    SET_GPR_U32(ctx, 31, 0x6222C8u);
    ctx->pc = 0x6222C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6222C0u;
    // 0x6222c4: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x6222C0u, 0x6222C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6222C8u;
label_6222c8:
    // 0x6222c8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x6222c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x6222cc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x6222ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6222d0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x6222d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x6222d4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x6222d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x6222d8: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x6222d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x6222dc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6222dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6222e0: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x6222e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x6222e4: 0x6ba80037  ldl         $t0, 0x37($sp)
    ctx->pc = 0x6222e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6222e8: 0x6fa80030  ldr         $t0, 0x30($sp)
    ctx->pc = 0x6222e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6222ec: 0xb3a80027  sdl         $t0, 0x27($sp)
    ctx->pc = 0x6222ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6222f0: 0xb7a80020  sdr         $t0, 0x20($sp)
    ctx->pc = 0x6222f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6222f4: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x6222F4u;
    SET_GPR_U32(ctx, 31, 0x6222FCu);
    ctx->pc = 0x6222F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6222F4u;
    // 0x6222f8: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x6222F4u, 0x6222FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6222FCu;
label_6222fc:
    // 0x6222fc: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x6222fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x622300: 0x2410000c  addiu       $s0, $zero, 0xC
    ctx->pc = 0x622300u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x622304: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x622304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622308: 0x400013  mtlo        $v0
    ctx->pc = 0x622308u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x62230c: 0x72f08000  madd        $s0, $s7, $s0
    ctx->pc = 0x62230cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 16); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x622310: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x622310u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x622314: 0xc188716  jal         func_621C58
    ctx->pc = 0x622314u;
    SET_GPR_U32(ctx, 31, 0x62231Cu);
    ctx->pc = 0x622318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622314u;
    // 0x622318: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x621C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x621C58u, 0x622314u, 0x62231Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62231Cu;
label_62231c:
    // 0x62231c: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x62231cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x622320: 0xa2140009  sb          $s4, 0x9($s0)
    ctx->pc = 0x622320u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 20));
    // 0x622324: 0xa2020008  sb          $v0, 0x8($s0)
    ctx->pc = 0x622324u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x622328: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x622328u;
    {
        const bool branch_taken_0x622328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622328u;
        // 0x62232c: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x622328) {
            ctx->pc = 0x622344u;
            goto label_622344;
        }
    }
    ctx->pc = 0x622330u;
label_622330:
    // 0x622330: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x622330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x622334: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x622334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x622338: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x622338u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x62233c: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x62233cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x622340: 0xa043014c  sb          $v1, 0x14C($v0)
    ctx->pc = 0x622340u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 332), (uint8_t)GPR_U32(ctx, 3));
label_622344:
    // 0x622344: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x622344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x622348: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x622348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x62234c: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x62234cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x622350: 0x1440ff07  bnez        $v0, . + 4 + (-0xF9 << 2)
    ctx->pc = 0x622350u;
    {
        const bool branch_taken_0x622350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x622354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622350u;
        // 0x622354: 0xafa3005c  sw          $v1, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622350) {
            ctx->pc = 0x621F70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_621f70;
        }
    }
    ctx->pc = 0x622358u;
    // 0x622358: 0x2ea20006  sltiu       $v0, $s5, 0x6
    ctx->pc = 0x622358u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x62235c: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x62235Cu;
    {
        const bool branch_taken_0x62235c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62235c) {
            ctx->pc = 0x62241Cu;
            goto label_62241c;
        }
    }
    ctx->pc = 0x622364u;
    // 0x622364: 0x8fa70064  lw          $a3, 0x64($sp)
    ctx->pc = 0x622364u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x622368: 0x10e0002c  beqz        $a3, . + 4 + (0x2C << 2)
    ctx->pc = 0x622368u;
    {
        const bool branch_taken_0x622368 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x622368) {
            ctx->pc = 0x62241Cu;
            goto label_62241c;
        }
    }
    ctx->pc = 0x622370u;
    // 0x622370: 0x12a0002a  beqz        $s5, . + 4 + (0x2A << 2)
    ctx->pc = 0x622370u;
    {
        const bool branch_taken_0x622370 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x622374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622370u;
        // 0x622374: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622370) {
            ctx->pc = 0x62241Cu;
            goto label_62241c;
        }
    }
    ctx->pc = 0x622378u;
    // 0x622378: 0x2408000c  addiu       $t0, $zero, 0xC
    ctx->pc = 0x622378u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x62237c: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x62237cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x622380: 0xa81018  mult        $v0, $a1, $t0
    ctx->pc = 0x622380u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x622384: 0x0  nop
    ctx->pc = 0x622384u;
    // NOP
label_622388:
    // 0x622388: 0x561821  addu        $v1, $v0, $s6
    ctx->pc = 0x622388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x62238c: 0x90620009  lbu         $v0, 0x9($v1)
    ctx->pc = 0x62238cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x622390: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x622390u;
    {
        const bool branch_taken_0x622390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x622394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622390u;
        // 0x622394: 0x24a60001  addiu       $a2, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622390) {
            ctx->pc = 0x62240Cu;
            goto label_62240c;
        }
    }
    ctx->pc = 0x622398u;
    // 0x622398: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x622398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62239c: 0xd5102b  sltu        $v0, $a2, $s5
    ctx->pc = 0x62239cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x6223a0: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6223A0u;
    {
        const bool branch_taken_0x6223a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6223A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6223A0u;
        // 0x6223a4: 0x26a5ffff  addiu       $a1, $s5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6223a0) {
            ctx->pc = 0x622408u;
            goto label_622408;
        }
    }
    ctx->pc = 0x6223A8u;
    // 0x6223a8: 0xc71018  mult        $v0, $a2, $a3
    ctx->pc = 0x6223a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6223ac: 0x561821  addu        $v1, $v0, $s6
    ctx->pc = 0x6223acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
label_6223b0:
    // 0x6223b0: 0x6869fffb  ldl         $t1, -0x5($v1)
    ctx->pc = 0x6223b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 4294967291); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x6223b4: 0x6c69fff4  ldr         $t1, -0xC($v1)
    ctx->pc = 0x6223b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 4294967284); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x6223b8: 0x8c6afffc  lw          $t2, -0x4($v1)
    ctx->pc = 0x6223b8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    // 0x6223bc: 0xb3a90007  sdl         $t1, 0x7($sp)
    ctx->pc = 0x6223bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6223c0: 0xb7a90000  sdr         $t1, 0x0($sp)
    ctx->pc = 0x6223c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6223c4: 0xafaa0008  sw          $t2, 0x8($sp)
    ctx->pc = 0x6223c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 10));
    // 0x6223c8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x6223c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x6223cc: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x6223ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6223d0: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x6223d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6223d4: 0x8c690008  lw          $t1, 0x8($v1)
    ctx->pc = 0x6223d4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6223d8: 0xb062fffb  sdl         $v0, -0x5($v1)
    ctx->pc = 0x6223d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 4294967291); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6223dc: 0xb462fff4  sdr         $v0, -0xC($v1)
    ctx->pc = 0x6223dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 4294967284); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6223e0: 0xac69fffc  sw          $t1, -0x4($v1)
    ctx->pc = 0x6223e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294967292), GPR_U32(ctx, 9));
    // 0x6223e4: 0x6bac0007  ldl         $t4, 0x7($sp)
    ctx->pc = 0x6223e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x6223e8: 0x6fac0000  ldr         $t4, 0x0($sp)
    ctx->pc = 0x6223e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x6223ec: 0x8fa90008  lw          $t1, 0x8($sp)
    ctx->pc = 0x6223ecu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6223f0: 0xb06c0007  sdl         $t4, 0x7($v1)
    ctx->pc = 0x6223f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6223f4: 0xb46c0000  sdr         $t4, 0x0($v1)
    ctx->pc = 0x6223f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6223f8: 0x95102b  sltu        $v0, $a0, $s5
    ctx->pc = 0x6223f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x6223fc: 0xac690008  sw          $t1, 0x8($v1)
    ctx->pc = 0x6223fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 9));
    // 0x622400: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x622400u;
    {
        const bool branch_taken_0x622400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x622404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622400u;
        // 0x622404: 0x2463000c  addiu       $v1, $v1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622400) {
            ctx->pc = 0x6223B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6223b0;
        }
    }
    ctx->pc = 0x622408u;
label_622408:
    // 0x622408: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x622408u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_62240c:
    // 0x62240c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x62240cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622410: 0xb5102b  sltu        $v0, $a1, $s5
    ctx->pc = 0x622410u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x622414: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x622414u;
    {
        const bool branch_taken_0x622414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x622418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622414u;
        // 0x622418: 0xa81018  mult        $v0, $a1, $t0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x622414) {
            ctx->pc = 0x622388u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_622388;
        }
    }
    ctx->pc = 0x62241Cu;
label_62241c:
    // 0x62241c: 0x12a0002b  beqz        $s5, . + 4 + (0x2B << 2)
    ctx->pc = 0x62241Cu;
    {
        const bool branch_taken_0x62241c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x622420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62241Cu;
        // 0x622420: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62241c) {
            ctx->pc = 0x6224CCu;
            goto label_6224cc;
        }
    }
    ctx->pc = 0x622424u;
    // 0x622424: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x622424u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x622428: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x622428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x62242c: 0x0  nop
    ctx->pc = 0x62242cu;
    // NOP
label_622430:
    // 0x622430: 0x95102b  sltu        $v0, $a0, $s5
    ctx->pc = 0x622430u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x622434: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x622434u;
    {
        const bool branch_taken_0x622434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x622438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622434u;
        // 0x622438: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622434) {
            ctx->pc = 0x6224BCu;
            goto label_6224bc;
        }
    }
    ctx->pc = 0x62243Cu;
    // 0x62243c: 0xa71018  mult        $v0, $a1, $a3
    ctx->pc = 0x62243cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x622440: 0x562821  addu        $a1, $v0, $s6
    ctx->pc = 0x622440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x622444: 0xc71018  mult        $v0, $a2, $a3
    ctx->pc = 0x622444u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x622448: 0x561821  addu        $v1, $v0, $s6
    ctx->pc = 0x622448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x62244c: 0x0  nop
    ctx->pc = 0x62244cu;
    // NOP
label_622450:
    // 0x622450: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x622450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x622454: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x622454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x622458: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x622458u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62245c: 0x0  nop
    ctx->pc = 0x62245cu;
    // NOP
    // 0x622460: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x622460u;
    {
        const bool branch_taken_0x622460 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x622464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622460u;
        // 0x622464: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622460) {
            ctx->pc = 0x6224B0u;
            goto label_6224b0;
        }
    }
    ctx->pc = 0x622468u;
    // 0x622468: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x622468u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x62246c: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x62246cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x622470: 0x8c690008  lw          $t1, 0x8($v1)
    ctx->pc = 0x622470u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x622474: 0xb3a80007  sdl         $t0, 0x7($sp)
    ctx->pc = 0x622474u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x622478: 0xb7a80000  sdr         $t0, 0x0($sp)
    ctx->pc = 0x622478u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62247c: 0xafa90008  sw          $t1, 0x8($sp)
    ctx->pc = 0x62247cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 9));
    // 0x622480: 0x68ac0007  ldl         $t4, 0x7($a1)
    ctx->pc = 0x622480u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x622484: 0x6cac0000  ldr         $t4, 0x0($a1)
    ctx->pc = 0x622484u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x622488: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x622488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x62248c: 0xb06c0007  sdl         $t4, 0x7($v1)
    ctx->pc = 0x62248cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x622490: 0xb46c0000  sdr         $t4, 0x0($v1)
    ctx->pc = 0x622490u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x622494: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x622494u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x622498: 0x6baa0007  ldl         $t2, 0x7($sp)
    ctx->pc = 0x622498u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x62249c: 0x6faa0000  ldr         $t2, 0x0($sp)
    ctx->pc = 0x62249cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x6224a0: 0x8fab0008  lw          $t3, 0x8($sp)
    ctx->pc = 0x6224a0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6224a4: 0xb0aa0007  sdl         $t2, 0x7($a1)
    ctx->pc = 0x6224a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6224a8: 0xb4aa0000  sdr         $t2, 0x0($a1)
    ctx->pc = 0x6224a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6224ac: 0xacab0008  sw          $t3, 0x8($a1)
    ctx->pc = 0x6224acu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 11));
label_6224b0:
    // 0x6224b0: 0x95102b  sltu        $v0, $a0, $s5
    ctx->pc = 0x6224b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x6224b4: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x6224B4u;
    {
        const bool branch_taken_0x6224b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6224B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6224B4u;
        // 0x6224b8: 0x2463000c  addiu       $v1, $v1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6224b4) {
            ctx->pc = 0x622450u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_622450;
        }
    }
    ctx->pc = 0x6224BCu;
label_6224bc:
    // 0x6224bc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6224bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6224c0: 0xb5102b  sltu        $v0, $a1, $s5
    ctx->pc = 0x6224c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x6224c4: 0x5440ffda  bnel        $v0, $zero, . + 4 + (-0x26 << 2)
    ctx->pc = 0x6224C4u;
    {
        const bool branch_taken_0x6224c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6224c4) {
            ctx->pc = 0x6224C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6224C4u;
            // 0x6224c8: 0x24a40001  addiu       $a0, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x622430u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_622430;
        }
    }
    ctx->pc = 0x6224CCu;
label_6224cc:
    // 0x6224cc: 0x12e0002b  beqz        $s7, . + 4 + (0x2B << 2)
    ctx->pc = 0x6224CCu;
    {
        const bool branch_taken_0x6224cc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x6224D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6224CCu;
        // 0x6224d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6224cc) {
            ctx->pc = 0x62257Cu;
            goto label_62257c;
        }
    }
    ctx->pc = 0x6224D4u;
    // 0x6224d4: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x6224d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6224d8: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x6224d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6224dc: 0x0  nop
    ctx->pc = 0x6224dcu;
    // NOP
label_6224e0:
    // 0x6224e0: 0x97102b  sltu        $v0, $a0, $s7
    ctx->pc = 0x6224e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x6224e4: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x6224E4u;
    {
        const bool branch_taken_0x6224e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6224E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6224E4u;
        // 0x6224e8: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6224e4) {
            ctx->pc = 0x62256Cu;
            goto label_62256c;
        }
    }
    ctx->pc = 0x6224ECu;
    // 0x6224ec: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x6224ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6224f0: 0x400013  mtlo        $v0
    ctx->pc = 0x6224f0u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x6224f4: 0x70a72800  madd        $a1, $a1, $a3
    ctx->pc = 0x6224f4u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x6224f8: 0x400013  mtlo        $v0
    ctx->pc = 0x6224f8u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x6224fc: 0x70c71800  madd        $v1, $a2, $a3
    ctx->pc = 0x6224fcu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_622500:
    // 0x622500: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x622500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x622504: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x622504u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x622508: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x622508u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62250c: 0x0  nop
    ctx->pc = 0x62250cu;
    // NOP
    // 0x622510: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x622510u;
    {
        const bool branch_taken_0x622510 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x622514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622510u;
        // 0x622514: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622510) {
            ctx->pc = 0x622560u;
            goto label_622560;
        }
    }
    ctx->pc = 0x622518u;
    // 0x622518: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x622518u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x62251c: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x62251cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x622520: 0x8c690008  lw          $t1, 0x8($v1)
    ctx->pc = 0x622520u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x622524: 0xb3a80007  sdl         $t0, 0x7($sp)
    ctx->pc = 0x622524u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x622528: 0xb7a80000  sdr         $t0, 0x0($sp)
    ctx->pc = 0x622528u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62252c: 0xafa90008  sw          $t1, 0x8($sp)
    ctx->pc = 0x62252cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 9));
    // 0x622530: 0x68ac0007  ldl         $t4, 0x7($a1)
    ctx->pc = 0x622530u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x622534: 0x6cac0000  ldr         $t4, 0x0($a1)
    ctx->pc = 0x622534u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x622538: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x622538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x62253c: 0xb06c0007  sdl         $t4, 0x7($v1)
    ctx->pc = 0x62253cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x622540: 0xb46c0000  sdr         $t4, 0x0($v1)
    ctx->pc = 0x622540u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x622544: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x622544u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x622548: 0x6baa0007  ldl         $t2, 0x7($sp)
    ctx->pc = 0x622548u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x62254c: 0x6faa0000  ldr         $t2, 0x0($sp)
    ctx->pc = 0x62254cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x622550: 0x8fab0008  lw          $t3, 0x8($sp)
    ctx->pc = 0x622550u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x622554: 0xb0aa0007  sdl         $t2, 0x7($a1)
    ctx->pc = 0x622554u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x622558: 0xb4aa0000  sdr         $t2, 0x0($a1)
    ctx->pc = 0x622558u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62255c: 0xacab0008  sw          $t3, 0x8($a1)
    ctx->pc = 0x62255cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 11));
label_622560:
    // 0x622560: 0x97102b  sltu        $v0, $a0, $s7
    ctx->pc = 0x622560u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x622564: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x622564u;
    {
        const bool branch_taken_0x622564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x622568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622564u;
        // 0x622568: 0x2463000c  addiu       $v1, $v1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622564) {
            ctx->pc = 0x622500u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_622500;
        }
    }
    ctx->pc = 0x62256Cu;
label_62256c:
    // 0x62256c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x62256cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622570: 0xb7102b  sltu        $v0, $a1, $s7
    ctx->pc = 0x622570u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x622574: 0x5440ffda  bnel        $v0, $zero, . + 4 + (-0x26 << 2)
    ctx->pc = 0x622574u;
    {
        const bool branch_taken_0x622574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x622574) {
            ctx->pc = 0x622578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x622574u;
            // 0x622578: 0x24a40001  addiu       $a0, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6224E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6224e0;
        }
    }
    ctx->pc = 0x62257Cu;
label_62257c:
    // 0x62257c: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x62257cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x622580: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x622580u;
    {
        const bool branch_taken_0x622580 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x622580) {
            ctx->pc = 0x622584u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x622580u;
            // 0x622584: 0xac750000  sw          $s5, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x622588u;
            goto label_622588;
        }
    }
    ctx->pc = 0x622588u;
label_622588:
    // 0x622588: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x622588u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x62258c: 0x54e00001  bnel        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x62258Cu;
    {
        const bool branch_taken_0x62258c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x62258c) {
            ctx->pc = 0x622590u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62258Cu;
            // 0x622590: 0xacf70000  sw          $s7, 0x0($a3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 23));
            ctx->in_delay_slot = false;
            ctx->pc = 0x622594u;
            goto label_622594;
        }
    }
    ctx->pc = 0x622594u;
label_622594:
    // 0x622594: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x622594u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x622598: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x622598u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x62259c: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x62259cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6225a0: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x6225a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6225a4: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x6225a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6225a8: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x6225a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6225ac: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x6225acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6225b0: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x6225b0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6225b4: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x6225b4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6225b8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x6225b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6225bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6225BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6225C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6225BCu;
        // 0x6225c0: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6225BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6225C4u;
    // 0x6225c4: 0x0  nop
    ctx->pc = 0x6225c4u;
    // NOP
}
