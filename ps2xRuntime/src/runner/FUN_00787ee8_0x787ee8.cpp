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

// Function: FUN_00787ee8
// Address: 0x787ee8 - 0x7883f0
void FUN_00787ee8_0x787ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00787ee8_0x787ee8");
#endif

    switch (ctx->pc) {
        case 0x787f20u: goto label_787f20;
        case 0x787f38u: goto label_787f38;
        case 0x787f48u: goto label_787f48;
        case 0x787f80u: goto label_787f80;
        case 0x787f8cu: goto label_787f8c;
        case 0x787f98u: goto label_787f98;
        case 0x787fa8u: goto label_787fa8;
        case 0x787fc0u: goto label_787fc0;
        case 0x787fd0u: goto label_787fd0;
        case 0x788014u: goto label_788014;
        case 0x788020u: goto label_788020;
        case 0x788038u: goto label_788038;
        case 0x788048u: goto label_788048;
        case 0x788058u: goto label_788058;
        case 0x78808cu: goto label_78808c;
        case 0x788098u: goto label_788098;
        case 0x7880bcu: goto label_7880bc;
        case 0x7880d8u: goto label_7880d8;
        case 0x7880e8u: goto label_7880e8;
        case 0x7880f8u: goto label_7880f8;
        case 0x788108u: goto label_788108;
        case 0x788118u: goto label_788118;
        case 0x788128u: goto label_788128;
        case 0x78814cu: goto label_78814c;
        case 0x788158u: goto label_788158;
        case 0x788190u: goto label_788190;
        case 0x7881a0u: goto label_7881a0;
        case 0x7881c4u: goto label_7881c4;
        case 0x7881d0u: goto label_7881d0;
        case 0x7881ecu: goto label_7881ec;
        case 0x7881fcu: goto label_7881fc;
        case 0x788204u: goto label_788204;
        case 0x788210u: goto label_788210;
        case 0x78821cu: goto label_78821c;
        case 0x78822cu: goto label_78822c;
        case 0x788234u: goto label_788234;
        case 0x788240u: goto label_788240;
        case 0x78824cu: goto label_78824c;
        case 0x78827cu: goto label_78827c;
        case 0x78828cu: goto label_78828c;
        case 0x788294u: goto label_788294;
        case 0x7882a0u: goto label_7882a0;
        case 0x7882acu: goto label_7882ac;
        case 0x7882bcu: goto label_7882bc;
        case 0x7882c4u: goto label_7882c4;
        case 0x7882d0u: goto label_7882d0;
        case 0x7882dcu: goto label_7882dc;
        case 0x7882ecu: goto label_7882ec;
        case 0x788318u: goto label_788318;
        case 0x788328u: goto label_788328;
        case 0x78834cu: goto label_78834c;
        case 0x788358u: goto label_788358;
        case 0x78837cu: goto label_78837c;
        case 0x78838cu: goto label_78838c;
        case 0x7883a8u: goto label_7883a8;
        case 0x7883b8u: goto label_7883b8;
        default: break;
    }

    ctx->pc = 0x787ee8u;

    // 0x787ee8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x787ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x787eec: 0xe7b70098  swc1        $f23, 0x98($sp)
    ctx->pc = 0x787eecu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x787ef0: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x787ef0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x787ef4: 0x460065c6  mov.s       $f23, $f12
    ctx->pc = 0x787ef4u;
    ctx->f[23] = FPU_MOV_S(ctx->f[12]);
    // 0x787ef8: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x787ef8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x787efc: 0xffb30060  sd          $s3, 0x60($sp)
    ctx->pc = 0x787efcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 19));
    // 0x787f00: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x787f00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x787f04: 0xe7b50088  swc1        $f21, 0x88($sp)
    ctx->pc = 0x787f04u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x787f08: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x787f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x787f0c: 0x3c130090  lui         $s3, 0x90
    ctx->pc = 0x787f0cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)144 << 16));
    // 0x787f10: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x787f10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
    // 0x787f14: 0xffb10040  sd          $s1, 0x40($sp)
    ctx->pc = 0x787f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 17));
    // 0x787f18: 0xc1e20fc  jal         func_7883F0
    ctx->pc = 0x787F18u;
    SET_GPR_U32(ctx, 31, 0x787F20u);
    ctx->pc = 0x787F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x787F18u;
    // 0x787f1c: 0xe7b60090  swc1        $f22, 0x90($sp) (Delay Slot)
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7883F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7883F0u, 0x787F18u, 0x787F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x787F20u;
label_787f20:
    // 0x787f20: 0x8e70f5c0  lw          $s0, -0xA40($s3)
    ctx->pc = 0x787f20u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294964672)));
    // 0x787f24: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x787f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x787f28: 0x12020125  beq         $s0, $v0, . + 4 + (0x125 << 2)
    ctx->pc = 0x787F28u;
    {
        const bool branch_taken_0x787f28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x787F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787F28u;
        // 0x787f2c: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x787f28) {
            ctx->pc = 0x7883C0u;
            goto label_7883c0;
        }
    }
    ctx->pc = 0x787F30u;
    // 0x787f30: 0xc1e240a  jal         func_789028
    ctx->pc = 0x787F30u;
    SET_GPR_U32(ctx, 31, 0x787F38u);
    ctx->pc = 0x787F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x787F30u;
    // 0x787f34: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x789028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789028u, 0x787F30u, 0x787F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x787F38u;
label_787f38:
    // 0x787f38: 0x14400122  bnez        $v0, . + 4 + (0x122 << 2)
    ctx->pc = 0x787F38u;
    {
        const bool branch_taken_0x787f38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x787F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787F38u;
        // 0x787f3c: 0x4600a806  mov.s       $f0, $f21 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x787f38) {
            ctx->pc = 0x7883C4u;
            goto label_7883c4;
        }
    }
    ctx->pc = 0x787F40u;
    // 0x787f40: 0xc1e240a  jal         func_789028
    ctx->pc = 0x787F40u;
    SET_GPR_U32(ctx, 31, 0x787F48u);
    ctx->pc = 0x787F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x787F40u;
    // 0x787f44: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x789028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789028u, 0x787F40u, 0x787F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x787F48u;
label_787f48:
    // 0x787f48: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x787F48u;
    {
        const bool branch_taken_0x787f48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x787f48) {
            ctx->pc = 0x787FD8u;
            goto label_787fd8;
        }
    }
    ctx->pc = 0x787F50u;
    // 0x787f50: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x787f50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x787f54: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x787f54u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x787f58: 0x0  nop
    ctx->pc = 0x787f58u;
    // NOP
    // 0x787f5c: 0x45000118  bc1f        . + 4 + (0x118 << 2)
    ctx->pc = 0x787F5Cu;
    {
        const bool branch_taken_0x787f5c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x787F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787F5Cu;
        // 0x787f60: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787f5c) {
            ctx->pc = 0x7883C0u;
            goto label_7883c0;
        }
    }
    ctx->pc = 0x787F64u;
    // 0x787f64: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x787f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x787f68: 0x2442f510  addiu       $v0, $v0, -0xAF0
    ctx->pc = 0x787f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964496));
    // 0x787f6c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x787f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x787f70: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x787f70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x787f74: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x787f74u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x787f78: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x787F78u;
    SET_GPR_U32(ctx, 31, 0x787F80u);
    ctx->pc = 0x787F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x787F78u;
    // 0x787f7c: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x787F78u, 0x787F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x787F80u;
label_787f80:
    // 0x787f80: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x787f80u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x787f84: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x787F84u;
    SET_GPR_U32(ctx, 31, 0x787F8Cu);
    ctx->pc = 0x787F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x787F84u;
    // 0x787f88: 0xffa20008  sd          $v0, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x787F84u, 0x787F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x787F8Cu;
label_787f8c:
    // 0x787f8c: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x787f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x787f90: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x787F90u;
    SET_GPR_U32(ctx, 31, 0x787F98u);
    ctx->pc = 0x787F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x787F90u;
    // 0x787f94: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x787F90u, 0x787F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x787F98u;
label_787f98:
    // 0x787f98: 0xffa20018  sd          $v0, 0x18($sp)
    ctx->pc = 0x787f98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
    // 0x787f9c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x787f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x787fa0: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x787FA0u;
    {
        const bool branch_taken_0x787fa0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x787fa0) {
            ctx->pc = 0x787FB8u;
            goto label_787fb8;
        }
    }
    ctx->pc = 0x787FA8u;
label_787fa8:
    // 0x787fa8: 0x3402ffc0  ori         $v0, $zero, 0xFFC0
    ctx->pc = 0x787fa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x787fac: 0x213bc  dsll32      $v0, $v0, 14
    ctx->pc = 0x787facu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 14));
    // 0x787fb0: 0x100000f8  b           . + 4 + (0xF8 << 2)
    ctx->pc = 0x787FB0u;
    {
        const bool branch_taken_0x787fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x787FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787FB0u;
        // 0x787fb4: 0xffa20018  sd          $v0, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787fb0) {
            ctx->pc = 0x788394u;
            goto label_788394;
        }
    }
    ctx->pc = 0x787FB8u;
label_787fb8:
    // 0x787fb8: 0xc1e236e  jal         func_788DB8
    ctx->pc = 0x787FB8u;
    SET_GPR_U32(ctx, 31, 0x787FC0u);
    ctx->pc = 0x787FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x787FB8u;
    // 0x787fbc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x788DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x788DB8u, 0x787FB8u, 0x787FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x787FC0u;
label_787fc0:
    // 0x787fc0: 0x144000f5  bnez        $v0, . + 4 + (0xF5 << 2)
    ctx->pc = 0x787FC0u;
    {
        const bool branch_taken_0x787fc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x787FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787FC0u;
        // 0x787fc4: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787fc0) {
            ctx->pc = 0x788398u;
            goto label_788398;
        }
    }
    ctx->pc = 0x787FC8u;
    // 0x787fc8: 0xc1eb516  jal         func_7AD458
    ctx->pc = 0x787FC8u;
    SET_GPR_U32(ctx, 31, 0x787FD0u);
    ctx->pc = 0x7AD458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD458u, 0x787FC8u, 0x787FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x787FD0u;
label_787fd0:
    // 0x787fd0: 0x100000ef  b           . + 4 + (0xEF << 2)
    ctx->pc = 0x787FD0u;
    {
        const bool branch_taken_0x787fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x787FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787FD0u;
        // 0x787fd4: 0x24030021  addiu       $v1, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787fd0) {
            ctx->pc = 0x788390u;
            goto label_788390;
        }
    }
    ctx->pc = 0x787FD8u;
label_787fd8:
    // 0x787fd8: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x787fd8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x787fdc: 0x4616b832  c.eq.s      $f23, $f22
    ctx->pc = 0x787fdcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[23], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x787fe0: 0x45000043  bc1f        . + 4 + (0x43 << 2)
    ctx->pc = 0x787FE0u;
    {
        const bool branch_taken_0x787fe0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x787fe0) {
            ctx->pc = 0x7880F0u;
            goto label_7880f0;
        }
    }
    ctx->pc = 0x787FE8u;
    // 0x787fe8: 0x4616a032  c.eq.s      $f20, $f22
    ctx->pc = 0x787fe8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x787fec: 0x0  nop
    ctx->pc = 0x787fecu;
    // NOP
    // 0x787ff0: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x787FF0u;
    {
        const bool branch_taken_0x787ff0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x787FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787FF0u;
        // 0x787ff4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787ff0) {
            ctx->pc = 0x788050u;
            goto label_788050;
        }
    }
    ctx->pc = 0x787FF8u;
    // 0x787ff8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x787ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x787ffc: 0x2442f510  addiu       $v0, $v0, -0xAF0
    ctx->pc = 0x787ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964496));
    // 0x788000: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x788000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x788004: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x788004u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x788008: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x788008u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x78800c: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x78800Cu;
    SET_GPR_U32(ctx, 31, 0x788014u);
    ctx->pc = 0x788010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78800Cu;
    // 0x788010: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x78800Cu, 0x788014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x788014u;
label_788014:
    // 0x788014: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x788014u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x788018: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x788018u;
    SET_GPR_U32(ctx, 31, 0x788020u);
    ctx->pc = 0x78801Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x788018u;
    // 0x78801c: 0xffa20008  sd          $v0, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x788018u, 0x788020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x788020u;
label_788020:
    // 0x788020: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x788020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x788024: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x788024u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x788028: 0x1600ffdf  bnez        $s0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x788028u;
    {
        const bool branch_taken_0x788028 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x78802Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788028u;
        // 0x78802c: 0xffa20018  sd          $v0, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788028) {
            ctx->pc = 0x787FA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_787fa8;
        }
    }
    ctx->pc = 0x788030u;
    // 0x788030: 0xc1e236e  jal         func_788DB8
    ctx->pc = 0x788030u;
    SET_GPR_U32(ctx, 31, 0x788038u);
    ctx->pc = 0x788034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x788030u;
    // 0x788034: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x788DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x788DB8u, 0x788030u, 0x788038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x788038u;
label_788038:
    // 0x788038: 0x144000d7  bnez        $v0, . + 4 + (0xD7 << 2)
    ctx->pc = 0x788038u;
    {
        const bool branch_taken_0x788038 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78803Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788038u;
        // 0x78803c: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788038) {
            ctx->pc = 0x788398u;
            goto label_788398;
        }
    }
    ctx->pc = 0x788040u;
    // 0x788040: 0xc1eb516  jal         func_7AD458
    ctx->pc = 0x788040u;
    SET_GPR_U32(ctx, 31, 0x788048u);
    ctx->pc = 0x7AD458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD458u, 0x788040u, 0x788048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x788048u;
label_788048:
    // 0x788048: 0x100000d1  b           . + 4 + (0xD1 << 2)
    ctx->pc = 0x788048u;
    {
        const bool branch_taken_0x788048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78804Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788048u;
        // 0x78804c: 0x24030021  addiu       $v1, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788048) {
            ctx->pc = 0x788390u;
            goto label_788390;
        }
    }
    ctx->pc = 0x788050u;
label_788050:
    // 0x788050: 0xc1e2400  jal         func_789000
    ctx->pc = 0x788050u;
    SET_GPR_U32(ctx, 31, 0x788058u);
    ctx->pc = 0x788054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x788050u;
    // 0x788054: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x789000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789000u, 0x788050u, 0x788058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x788058u;
label_788058:
    // 0x788058: 0x104000da  beqz        $v0, . + 4 + (0xDA << 2)
    ctx->pc = 0x788058u;
    {
        const bool branch_taken_0x788058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78805Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788058u;
        // 0x78805c: 0x4600a806  mov.s       $f0, $f21 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x788058) {
            ctx->pc = 0x7883C4u;
            goto label_7883c4;
        }
    }
    ctx->pc = 0x788060u;
    // 0x788060: 0x4616a034  c.lt.s      $f20, $f22
    ctx->pc = 0x788060u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x788064: 0x0  nop
    ctx->pc = 0x788064u;
    // NOP
    // 0x788068: 0x450000d6  bc1f        . + 4 + (0xD6 << 2)
    ctx->pc = 0x788068u;
    {
        const bool branch_taken_0x788068 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x78806Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788068u;
        // 0x78806c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788068) {
            ctx->pc = 0x7883C4u;
            goto label_7883c4;
        }
    }
    ctx->pc = 0x788070u;
    // 0x788070: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x788070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x788074: 0x2442f510  addiu       $v0, $v0, -0xAF0
    ctx->pc = 0x788074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964496));
    // 0x788078: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x788078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x78807c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x78807cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x788080: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x788080u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x788084: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x788084u;
    SET_GPR_U32(ctx, 31, 0x78808Cu);
    ctx->pc = 0x788088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x788084u;
    // 0x788088: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x788084u, 0x78808Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78808Cu;
label_78808c:
    // 0x78808c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x78808cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x788090: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x788090u;
    SET_GPR_U32(ctx, 31, 0x788098u);
    ctx->pc = 0x788094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x788090u;
    // 0x788094: 0xffa20008  sd          $v0, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x788090u, 0x788098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x788098u;
label_788098:
    // 0x788098: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x788098u;
    {
        const bool branch_taken_0x788098 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x78809Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788098u;
        // 0x78809c: 0xffa20010  sd          $v0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788098) {
            ctx->pc = 0x7880ACu;
            goto label_7880ac;
        }
    }
    ctx->pc = 0x7880A0u;
    // 0x7880a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7880a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7880a4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7880A4u;
    {
        const bool branch_taken_0x7880a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7880A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7880A4u;
        // 0x7880a8: 0xffa40018  sd          $a0, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7880a4) {
            ctx->pc = 0x7880C0u;
            goto label_7880c0;
        }
    }
    ctx->pc = 0x7880ACu;
label_7880ac:
    // 0x7880ac: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7880acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7880b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7880b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7880b4: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x7880B4u;
    SET_GPR_U32(ctx, 31, 0x7880BCu);
    ctx->pc = 0x7880B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7880B4u;
    // 0x7880b8: 0xdc45f5b8  ld          $a1, -0xA48($v0) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294964664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x7880B4u, 0x7880BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7880BCu;
label_7880bc:
    // 0x7880bc: 0xffa20018  sd          $v0, 0x18($sp)
    ctx->pc = 0x7880bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
label_7880c0:
    // 0x7880c0: 0x8e63f5c0  lw          $v1, -0xA40($s3)
    ctx->pc = 0x7880c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294964672)));
    // 0x7880c4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7880c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7880c8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7880C8u;
    {
        const bool branch_taken_0x7880c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7880c8) {
            ctx->pc = 0x7880E0u;
            goto label_7880e0;
        }
    }
    ctx->pc = 0x7880D0u;
    // 0x7880d0: 0xc1e236e  jal         func_788DB8
    ctx->pc = 0x7880D0u;
    SET_GPR_U32(ctx, 31, 0x7880D8u);
    ctx->pc = 0x7880D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7880D0u;
    // 0x7880d4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x788DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x788DB8u, 0x7880D0u, 0x7880D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7880D8u;
label_7880d8:
    // 0x7880d8: 0x144000af  bnez        $v0, . + 4 + (0xAF << 2)
    ctx->pc = 0x7880D8u;
    {
        const bool branch_taken_0x7880d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7880DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7880D8u;
        // 0x7880dc: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7880d8) {
            ctx->pc = 0x788398u;
            goto label_788398;
        }
    }
    ctx->pc = 0x7880E0u;
label_7880e0:
    // 0x7880e0: 0xc1eb516  jal         func_7AD458
    ctx->pc = 0x7880E0u;
    SET_GPR_U32(ctx, 31, 0x7880E8u);
    ctx->pc = 0x7AD458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD458u, 0x7880E0u, 0x7880E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7880E8u;
label_7880e8:
    // 0x7880e8: 0x100000a9  b           . + 4 + (0xA9 << 2)
    ctx->pc = 0x7880E8u;
    {
        const bool branch_taken_0x7880e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7880ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7880E8u;
        // 0x7880ec: 0x24030021  addiu       $v1, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7880e8) {
            ctx->pc = 0x788390u;
            goto label_788390;
        }
    }
    ctx->pc = 0x7880F0u;
label_7880f0:
    // 0x7880f0: 0xc1e2400  jal         func_789000
    ctx->pc = 0x7880F0u;
    SET_GPR_U32(ctx, 31, 0x7880F8u);
    ctx->pc = 0x7880F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7880F0u;
    // 0x7880f4: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x789000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789000u, 0x7880F0u, 0x7880F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7880F8u;
label_7880f8:
    // 0x7880f8: 0x14400080  bnez        $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x7880F8u;
    {
        const bool branch_taken_0x7880f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7880f8) {
            ctx->pc = 0x7882FCu;
            goto label_7882fc;
        }
    }
    ctx->pc = 0x788100u;
    // 0x788100: 0xc1e2400  jal         func_789000
    ctx->pc = 0x788100u;
    SET_GPR_U32(ctx, 31, 0x788108u);
    ctx->pc = 0x788104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x788100u;
    // 0x788104: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x789000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789000u, 0x788100u, 0x788108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x788108u;
label_788108:
    // 0x788108: 0x1040007c  beqz        $v0, . + 4 + (0x7C << 2)
    ctx->pc = 0x788108u;
    {
        const bool branch_taken_0x788108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x788108) {
            ctx->pc = 0x7882FCu;
            goto label_7882fc;
        }
    }
    ctx->pc = 0x788110u;
    // 0x788110: 0xc1e2400  jal         func_789000
    ctx->pc = 0x788110u;
    SET_GPR_U32(ctx, 31, 0x788118u);
    ctx->pc = 0x788114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x788110u;
    // 0x788114: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x789000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789000u, 0x788110u, 0x788118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x788118u;
label_788118:
    // 0x788118: 0x10400078  beqz        $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x788118u;
    {
        const bool branch_taken_0x788118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x788118) {
            ctx->pc = 0x7882FCu;
            goto label_7882fc;
        }
    }
    ctx->pc = 0x788120u;
    // 0x788120: 0xc1e240a  jal         func_789028
    ctx->pc = 0x788120u;
    SET_GPR_U32(ctx, 31, 0x788128u);
    ctx->pc = 0x788124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x788120u;
    // 0x788124: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x789028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789028u, 0x788120u, 0x788128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x788128u;
label_788128:
    // 0x788128: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x788128u;
    {
        const bool branch_taken_0x788128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78812Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788128u;
        // 0x78812c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788128) {
            ctx->pc = 0x7881A8u;
            goto label_7881a8;
        }
    }
    ctx->pc = 0x788130u;
    // 0x788130: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x788130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x788134: 0x2442f510  addiu       $v0, $v0, -0xAF0
    ctx->pc = 0x788134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964496));
    // 0x788138: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x788138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x78813c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x78813cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x788140: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x788140u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x788144: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x788144u;
    SET_GPR_U32(ctx, 31, 0x78814Cu);
    ctx->pc = 0x788148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x788144u;
    // 0x788148: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x788144u, 0x78814Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78814Cu;
label_78814c:
    // 0x78814c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x78814cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x788150: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x788150u;
    SET_GPR_U32(ctx, 31, 0x788158u);
    ctx->pc = 0x788154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x788150u;
    // 0x788154: 0xffa20008  sd          $v0, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x788150u, 0x788158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x788158u;
label_788158:
    // 0x788158: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x788158u;
    {
        const bool branch_taken_0x788158 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x78815Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788158u;
        // 0x78815c: 0xffa20010  sd          $v0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788158) {
            ctx->pc = 0x78816Cu;
            goto label_78816c;
        }
    }
    ctx->pc = 0x788160u;
    // 0x788160: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x788160u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x788164: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x788164u;
    {
        const bool branch_taken_0x788164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x788168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788164u;
        // 0x788168: 0xffa20018  sd          $v0, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788164) {
            ctx->pc = 0x788178u;
            goto label_788178;
        }
    }
    ctx->pc = 0x78816Cu;
label_78816c:
    // 0x78816c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x78816cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x788170: 0xdc43f518  ld          $v1, -0xAE8($v0)
    ctx->pc = 0x788170u;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x8FF518u));
    // 0x788174: 0xffa30018  sd          $v1, 0x18($sp)
    ctx->pc = 0x788174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 3));
label_788178:
    // 0x788178: 0x8e63f5c0  lw          $v1, -0xA40($s3)
    ctx->pc = 0x788178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294964672)));
    // 0x78817c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x78817cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x788180: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x788180u;
    {
        const bool branch_taken_0x788180 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x788180) {
            ctx->pc = 0x788198u;
            goto label_788198;
        }
    }
    ctx->pc = 0x788188u;
    // 0x788188: 0xc1e236e  jal         func_788DB8
    ctx->pc = 0x788188u;
    SET_GPR_U32(ctx, 31, 0x788190u);
    ctx->pc = 0x78818Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x788188u;
    // 0x78818c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x788DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x788DB8u, 0x788188u, 0x788190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x788190u;
label_788190:
    // 0x788190: 0x14400081  bnez        $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x788190u;
    {
        const bool branch_taken_0x788190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x788194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788190u;
        // 0x788194: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788190) {
            ctx->pc = 0x788398u;
            goto label_788398;
        }
    }
    ctx->pc = 0x788198u;
label_788198:
    // 0x788198: 0xc1eb516  jal         func_7AD458
    ctx->pc = 0x788198u;
    SET_GPR_U32(ctx, 31, 0x7881A0u);
    ctx->pc = 0x7AD458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD458u, 0x788198u, 0x7881A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7881A0u;
label_7881a0:
    // 0x7881a0: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x7881A0u;
    {
        const bool branch_taken_0x7881a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7881A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7881A0u;
        // 0x7881a4: 0x24030021  addiu       $v1, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7881a0) {
            ctx->pc = 0x788390u;
            goto label_788390;
        }
    }
    ctx->pc = 0x7881A8u;
label_7881a8:
    // 0x7881a8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x7881a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7881ac: 0x2442f510  addiu       $v0, $v0, -0xAF0
    ctx->pc = 0x7881acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964496));
    // 0x7881b0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x7881b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x7881b4: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x7881b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x7881b8: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x7881b8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x7881bc: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x7881BCu;
    SET_GPR_U32(ctx, 31, 0x7881C4u);
    ctx->pc = 0x7881C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7881BCu;
    // 0x7881c0: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x7881BCu, 0x7881C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7881C4u;
label_7881c4:
    // 0x7881c4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7881c4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x7881c8: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x7881C8u;
    SET_GPR_U32(ctx, 31, 0x7881D0u);
    ctx->pc = 0x7881CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7881C8u;
    // 0x7881cc: 0xffa20008  sd          $v0, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x7881C8u, 0x7881D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7881D0u;
label_7881d0:
    // 0x7881d0: 0x16000024  bnez        $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x7881D0u;
    {
        const bool branch_taken_0x7881d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7881D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7881D0u;
        // 0x7881d4: 0xffa20010  sd          $v0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7881d0) {
            ctx->pc = 0x788264u;
            goto label_788264;
        }
    }
    ctx->pc = 0x7881D8u;
    // 0x7881d8: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x7881d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x7881dc: 0xdc22f520  ld          $v0, -0xAE0($at)
    ctx->pc = 0x7881dcu;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x8FF520u));
    // 0x7881e0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7881e0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x7881e4: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x7881E4u;
    SET_GPR_U32(ctx, 31, 0x7881ECu);
    ctx->pc = 0x7881E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7881E4u;
    // 0x7881e8: 0xffa20018  sd          $v0, 0x18($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x7881E4u, 0x7881ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7881ECu;
label_7881ec:
    // 0x7881ec: 0x3405ff80  ori         $a1, $zero, 0xFF80
    ctx->pc = 0x7881ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408);
    // 0x7881f0: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x7881f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x7881f4: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x7881F4u;
    SET_GPR_U32(ctx, 31, 0x7881FCu);
    ctx->pc = 0x7881F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7881F4u;
    // 0x7881f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x7881F4u, 0x7881FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7881FCu;
label_7881fc:
    // 0x7881fc: 0xc1e0f02  jal         func_783C08
    ctx->pc = 0x7881FCu;
    SET_GPR_U32(ctx, 31, 0x788204u);
    ctx->pc = 0x788200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7881FCu;
    // 0x788200: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x7881FCu, 0x788204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x788204u;
label_788204:
    // 0x788204: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x788204u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x788208: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x788208u;
    SET_GPR_U32(ctx, 31, 0x788210u);
    ctx->pc = 0x78820Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x788208u;
    // 0x78820c: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x788208u, 0x788210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x788210u;
label_788210:
    // 0x788210: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x788210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x788214: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x788214u;
    SET_GPR_U32(ctx, 31, 0x78821Cu);
    ctx->pc = 0x788218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x788214u;
    // 0x788218: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x788214u, 0x78821Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78821Cu;
label_78821c:
    // 0x78821c: 0x4410035  bgez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x78821Cu;
    {
        const bool branch_taken_0x78821c = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x788220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78821Cu;
        // 0x788220: 0x8e63f5c0  lw          $v1, -0xA40($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294964672)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78821c) {
            ctx->pc = 0x7882F4u;
            goto label_7882f4;
        }
    }
    ctx->pc = 0x788224u;
    // 0x788224: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x788224u;
    SET_GPR_U32(ctx, 31, 0x78822Cu);
    ctx->pc = 0x788228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x788224u;
    // 0x788228: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x788224u, 0x78822Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78822Cu;
label_78822c:
    // 0x78822c: 0xc1e2378  jal         func_788DE0
    ctx->pc = 0x78822Cu;
    SET_GPR_U32(ctx, 31, 0x788234u);
    ctx->pc = 0x788230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78822Cu;
    // 0x788230: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x788DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x788DE0u, 0x78822Cu, 0x788234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x788234u;
label_788234:
    // 0x788234: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x788234u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x788238: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x788238u;
    SET_GPR_U32(ctx, 31, 0x788240u);
    ctx->pc = 0x78823Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x788238u;
    // 0x78823c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x788238u, 0x788240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x788240u;
label_788240:
    // 0x788240: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x788240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x788244: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x788244u;
    SET_GPR_U32(ctx, 31, 0x78824Cu);
    ctx->pc = 0x788248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x788244u;
    // 0x788248: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x788244u, 0x78824Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78824Cu;
label_78824c:
    // 0x78824c: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x78824Cu;
    {
        const bool branch_taken_0x78824c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x788250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78824Cu;
        // 0x788250: 0x8e63f5c0  lw          $v1, -0xA40($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294964672)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78824c) {
            ctx->pc = 0x7882F4u;
            goto label_7882f4;
        }
    }
    ctx->pc = 0x788254u;
    // 0x788254: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x788254u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x788258: 0xdc22f528  ld          $v0, -0xAD8($at)
    ctx->pc = 0x788258u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x8FF528u));
    // 0x78825c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x78825Cu;
    {
        const bool branch_taken_0x78825c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x788260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78825Cu;
        // 0x788260: 0xffa20018  sd          $v0, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78825c) {
            ctx->pc = 0x7882F4u;
            goto label_7882f4;
        }
    }
    ctx->pc = 0x788264u;
label_788264:
    // 0x788264: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x788264u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x788268: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x788268u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x78826c: 0xdc51f5b8  ld          $s1, -0xA48($v0)
    ctx->pc = 0x78826cu;
    SET_GPR_U64(ctx, 17, FAST_READ64(0x8FF5B8u));
    // 0x788270: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x788270u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x788274: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x788274u;
    SET_GPR_U32(ctx, 31, 0x78827Cu);
    ctx->pc = 0x788278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x788274u;
    // 0x788278: 0xffb10018  sd          $s1, 0x18($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x788274u, 0x78827Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78827Cu;
label_78827c:
    // 0x78827c: 0x3405ff80  ori         $a1, $zero, 0xFF80
    ctx->pc = 0x78827cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408);
    // 0x788280: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x788280u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x788284: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x788284u;
    SET_GPR_U32(ctx, 31, 0x78828Cu);
    ctx->pc = 0x788288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x788284u;
    // 0x788288: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x788284u, 0x78828Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78828Cu;
label_78828c:
    // 0x78828c: 0xc1e0f02  jal         func_783C08
    ctx->pc = 0x78828Cu;
    SET_GPR_U32(ctx, 31, 0x788294u);
    ctx->pc = 0x788290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78828Cu;
    // 0x788290: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x78828Cu, 0x788294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x788294u;
label_788294:
    // 0x788294: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x788294u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x788298: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x788298u;
    SET_GPR_U32(ctx, 31, 0x7882A0u);
    ctx->pc = 0x78829Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x788298u;
    // 0x78829c: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x788298u, 0x7882A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7882A0u;
label_7882a0:
    // 0x7882a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7882a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7882a4: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x7882A4u;
    SET_GPR_U32(ctx, 31, 0x7882ACu);
    ctx->pc = 0x7882A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7882A4u;
    // 0x7882a8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x7882A4u, 0x7882ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7882ACu;
label_7882ac:
    // 0x7882ac: 0x4410011  bgez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7882ACu;
    {
        const bool branch_taken_0x7882ac = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x7882B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7882ACu;
        // 0x7882b0: 0x8e63f5c0  lw          $v1, -0xA40($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294964672)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7882ac) {
            ctx->pc = 0x7882F4u;
            goto label_7882f4;
        }
    }
    ctx->pc = 0x7882B4u;
    // 0x7882b4: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x7882B4u;
    SET_GPR_U32(ctx, 31, 0x7882BCu);
    ctx->pc = 0x7882B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7882B4u;
    // 0x7882b8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x7882B4u, 0x7882BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7882BCu;
label_7882bc:
    // 0x7882bc: 0xc1e2378  jal         func_788DE0
    ctx->pc = 0x7882BCu;
    SET_GPR_U32(ctx, 31, 0x7882C4u);
    ctx->pc = 0x7882C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7882BCu;
    // 0x7882c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x788DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x788DE0u, 0x7882BCu, 0x7882C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7882C4u;
label_7882c4:
    // 0x7882c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7882c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7882c8: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x7882C8u;
    SET_GPR_U32(ctx, 31, 0x7882D0u);
    ctx->pc = 0x7882CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7882C8u;
    // 0x7882cc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x7882C8u, 0x7882D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7882D0u;
label_7882d0:
    // 0x7882d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7882d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7882d4: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x7882D4u;
    SET_GPR_U32(ctx, 31, 0x7882DCu);
    ctx->pc = 0x7882D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7882D4u;
    // 0x7882d8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x7882D4u, 0x7882DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7882DCu;
label_7882dc:
    // 0x7882dc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7882DCu;
    {
        const bool branch_taken_0x7882dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7882E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7882DCu;
        // 0x7882e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7882dc) {
            ctx->pc = 0x7882F0u;
            goto label_7882f0;
        }
    }
    ctx->pc = 0x7882E4u;
    // 0x7882e4: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x7882E4u;
    SET_GPR_U32(ctx, 31, 0x7882ECu);
    ctx->pc = 0x7882E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7882E4u;
    // 0x7882e8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x7882E4u, 0x7882ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7882ECu;
label_7882ec:
    // 0x7882ec: 0xffa20018  sd          $v0, 0x18($sp)
    ctx->pc = 0x7882ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
label_7882f0:
    // 0x7882f0: 0x8e63f5c0  lw          $v1, -0xA40($s3)
    ctx->pc = 0x7882f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294964672)));
label_7882f4:
    // 0x7882f4: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x7882F4u;
    {
        const bool branch_taken_0x7882f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7882F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7882F4u;
        // 0x7882f8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7882f4) {
            ctx->pc = 0x78836Cu;
            goto label_78836c;
        }
    }
    ctx->pc = 0x7882FCu;
label_7882fc:
    // 0x7882fc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7882fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x788300: 0x4600a832  c.eq.s      $f21, $f0
    ctx->pc = 0x788300u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x788304: 0x0  nop
    ctx->pc = 0x788304u;
    // NOP
    // 0x788308: 0x4500002e  bc1f        . + 4 + (0x2E << 2)
    ctx->pc = 0x788308u;
    {
        const bool branch_taken_0x788308 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x78830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788308u;
        // 0x78830c: 0x4600a806  mov.s       $f0, $f21 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x788308) {
            ctx->pc = 0x7883C4u;
            goto label_7883c4;
        }
    }
    ctx->pc = 0x788310u;
    // 0x788310: 0xc1e2400  jal         func_789000
    ctx->pc = 0x788310u;
    SET_GPR_U32(ctx, 31, 0x788318u);
    ctx->pc = 0x788314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x788310u;
    // 0x788314: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x789000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789000u, 0x788310u, 0x788318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x788318u;
label_788318:
    // 0x788318: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x788318u;
    {
        const bool branch_taken_0x788318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78831Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788318u;
        // 0x78831c: 0x4600a806  mov.s       $f0, $f21 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x788318) {
            ctx->pc = 0x7883C4u;
            goto label_7883c4;
        }
    }
    ctx->pc = 0x788320u;
    // 0x788320: 0xc1e2400  jal         func_789000
    ctx->pc = 0x788320u;
    SET_GPR_U32(ctx, 31, 0x788328u);
    ctx->pc = 0x788324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x788320u;
    // 0x788324: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x789000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789000u, 0x788320u, 0x788328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x788328u;
label_788328:
    // 0x788328: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x788328u;
    {
        const bool branch_taken_0x788328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78832Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788328u;
        // 0x78832c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788328) {
            ctx->pc = 0x7883C0u;
            goto label_7883c0;
        }
    }
    ctx->pc = 0x788330u;
    // 0x788330: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x788330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x788334: 0x2442f510  addiu       $v0, $v0, -0xAF0
    ctx->pc = 0x788334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964496));
    // 0x788338: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x788338u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x78833c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x78833cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x788340: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x788340u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x788344: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x788344u;
    SET_GPR_U32(ctx, 31, 0x78834Cu);
    ctx->pc = 0x788348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x788344u;
    // 0x788348: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x788344u, 0x78834Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78834Cu;
label_78834c:
    // 0x78834c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x78834cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x788350: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x788350u;
    SET_GPR_U32(ctx, 31, 0x788358u);
    ctx->pc = 0x788354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x788350u;
    // 0x788354: 0xffa20008  sd          $v0, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x788350u, 0x788358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x788358u;
label_788358:
    // 0x788358: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x788358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78835c: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x78835cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x788360: 0x8e63f5c0  lw          $v1, -0xA40($s3)
    ctx->pc = 0x788360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294964672)));
    // 0x788364: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x788364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x788368: 0xffa40018  sd          $a0, 0x18($sp)
    ctx->pc = 0x788368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 4));
label_78836c:
    // 0x78836c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x78836Cu;
    {
        const bool branch_taken_0x78836c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x78836c) {
            ctx->pc = 0x788384u;
            goto label_788384;
        }
    }
    ctx->pc = 0x788374u;
    // 0x788374: 0xc1e236e  jal         func_788DB8
    ctx->pc = 0x788374u;
    SET_GPR_U32(ctx, 31, 0x78837Cu);
    ctx->pc = 0x788378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x788374u;
    // 0x788378: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x788DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x788DB8u, 0x788374u, 0x78837Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78837Cu;
label_78837c:
    // 0x78837c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x78837Cu;
    {
        const bool branch_taken_0x78837c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x788380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78837Cu;
        // 0x788380: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78837c) {
            ctx->pc = 0x788398u;
            goto label_788398;
        }
    }
    ctx->pc = 0x788384u;
label_788384:
    // 0x788384: 0xc1eb516  jal         func_7AD458
    ctx->pc = 0x788384u;
    SET_GPR_U32(ctx, 31, 0x78838Cu);
    ctx->pc = 0x7AD458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD458u, 0x788384u, 0x78838Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78838Cu;
label_78838c:
    // 0x78838c: 0x24030022  addiu       $v1, $zero, 0x22
    ctx->pc = 0x78838cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
label_788390:
    // 0x788390: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x788390u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_788394:
    // 0x788394: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x788394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_788398:
    // 0x788398: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x788398u;
    {
        const bool branch_taken_0x788398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x788398) {
            ctx->pc = 0x7883B0u;
            goto label_7883b0;
        }
    }
    ctx->pc = 0x7883A0u;
    // 0x7883a0: 0xc1eb516  jal         func_7AD458
    ctx->pc = 0x7883A0u;
    SET_GPR_U32(ctx, 31, 0x7883A8u);
    ctx->pc = 0x7AD458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD458u, 0x7883A0u, 0x7883A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7883A8u;
label_7883a8:
    // 0x7883a8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x7883a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7883ac: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x7883acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_7883b0:
    // 0x7883b0: 0xc1e0f02  jal         func_783C08
    ctx->pc = 0x7883B0u;
    SET_GPR_U32(ctx, 31, 0x7883B8u);
    ctx->pc = 0x7883B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7883B0u;
    // 0x7883b4: 0xdfa40018  ld          $a0, 0x18($sp) (Delay Slot)
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x7883B0u, 0x7883B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7883B8u;
label_7883b8:
    // 0x7883b8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7883B8u;
    {
        const bool branch_taken_0x7883b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7883BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7883B8u;
        // 0x7883bc: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7883b8) {
            ctx->pc = 0x7883C8u;
            goto label_7883c8;
        }
    }
    ctx->pc = 0x7883C0u;
label_7883c0:
    // 0x7883c0: 0x4600a806  mov.s       $f0, $f21
    ctx->pc = 0x7883c0u;
    ctx->f[0] = FPU_MOV_S(ctx->f[21]);
label_7883c4:
    // 0x7883c4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x7883c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_7883c8:
    // 0x7883c8: 0xdfb30060  ld          $s3, 0x60($sp)
    ctx->pc = 0x7883c8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7883cc: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x7883ccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7883d0: 0xdfb10040  ld          $s1, 0x40($sp)
    ctx->pc = 0x7883d0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7883d4: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x7883d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7883d8: 0xc7b70098  lwc1        $f23, 0x98($sp)
    ctx->pc = 0x7883d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x7883dc: 0xc7b60090  lwc1        $f22, 0x90($sp)
    ctx->pc = 0x7883dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x7883e0: 0xc7b50088  lwc1        $f21, 0x88($sp)
    ctx->pc = 0x7883e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7883e4: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x7883e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7883e8: 0x3e00008  jr          $ra
    ctx->pc = 0x7883E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7883ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7883E8u;
        // 0x7883ec: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7883E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7883F0u;
}
