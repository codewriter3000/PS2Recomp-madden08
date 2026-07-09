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

// Function: sub_00525F48
// Address: 0x525f48 - 0x5262e0
void sub_00525F48_0x525f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00525F48_0x525f48");
#endif

    switch (ctx->pc) {
        case 0x525fa0u: goto label_525fa0;
        case 0x525fa8u: goto label_525fa8;
        case 0x525fb0u: goto label_525fb0;
        case 0x525fd4u: goto label_525fd4;
        case 0x525fdcu: goto label_525fdc;
        case 0x525ff8u: goto label_525ff8;
        case 0x526004u: goto label_526004;
        case 0x52601cu: goto label_52601c;
        case 0x52603cu: goto label_52603c;
        case 0x52604cu: goto label_52604c;
        case 0x526058u: goto label_526058;
        case 0x526088u: goto label_526088;
        case 0x5260acu: goto label_5260ac;
        case 0x5260d8u: goto label_5260d8;
        case 0x5260e8u: goto label_5260e8;
        case 0x5260f4u: goto label_5260f4;
        case 0x526118u: goto label_526118;
        case 0x5261bcu: goto label_5261bc;
        case 0x5261d4u: goto label_5261d4;
        case 0x5261e0u: goto label_5261e0;
        case 0x526204u: goto label_526204;
        case 0x526210u: goto label_526210;
        case 0x52623cu: goto label_52623c;
        case 0x52627cu: goto label_52627c;
        default: break;
    }

    ctx->pc = 0x525f48u;

    // 0x525f48: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x525f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x525f4c: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x525f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x525f50: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x525f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x525f54: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x525f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x525f58: 0x2450b378  addiu       $s0, $v0, -0x4C88
    ctx->pc = 0x525f58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947704));
    // 0x525f5c: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x525f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x525f60: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x525f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x525f64: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x525f64u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x525f68: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x525f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x525f6c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x525f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x525f70: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x525f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x525f74: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x525f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x525f78: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x525f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x525f7c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x525f7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x525f80: 0x86030082  lh          $v1, 0x82($s0)
    ctx->pc = 0x525f80u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x91B3FAu));
    // 0x525f84: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x525F84u;
    {
        const bool branch_taken_0x525f84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x525F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525F84u;
        // 0x525f88: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x525f84) {
            ctx->pc = 0x525FF0u;
            goto label_525ff0;
        }
    }
    ctx->pc = 0x525F8Cu;
    // 0x525f8c: 0x8e020084  lw          $v0, 0x84($s0)
    ctx->pc = 0x525f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    // 0x525f90: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x525F90u;
    {
        const bool branch_taken_0x525f90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x525f90) {
            ctx->pc = 0x525FA8u;
            goto label_525fa8;
        }
    }
    ctx->pc = 0x525F98u;
    // 0x525f98: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x525F98u;
    SET_GPR_U32(ctx, 31, 0x525FA0u);
    ctx->pc = 0x525F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x525F98u;
    // 0x525f9c: 0xae000084  sw          $zero, 0x84($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x525F98u, 0x525FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525FA0u;
label_525fa0:
    // 0x525fa0: 0xc164b84  jal         func_592E10
    ctx->pc = 0x525FA0u;
    SET_GPR_U32(ctx, 31, 0x525FA8u);
    ctx->pc = 0x525FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x525FA0u;
    // 0x525fa4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x525FA0u, 0x525FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525FA8u;
label_525fa8:
    // 0x525fa8: 0xc163a72  jal         func_58E9C8
    ctx->pc = 0x525FA8u;
    SET_GPR_U32(ctx, 31, 0x525FB0u);
    ctx->pc = 0x525FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x525FA8u;
    // 0x525fac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58E9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58E9C8u, 0x525FA8u, 0x525FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525FB0u;
label_525fb0:
    // 0x525fb0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x525fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x525fb4: 0x8c427574  lw          $v0, 0x7574($v0)
    ctx->pc = 0x525fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x907574u));
    // 0x525fb8: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x525fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x525fbc: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x525fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x525fc0: 0x92840b30  lbu         $a0, 0xB30($s4)
    ctx->pc = 0x525fc0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2864)));
    // 0x525fc4: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x525FC4u;
    {
        const bool branch_taken_0x525fc4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x525fc4) {
            ctx->pc = 0x525FD4u;
            goto label_525fd4;
        }
    }
    ctx->pc = 0x525FCCu;
    // 0x525fcc: 0xc165096  jal         func_594258
    ctx->pc = 0x525FCCu;
    SET_GPR_U32(ctx, 31, 0x525FD4u);
    ctx->pc = 0x525FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x525FCCu;
    // 0x525fd0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x594258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x594258u, 0x525FCCu, 0x525FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525FD4u;
label_525fd4:
    // 0x525fd4: 0xc1494f6  jal         func_5253D8
    ctx->pc = 0x525FD4u;
    SET_GPR_U32(ctx, 31, 0x525FDCu);
    ctx->pc = 0x525FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x525FD4u;
    // 0x525fd8: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5253D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5253D8u, 0x525FD4u, 0x525FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525FDCu;
label_525fdc:
    // 0x525fdc: 0x3c013cf5  lui         $at, 0x3CF5
    ctx->pc = 0x525fdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15605 << 16));
    // 0x525fe0: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x525fe0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x525fe4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x525fe4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x525fe8: 0x0  nop
    ctx->pc = 0x525fe8u;
    // NOP
    // 0x525fec: 0xe6000074  swc1        $f0, 0x74($s0)
    ctx->pc = 0x525fecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 116), bits); }
label_525ff0:
    // 0x525ff0: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x525FF0u;
    SET_GPR_U32(ctx, 31, 0x525FF8u);
    ctx->pc = 0x525FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x525FF0u;
    // 0x525ff4: 0x269201b0  addiu       $s2, $s4, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x525FF0u, 0x525FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525FF8u;
label_525ff8:
    // 0x525ff8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x525ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x525ffc: 0xc14750a  jal         func_51D428
    ctx->pc = 0x525FFCu;
    SET_GPR_U32(ctx, 31, 0x526004u);
    ctx->pc = 0x526000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x525FFCu;
    // 0x526000: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x525FFCu, 0x526004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526004u;
label_526004:
    // 0x526004: 0x26f3b378  addiu       $s3, $s7, -0x4C88
    ctx->pc = 0x526004u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 4294947704));
    // 0x526008: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x526008u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x52600c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x52600cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526010: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x526010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526014: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x526014u;
    SET_GPR_U32(ctx, 31, 0x52601Cu);
    ctx->pc = 0x526018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526014u;
    // 0x526018: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x526014u, 0x52601Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52601Cu;
label_52601c:
    // 0x52601c: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x52601cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526020: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x526020u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x526024: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x526024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x526028: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x526028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52602c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x52602cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526030: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x526030u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526034: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x526034u;
    SET_GPR_U32(ctx, 31, 0x52603Cu);
    ctx->pc = 0x526038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526034u;
    // 0x526038: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x526034u, 0x52603Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52603Cu;
label_52603c:
    // 0x52603c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x52603cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x526040: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x526040u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526044: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x526044u;
    SET_GPR_U32(ctx, 31, 0x52604Cu);
    ctx->pc = 0x526048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526044u;
    // 0x526048: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x526044u, 0x52604Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52604Cu;
label_52604c:
    // 0x52604c: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x52604cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x526050: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x526050u;
    SET_GPR_U32(ctx, 31, 0x526058u);
    ctx->pc = 0x526054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526050u;
    // 0x526054: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x526050u, 0x526058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526058u;
label_526058:
    // 0x526058: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x526058u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x52605c: 0x92640091  lbu         $a0, 0x91($s3)
    ctx->pc = 0x52605cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 145)));
    // 0x526060: 0x14960006  bne         $a0, $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x526060u;
    {
        const bool branch_taken_0x526060 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 22));
        ctx->pc = 0x526064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526060u;
        // 0x526064: 0x622823  subu        $a1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526060) {
            ctx->pc = 0x52607Cu;
            goto label_52607c;
        }
    }
    ctx->pc = 0x526068u;
    // 0x526068: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x526068u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x52606c: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x52606cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x526070: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x526070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x526074: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x526074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x526078: 0x622824  and         $a1, $v1, $v0
    ctx->pc = 0x526078u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_52607c:
    // 0x52607c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x52607cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526080: 0xc1494ba  jal         func_5252E8
    ctx->pc = 0x526080u;
    SET_GPR_U32(ctx, 31, 0x526088u);
    ctx->pc = 0x526084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526080u;
    // 0x526084: 0x2665003c  addiu       $a1, $s3, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5252E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5252E8u, 0x526080u, 0x526088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526088u;
label_526088:
    // 0x526088: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x526088u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x52608c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52608cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x526090: 0x23023  negu        $a2, $v0
    ctx->pc = 0x526090u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x526094: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x526094u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x526098: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x526098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52609c: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x52609cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x5260a0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5260a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5260a4: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x5260A4u;
    SET_GPR_U32(ctx, 31, 0x5260ACu);
    ctx->pc = 0x5260A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5260A4u;
    // 0x5260a8: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x5260A4u, 0x5260ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5260ACu;
label_5260ac:
    // 0x5260ac: 0x9262008d  lbu         $v0, 0x8D($s3)
    ctx->pc = 0x5260acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 141)));
    // 0x5260b0: 0x1456000b  bne         $v0, $s6, . + 4 + (0xB << 2)
    ctx->pc = 0x5260B0u;
    {
        const bool branch_taken_0x5260b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x5260B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5260B0u;
        // 0x5260b4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5260b0) {
            ctx->pc = 0x5260E0u;
            goto label_5260e0;
        }
    }
    ctx->pc = 0x5260B8u;
    // 0x5260b8: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x5260b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x5260bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5260bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5260c0: 0xae60006c  sw          $zero, 0x6C($s3)
    ctx->pc = 0x5260c0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 108), GPR_U32(ctx, 0));
    // 0x5260c4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x5260c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5260c8: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x5260c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x5260cc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5260ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5260d0: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x5260D0u;
    SET_GPR_U32(ctx, 31, 0x5260D8u);
    ctx->pc = 0x5260D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5260D0u;
    // 0x5260d4: 0xe7a00018  swc1        $f0, 0x18($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x5260D0u, 0x5260D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5260D8u;
label_5260d8:
    // 0x5260d8: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x5260D8u;
    {
        const bool branch_taken_0x5260d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5260DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5260D8u;
        // 0x5260dc: 0x92830b32  lbu         $v1, 0xB32($s4) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2866)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5260d8) {
            ctx->pc = 0x5261C0u;
            goto label_5261c0;
        }
    }
    ctx->pc = 0x5260E0u;
label_5260e0:
    // 0x5260e0: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5260E0u;
    SET_GPR_U32(ctx, 31, 0x5260E8u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5260E0u, 0x5260E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5260E8u;
label_5260e8:
    // 0x5260e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5260e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5260ec: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x5260ECu;
    SET_GPR_U32(ctx, 31, 0x5260F4u);
    ctx->pc = 0x5260F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5260ECu;
    // 0x5260f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x5260ECu, 0x5260F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5260F4u;
label_5260f4:
    // 0x5260f4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5260f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5260f8: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5260F8u;
    {
        const bool branch_taken_0x5260f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5260FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5260F8u;
        // 0x5260fc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5260f8) {
            ctx->pc = 0x526110u;
            goto label_526110;
        }
    }
    ctx->pc = 0x526100u;
    // 0x526100: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x526100u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x526104: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x526104u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x526108: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x526108u;
    {
        const bool branch_taken_0x526108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x526108) {
            ctx->pc = 0x52611Cu;
            goto label_52611c;
        }
    }
    ctx->pc = 0x526110u;
label_526110:
    // 0x526110: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x526110u;
    SET_GPR_U32(ctx, 31, 0x526118u);
    ctx->pc = 0x526114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526110u;
    // 0x526114: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x526110u, 0x526118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526118u;
label_526118:
    // 0x526118: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x526118u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_52611c:
    // 0x52611c: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x52611cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x526120: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x526120u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x526124: 0x26e2b378  addiu       $v0, $s7, -0x4C88
    ctx->pc = 0x526124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294947704));
    // 0x526128: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x526128u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x52612c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x52612cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x526130: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x526130u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x526134: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x526134u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x526138: 0x3c013ccc  lui         $at, 0x3CCC
    ctx->pc = 0x526138u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15564 << 16));
    // 0x52613c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x52613cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x526140: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x526140u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x526144: 0xc441006c  lwc1        $f1, 0x6C($v0)
    ctx->pc = 0x526144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x526148: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x526148u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x52614c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x52614cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x526150: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x526150u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x526154: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x526154u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x526158: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x526158u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x52615c: 0x46012036  c.le.s      $f4, $f1
    ctx->pc = 0x52615cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x526160: 0x0  nop
    ctx->pc = 0x526160u;
    // NOP
    // 0x526164: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x526164u;
    {
        const bool branch_taken_0x526164 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x526164) {
            ctx->pc = 0x526168u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x526164u;
            // 0x526168: 0x46002046  mov.s       $f1, $f4 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[4]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x52617Cu;
            goto label_52617c;
        }
    }
    ctx->pc = 0x52616Cu;
    // 0x52616c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x52616cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x526170: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x526170u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x526174: 0x0  nop
    ctx->pc = 0x526174u;
    // NOP
    // 0x526178: 0x46000869  min.s       $f1, $f1, $f0
    ctx->pc = 0x526178u;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
label_52617c:
    // 0x52617c: 0xe441006c  swc1        $f1, 0x6C($v0)
    ctx->pc = 0x52617cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 108), bits); }
    // 0x526180: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x526180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526184: 0x26e2b378  addiu       $v0, $s7, -0x4C88
    ctx->pc = 0x526184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294947704));
    // 0x526188: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x526188u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x52618c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x52618cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x526190: 0xc440006c  lwc1        $f0, 0x6C($v0)
    ctx->pc = 0x526190u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x526194: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x526194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526198: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x526198u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x52619c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x52619cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5261a0: 0x460c0302  mul.s       $f12, $f0, $f12
    ctx->pc = 0x5261a0u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x5261a4: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x5261a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x5261a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5261a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5261ac: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5261acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5261b0: 0x46016300  add.s       $f12, $f12, $f1
    ctx->pc = 0x5261b0u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    // 0x5261b4: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x5261B4u;
    SET_GPR_U32(ctx, 31, 0x5261BCu);
    ctx->pc = 0x5261B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5261B4u;
    // 0x5261b8: 0xe7a00018  swc1        $f0, 0x18($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x5261B4u, 0x5261BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5261BCu;
label_5261bc:
    // 0x5261bc: 0x92830b32  lbu         $v1, 0xB32($s4)
    ctx->pc = 0x5261bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2866)));
label_5261c0:
    // 0x5261c0: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x5261c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x5261c4: 0x5462000a  bnel        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5261C4u;
    {
        const bool branch_taken_0x5261c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5261c4) {
            ctx->pc = 0x5261C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5261C4u;
            // 0x5261c8: 0x92830b32  lbu         $v1, 0xB32($s4) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2866)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5261F0u;
            goto label_5261f0;
        }
    }
    ctx->pc = 0x5261CCu;
    // 0x5261cc: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5261CCu;
    SET_GPR_U32(ctx, 31, 0x5261D4u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5261CCu, 0x5261D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5261D4u;
label_5261d4:
    // 0x5261d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5261d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5261d8: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x5261D8u;
    SET_GPR_U32(ctx, 31, 0x5261E0u);
    ctx->pc = 0x5261DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5261D8u;
    // 0x5261dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x5261D8u, 0x5261E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5261E0u;
label_5261e0:
    // 0x5261e0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x5261e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5261e4: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x5261E4u;
    {
        const bool branch_taken_0x5261e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5261E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5261E4u;
        // 0x5261e8: 0x3c040092  lui         $a0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5261e4) {
            ctx->pc = 0x52621Cu;
            goto label_52621c;
        }
    }
    ctx->pc = 0x5261ECu;
    // 0x5261ec: 0x92830b32  lbu         $v1, 0xB32($s4)
    ctx->pc = 0x5261ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2866)));
label_5261f0:
    // 0x5261f0: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x5261f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5261f4: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5261F4u;
    {
        const bool branch_taken_0x5261f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5261F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5261F4u;
        // 0x5261f8: 0x3c040092  lui         $a0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5261f4) {
            ctx->pc = 0x526244u;
            goto label_526244;
        }
    }
    ctx->pc = 0x5261FCu;
    // 0x5261fc: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5261FCu;
    SET_GPR_U32(ctx, 31, 0x526204u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5261FCu, 0x526204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526204u;
label_526204:
    // 0x526204: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x526204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526208: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x526208u;
    SET_GPR_U32(ctx, 31, 0x526210u);
    ctx->pc = 0x52620Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526208u;
    // 0x52620c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x526208u, 0x526210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526210u;
label_526210:
    // 0x526210: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x526210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x526214: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x526214u;
    {
        const bool branch_taken_0x526214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x526218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526214u;
        // 0x526218: 0x3c040092  lui         $a0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526214) {
            ctx->pc = 0x526244u;
            goto label_526244;
        }
    }
    ctx->pc = 0x52621Cu;
label_52621c:
    // 0x52621c: 0x3c0500c7  lui         $a1, 0xC7
    ctx->pc = 0x52621cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)199 << 16));
    // 0x526220: 0x2484b3b4  addiu       $a0, $a0, -0x4C4C
    ctx->pc = 0x526220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947764));
    // 0x526224: 0x3c013cf5  lui         $at, 0x3CF5
    ctx->pc = 0x526224u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15605 << 16));
    // 0x526228: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x526228u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x52622c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x52622cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x526230: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x526230u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x526234: 0xc1f0b70  jal         func_7C2DC0
    ctx->pc = 0x526234u;
    SET_GPR_U32(ctx, 31, 0x52623Cu);
    ctx->pc = 0x526238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526234u;
    // 0x526238: 0x34a51c72  ori         $a1, $a1, 0x1C72 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)7282);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2DC0u, 0x526234u, 0x52623Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52623Cu;
label_52623c:
    // 0x52623c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x52623Cu;
    {
        const bool branch_taken_0x52623c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x526240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52623Cu;
        // 0x526240: 0xc7a10010  lwc1        $f1, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52623c) {
            ctx->pc = 0x526280u;
            goto label_526280;
        }
    }
    ctx->pc = 0x526244u;
label_526244:
    // 0x526244: 0x2407001c  addiu       $a3, $zero, 0x1C
    ctx->pc = 0x526244u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x526248: 0x2484b3b4  addiu       $a0, $a0, -0x4C4C
    ctx->pc = 0x526248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947764));
    // 0x52624c: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x52624cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x526250: 0x2485ffc4  addiu       $a1, $a0, -0x3C
    ctx->pc = 0x526250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967236));
    // 0x526254: 0x24632bd8  addiu       $v1, $v1, 0x2BD8
    ctx->pc = 0x526254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11224));
    // 0x526258: 0x84a20082  lh          $v0, 0x82($a1)
    ctx->pc = 0x526258u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 130)));
    // 0x52625c: 0x8ca6003c  lw          $a2, 0x3C($a1)
    ctx->pc = 0x52625cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
    // 0x526260: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x526260u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x526264: 0x3c013cf5  lui         $at, 0x3CF5
    ctx->pc = 0x526264u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15605 << 16));
    // 0x526268: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x526268u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x52626c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x52626cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x526270: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x526270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x526274: 0xc1f0b70  jal         func_7C2DC0
    ctx->pc = 0x526274u;
    SET_GPR_U32(ctx, 31, 0x52627Cu);
    ctx->pc = 0x526278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526274u;
    // 0x526278: 0x8c65000c  lw          $a1, 0xC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2DC0u, 0x526274u, 0x52627Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52627Cu;
label_52627c:
    // 0x52627c: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x52627cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_526280:
    // 0x526280: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x526280u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x526284: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x526284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x526288: 0x2462b39c  addiu       $v0, $v1, -0x4C64
    ctx->pc = 0x526288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947740));
    // 0x52628c: 0xc7a20018  lwc1        $f2, 0x18($sp)
    ctx->pc = 0x52628cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x526290: 0x2444000c  addiu       $a0, $v0, 0xC
    ctx->pc = 0x526290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x526294: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x526294u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x526298: 0xe461b39c  swc1        $f1, -0x4C64($v1)
    ctx->pc = 0x526298u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x91B39Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91B39Cu, _value); } while (0); }
    // 0x52629c: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x52629cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x91B3A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91B3A8u, _value); } while (0); }
    // 0x5262a0: 0xe4430004  swc1        $f3, 0x4($v0)
    ctx->pc = 0x5262a0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x91B3A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91B3A0u, _value); } while (0); }
    // 0x5262a4: 0xe4420008  swc1        $f2, 0x8($v0)
    ctx->pc = 0x5262a4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x91B3A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91B3A4u, _value); } while (0); }
    // 0x5262a8: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x5262a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5262ac: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x5262acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5262b0: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x5262b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5262b4: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x5262b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5262b8: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x5262b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5262bc: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x5262bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5262c0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x5262c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5262c4: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x5262c4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5262c8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x5262c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5262cc: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x5262ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x91B3ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91B3ACu, _value); } while (0); }
    // 0x5262d0: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x5262d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x91B3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91B3B0u, _value); } while (0); }
    // 0x5262d4: 0x3e00008  jr          $ra
    ctx->pc = 0x5262D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5262D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5262D4u;
        // 0x5262d8: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5262D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5262DCu;
    // 0x5262dc: 0x0  nop
    ctx->pc = 0x5262dcu;
    // NOP
}
