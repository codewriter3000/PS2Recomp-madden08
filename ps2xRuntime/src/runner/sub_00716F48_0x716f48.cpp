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

// Function: sub_00716F48
// Address: 0x716f48 - 0x717290
void sub_00716F48_0x716f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00716F48_0x716f48");
#endif

    switch (ctx->pc) {
        case 0x716f90u: goto label_716f90;
        case 0x716fb0u: goto label_716fb0;
        case 0x716fbcu: goto label_716fbc;
        case 0x716fd0u: goto label_716fd0;
        case 0x716fe4u: goto label_716fe4;
        case 0x716ff8u: goto label_716ff8;
        case 0x717004u: goto label_717004;
        case 0x717010u: goto label_717010;
        case 0x717020u: goto label_717020;
        case 0x717034u: goto label_717034;
        case 0x717040u: goto label_717040;
        case 0x71704cu: goto label_71704c;
        case 0x71705cu: goto label_71705c;
        case 0x717070u: goto label_717070;
        case 0x71707cu: goto label_71707c;
        case 0x717088u: goto label_717088;
        case 0x7170e4u: goto label_7170e4;
        case 0x7170e8u: goto label_7170e8;
        case 0x7170fcu: goto label_7170fc;
        case 0x717110u: goto label_717110;
        case 0x71717cu: goto label_71717c;
        case 0x71718cu: goto label_71718c;
        case 0x71719cu: goto label_71719c;
        case 0x7171acu: goto label_7171ac;
        case 0x7171e8u: goto label_7171e8;
        case 0x717204u: goto label_717204;
        case 0x717230u: goto label_717230;
        case 0x717240u: goto label_717240;
        default: break;
    }

    ctx->pc = 0x716f48u;

label_716f48:
    // 0x716f48: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x716f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x716f4c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x716f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x716f50: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x716f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x716f54: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x716f54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716f58: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x716f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x716f5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x716f5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716f60: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x716f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x716f64: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x716f64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716f68: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x716f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x716f6c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x716f6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716f70: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x716f70u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x716f74: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x716f74u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716f78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x716f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x716f7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x716f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716f80: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x716f80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x716f84: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x716f84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x716f88: 0xc1d2586  jal         func_749618
    ctx->pc = 0x716F88u;
    SET_GPR_U32(ctx, 31, 0x716F90u);
    ctx->pc = 0x716F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716F88u;
    // 0x716f8c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x716F88u, 0x716F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716F90u;
label_716f90:
    // 0x716f90: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x716f90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x716f94: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x716f94u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x716f98: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x716f98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x716f9c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x716f9cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x716fa0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x716fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x716fa4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x716fa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716fa8: 0xc11f1a0  jal         func_47C680
    ctx->pc = 0x716FA8u;
    SET_GPR_U32(ctx, 31, 0x716FB0u);
    ctx->pc = 0x716FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716FA8u;
    // 0x716fac: 0x26250004  addiu       $a1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C680u, 0x716FA8u, 0x716FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716FB0u;
label_716fb0:
    // 0x716fb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x716fb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716fb4: 0xc1d2586  jal         func_749618
    ctx->pc = 0x716FB4u;
    SET_GPR_U32(ctx, 31, 0x716FBCu);
    ctx->pc = 0x716FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716FB4u;
    // 0x716fb8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x716FB4u, 0x716FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716FBCu;
label_716fbc:
    // 0x716fbc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x716fbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x716fc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x716fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716fc4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x716fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x716fc8: 0xc1d2586  jal         func_749618
    ctx->pc = 0x716FC8u;
    SET_GPR_U32(ctx, 31, 0x716FD0u);
    ctx->pc = 0x716FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716FC8u;
    // 0x716fcc: 0xa2220012  sb          $v0, 0x12($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 18), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x716FC8u, 0x716FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716FD0u;
label_716fd0:
    // 0x716fd0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x716fd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x716fd4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x716fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716fd8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x716fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x716fdc: 0xc1d2586  jal         func_749618
    ctx->pc = 0x716FDCu;
    SET_GPR_U32(ctx, 31, 0x716FE4u);
    ctx->pc = 0x716FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716FDCu;
    // 0x716fe0: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x716FDCu, 0x716FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716FE4u;
label_716fe4:
    // 0x716fe4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x716fe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716fe8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x716fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716fec: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x716fecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x716ff0: 0xc11f1a0  jal         func_47C680
    ctx->pc = 0x716FF0u;
    SET_GPR_U32(ctx, 31, 0x716FF8u);
    ctx->pc = 0x716FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716FF0u;
    // 0x716ff4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C680u, 0x716FF0u, 0x716FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716FF8u;
label_716ff8:
    // 0x716ff8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x716ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716ffc: 0xc1d2586  jal         func_749618
    ctx->pc = 0x716FFCu;
    SET_GPR_U32(ctx, 31, 0x717004u);
    ctx->pc = 0x717000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716FFCu;
    // 0x717000: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x716FFCu, 0x717004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717004u;
label_717004:
    // 0x717004: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x717004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717008: 0xc1d2586  jal         func_749618
    ctx->pc = 0x717008u;
    SET_GPR_U32(ctx, 31, 0x717010u);
    ctx->pc = 0x71700Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717008u;
    // 0x71700c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x717008u, 0x717010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717010u;
label_717010:
    // 0x717010: 0x1260000e  beqz        $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x717010u;
    {
        const bool branch_taken_0x717010 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x717014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717010u;
        // 0x717014: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717010) {
            ctx->pc = 0x71704Cu;
            goto label_71704c;
        }
    }
    ctx->pc = 0x717018u;
    // 0x717018: 0xc1d2586  jal         func_749618
    ctx->pc = 0x717018u;
    SET_GPR_U32(ctx, 31, 0x717020u);
    ctx->pc = 0x71701Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717018u;
    // 0x71701c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x717018u, 0x717020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717020u;
label_717020:
    // 0x717020: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x717020u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717024: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x717024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717028: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x717028u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x71702c: 0xc11f1a0  jal         func_47C680
    ctx->pc = 0x71702Cu;
    SET_GPR_U32(ctx, 31, 0x717034u);
    ctx->pc = 0x717030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71702Cu;
    // 0x717030: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C680u, 0x71702Cu, 0x717034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717034u;
label_717034:
    // 0x717034: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x717034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717038: 0xc1d2586  jal         func_749618
    ctx->pc = 0x717038u;
    SET_GPR_U32(ctx, 31, 0x717040u);
    ctx->pc = 0x71703Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717038u;
    // 0x71703c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x717038u, 0x717040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717040u;
label_717040:
    // 0x717040: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x717040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717044: 0xc1d2586  jal         func_749618
    ctx->pc = 0x717044u;
    SET_GPR_U32(ctx, 31, 0x71704Cu);
    ctx->pc = 0x717048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717044u;
    // 0x717048: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x717044u, 0x71704Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71704Cu;
label_71704c:
    // 0x71704c: 0x1280000e  beqz        $s4, . + 4 + (0xE << 2)
    ctx->pc = 0x71704Cu;
    {
        const bool branch_taken_0x71704c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x717050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71704Cu;
        // 0x717050: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71704c) {
            ctx->pc = 0x717088u;
            goto label_717088;
        }
    }
    ctx->pc = 0x717054u;
    // 0x717054: 0xc1d2586  jal         func_749618
    ctx->pc = 0x717054u;
    SET_GPR_U32(ctx, 31, 0x71705Cu);
    ctx->pc = 0x717058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717054u;
    // 0x717058: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x717054u, 0x71705Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71705Cu;
label_71705c:
    // 0x71705c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x71705cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717060: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x717060u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x717064: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x717064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717068: 0xc11f1a0  jal         func_47C680
    ctx->pc = 0x717068u;
    SET_GPR_U32(ctx, 31, 0x717070u);
    ctx->pc = 0x71706Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717068u;
    // 0x71706c: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C680u, 0x717068u, 0x717070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717070u;
label_717070:
    // 0x717070: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x717070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717074: 0xc1d2586  jal         func_749618
    ctx->pc = 0x717074u;
    SET_GPR_U32(ctx, 31, 0x71707Cu);
    ctx->pc = 0x717078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717074u;
    // 0x717078: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x717074u, 0x71707Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71707Cu;
label_71707c:
    // 0x71707c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x71707cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717080: 0xc1d2586  jal         func_749618
    ctx->pc = 0x717080u;
    SET_GPR_U32(ctx, 31, 0x717088u);
    ctx->pc = 0x717084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717080u;
    // 0x717084: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x717080u, 0x717088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717088u;
label_717088:
    // 0x717088: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x717088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x71708c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x71708cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x717090: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x717090u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x717094: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x717094u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x717098: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x717098u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x71709c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x71709cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7170a0: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x7170a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7170a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7170A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7170A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7170A4u;
        // 0x7170a8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7170A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7170ACu;
    // 0x7170ac: 0x0  nop
    ctx->pc = 0x7170acu;
    // NOP
    // 0x7170b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7170b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7170b4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7170b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7170b8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7170b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7170bc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7170bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7170c0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7170c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7170c4: 0x10a00012  beqz        $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x7170C4u;
    {
        const bool branch_taken_0x7170c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7170C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7170C4u;
        // 0x7170c8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7170c4) {
            ctx->pc = 0x717110u;
            goto label_717110;
        }
    }
    ctx->pc = 0x7170CCu;
    // 0x7170cc: 0x8f82cbf4  lw          $v0, -0x340C($gp)
    ctx->pc = 0x7170ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953972)));
    // 0x7170d0: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x7170d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7170d4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7170d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7170d8: 0x90450078  lbu         $a1, 0x78($v0)
    ctx->pc = 0x7170d8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 120)));
    // 0x7170dc: 0xc1d2590  jal         func_749640
    ctx->pc = 0x7170DCu;
    SET_GPR_U32(ctx, 31, 0x7170E4u);
    ctx->pc = 0x7170E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7170DCu;
    // 0x7170e0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x7170DCu, 0x7170E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7170E4u;
label_7170e4:
    // 0x7170e4: 0x0  nop
    ctx->pc = 0x7170e4u;
    // NOP
label_7170e8:
    // 0x7170e8: 0x8f84cbf4  lw          $a0, -0x340C($gp)
    ctx->pc = 0x7170e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953972)));
    // 0x7170ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7170ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7170f0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7170f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7170f4: 0xc1c5bb4  jal         func_716ED0
    ctx->pc = 0x7170F4u;
    SET_GPR_U32(ctx, 31, 0x7170FCu);
    ctx->pc = 0x7170F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7170F4u;
    // 0x7170f8: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716ED0u, 0x7170F4u, 0x7170FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7170FCu;
label_7170fc:
    // 0x7170fc: 0x2e220006  sltiu       $v0, $s1, 0x6
    ctx->pc = 0x7170fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x717100: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x717100u;
    {
        const bool branch_taken_0x717100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x717104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717100u;
        // 0x717104: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717100) {
            ctx->pc = 0x7170E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7170e8;
        }
    }
    ctx->pc = 0x717108u;
    // 0x717108: 0xc1c5ca4  jal         func_717290
    ctx->pc = 0x717108u;
    SET_GPR_U32(ctx, 31, 0x717110u);
    ctx->pc = 0x71710Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717108u;
    // 0x71710c: 0x8f84cbf4  lw          $a0, -0x340C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953972)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x717290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717290u, 0x717108u, 0x717110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717110u;
label_717110:
    // 0x717110: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x717110u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x717114: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x717114u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x717118: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x717118u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x71711c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x71711cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x717120: 0x3e00008  jr          $ra
    ctx->pc = 0x717120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x717124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717120u;
        // 0x717124: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x717120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x717128u;
    // 0x717128: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x717128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x71712c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x71712cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x717130: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x717130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x717134: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x717134u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717138: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x717138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x71713c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x71713cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717140: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x717140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x717144: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x717144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717148: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x717148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x71714c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x71714cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717150: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x717150u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x717154: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x717154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x717158: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x717158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x71715c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x71715cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x717160: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x717160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x717164: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x717164u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717168: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x717168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x71716c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x71716cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x717170: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x717170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x717174: 0xc1d2586  jal         func_749618
    ctx->pc = 0x717174u;
    SET_GPR_U32(ctx, 31, 0x71717Cu);
    ctx->pc = 0x717178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717174u;
    // 0x717178: 0x100f02d  daddu       $fp, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x717174u, 0x71717Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71717Cu;
label_71717c:
    // 0x71717c: 0x305700ff  andi        $s7, $v0, 0xFF
    ctx->pc = 0x71717cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x717180: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x717180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717184: 0xc1d2586  jal         func_749618
    ctx->pc = 0x717184u;
    SET_GPR_U32(ctx, 31, 0x71718Cu);
    ctx->pc = 0x717188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717184u;
    // 0x717188: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x717184u, 0x71718Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71718Cu;
label_71718c:
    // 0x71718c: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x71718Cu;
    {
        const bool branch_taken_0x71718c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x717190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71718Cu;
        // 0x717190: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71718c) {
            ctx->pc = 0x71719Cu;
            goto label_71719c;
        }
    }
    ctx->pc = 0x717194u;
    // 0x717194: 0xc1d2586  jal         func_749618
    ctx->pc = 0x717194u;
    SET_GPR_U32(ctx, 31, 0x71719Cu);
    ctx->pc = 0x717198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717194u;
    // 0x717198: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x717194u, 0x71719Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71719Cu;
label_71719c:
    // 0x71719c: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x71719Cu;
    {
        const bool branch_taken_0x71719c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7171A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71719Cu;
        // 0x7171a0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71719c) {
            ctx->pc = 0x7171ACu;
            goto label_7171ac;
        }
    }
    ctx->pc = 0x7171A4u;
    // 0x7171a4: 0xc1d2586  jal         func_749618
    ctx->pc = 0x7171A4u;
    SET_GPR_U32(ctx, 31, 0x7171ACu);
    ctx->pc = 0x7171A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7171A4u;
    // 0x7171a8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x7171A4u, 0x7171ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7171ACu;
label_7171ac:
    // 0x7171ac: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x7171acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7171b0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7171b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x7171b4: 0x8ca55ad0  lw          $a1, 0x5AD0($a1)
    ctx->pc = 0x7171b4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x905AD0u));
    // 0x7171b8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7171B8u;
    {
        const bool branch_taken_0x7171b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7171b8) {
            ctx->pc = 0x7171BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7171B8u;
            // 0x7171bc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7171C0u;
            goto label_7171c0;
        }
    }
    ctx->pc = 0x7171C0u;
label_7171c0:
    // 0x7171c0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x7171c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7171c4: 0x8ca61c28  lw          $a2, 0x1C28($a1)
    ctx->pc = 0x7171c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7208)));
    // 0x7171c8: 0x8ca21c2c  lw          $v0, 0x1C2C($a1)
    ctx->pc = 0x7171c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7212)));
    // 0x7171cc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7171ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7171d0: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x7171d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x7171d4: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x7171d4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x7171d8: 0x8812  mflo        $s1
    ctx->pc = 0x7171d8u;
    SET_GPR_U64(ctx, 17, ctx->lo);
    // 0x7171dc: 0x9010  mfhi        $s2
    ctx->pc = 0x7171dcu;
    SET_GPR_U64(ctx, 18, ctx->hi);
    // 0x7171e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7171e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7171e4: 0x0  nop
    ctx->pc = 0x7171e4u;
    // NOP
label_7171e8:
    // 0x7171e8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7171e8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x7171ec: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7171ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7171f0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x7171f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7171f4: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x7171f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7171f8: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x7171f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7171fc: 0xc1c5bd2  jal         func_716F48
    ctx->pc = 0x7171FCu;
    SET_GPR_U32(ctx, 31, 0x717204u);
    ctx->pc = 0x717200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7171FCu;
    // 0x717200: 0x3c0482d  daddu       $t1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716F48u;
    goto label_716f48;
    ctx->pc = 0x717204u;
label_717204:
    // 0x717204: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x717204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x717208: 0x8c422c08  lw          $v0, 0x2C08($v0)
    ctx->pc = 0x717208u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912C08u));
    // 0x71720c: 0x16420004  bne         $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x71720Cu;
    {
        const bool branch_taken_0x71720c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x717210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71720Cu;
        // 0x717210: 0x217102b  sltu        $v0, $s0, $s7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71720c) {
            ctx->pc = 0x717220u;
            goto label_717220;
        }
    }
    ctx->pc = 0x717214u;
    // 0x717214: 0x8f82cbf8  lw          $v0, -0x3408($gp)
    ctx->pc = 0x717214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953976)));
    // 0x717218: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x717218u;
    {
        const bool branch_taken_0x717218 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x71721Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717218u;
        // 0x71721c: 0x217102b  sltu        $v0, $s0, $s7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x717218) {
            ctx->pc = 0x717240u;
            goto label_717240;
        }
    }
    ctx->pc = 0x717220u;
label_717220:
    // 0x717220: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x717220u;
    {
        const bool branch_taken_0x717220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x717220) {
            ctx->pc = 0x717224u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x717220u;
            // 0x717224: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x717244u;
            goto label_717244;
        }
    }
    ctx->pc = 0x717228u;
    // 0x717228: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x717228u;
    SET_GPR_U32(ctx, 31, 0x717230u);
    ctx->pc = 0x71722Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717228u;
    // 0x71722c: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x717228u, 0x717230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717230u;
label_717230:
    // 0x717230: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x717230u;
    {
        const bool branch_taken_0x717230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x717230) {
            ctx->pc = 0x717234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x717230u;
            // 0x717234: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x717244u;
            goto label_717244;
        }
    }
    ctx->pc = 0x717238u;
    // 0x717238: 0xc1c5b84  jal         func_716E10
    ctx->pc = 0x717238u;
    SET_GPR_U32(ctx, 31, 0x717240u);
    ctx->pc = 0x71723Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717238u;
    // 0x71723c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716E10u, 0x717238u, 0x717240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717240u;
label_717240:
    // 0x717240: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x717240u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_717244:
    // 0x717244: 0x2e020006  sltiu       $v0, $s0, 0x6
    ctx->pc = 0x717244u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x717248: 0x5440ffe7  bnel        $v0, $zero, . + 4 + (-0x19 << 2)
    ctx->pc = 0x717248u;
    {
        const bool branch_taken_0x717248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x717248) {
            ctx->pc = 0x71724Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x717248u;
            // 0x71724c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7171E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7171e8;
        }
    }
    ctx->pc = 0x717250u;
    // 0x717250: 0xaf91cbf8  sw          $s1, -0x3408($gp)
    ctx->pc = 0x717250u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953976), GPR_U32(ctx, 17));
    // 0x717254: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x717254u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x717258: 0xac322c08  sw          $s2, 0x2C08($at)
    ctx->pc = 0x717258u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x912C08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912C08u, _value); } while (0);
    // 0x71725c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x71725cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x717260: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x717260u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x717264: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x717264u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x717268: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x717268u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x71726c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x71726cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x717270: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x717270u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x717274: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x717274u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x717278: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x717278u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x71727c: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x71727cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x717280: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x717280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x717284: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x717284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x717288: 0x3e00008  jr          $ra
    ctx->pc = 0x717288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71728Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717288u;
        // 0x71728c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x717288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x717290u;
}
