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

// Function: sub_00609F28
// Address: 0x609f28 - 0x60a158
void sub_00609F28_0x609f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00609F28_0x609f28");
#endif

    switch (ctx->pc) {
        case 0x609f50u: goto label_609f50;
        case 0x609f64u: goto label_609f64;
        case 0x609f74u: goto label_609f74;
        case 0x609fdcu: goto label_609fdc;
        case 0x60a090u: goto label_60a090;
        case 0x60a09cu: goto label_60a09c;
        case 0x60a110u: goto label_60a110;
        case 0x60a11cu: goto label_60a11c;
        case 0x60a128u: goto label_60a128;
        default: break;
    }

    ctx->pc = 0x609f28u;

    // 0x609f28: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x609f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x609f2c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x609f2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x609f30: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x609f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x609f34: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x609f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x609f38: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x609f38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609f3c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x609f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x609f40: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x609f40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x609f44: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x609f44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x609f48: 0xc147480  jal         func_51D200
    ctx->pc = 0x609F48u;
    SET_GPR_U32(ctx, 31, 0x609F50u);
    ctx->pc = 0x609F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609F48u;
    // 0x609f4c: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x609F48u, 0x609F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609F50u;
label_609f50:
    // 0x609f50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x609f50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609f54: 0x56000009  bnel        $s0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x609F54u;
    {
        const bool branch_taken_0x609f54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x609f54) {
            ctx->pc = 0x609F58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x609F54u;
            // 0x609f58: 0x8e24031c  lw          $a0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x609F7Cu;
            goto label_609f7c;
        }
    }
    ctx->pc = 0x609F5Cu;
    // 0x609f5c: 0xc187774  jal         func_61DDD0
    ctx->pc = 0x609F5Cu;
    SET_GPR_U32(ctx, 31, 0x609F64u);
    ctx->pc = 0x61DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDD0u, 0x609F5Cu, 0x609F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609F64u;
label_609f64:
    // 0x609f64: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x609F64u;
    {
        const bool branch_taken_0x609f64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x609f64) {
            ctx->pc = 0x609F68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x609F64u;
            // 0x609f68: 0x8e24031c  lw          $a0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x609F7Cu;
            goto label_609f7c;
        }
    }
    ctx->pc = 0x609F6Cu;
    // 0x609f6c: 0xc14748a  jal         func_51D228
    ctx->pc = 0x609F6Cu;
    SET_GPR_U32(ctx, 31, 0x609F74u);
    ctx->pc = 0x51D228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D228u, 0x609F6Cu, 0x609F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609F74u;
label_609f74:
    // 0x609f74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x609f74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609f78: 0x8e24031c  lw          $a0, 0x31C($s1)
    ctx->pc = 0x609f78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_609f7c:
    // 0x609f7c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x609f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x609f80: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x609f80u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x609f84: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x609F84u;
    {
        const bool branch_taken_0x609f84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x609F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609F84u;
        // 0x609f88: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x609f84) {
            ctx->pc = 0x609FECu;
            goto label_609fec;
        }
    }
    ctx->pc = 0x609F8Cu;
    // 0x609f8c: 0x28620018  slti        $v0, $v1, 0x18
    ctx->pc = 0x609f8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x609f90: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x609F90u;
    {
        const bool branch_taken_0x609f90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x609F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609F90u;
        // 0x609f94: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x609f90) {
            ctx->pc = 0x609FB0u;
            goto label_609fb0;
        }
    }
    ctx->pc = 0x609F98u;
    // 0x609f98: 0x10620049  beq         $v1, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x609F98u;
    {
        const bool branch_taken_0x609f98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x609F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609F98u;
        // 0x609f9c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x609f98) {
            ctx->pc = 0x60A0C0u;
            goto label_60a0c0;
        }
    }
    ctx->pc = 0x609FA0u;
    // 0x609fa0: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x609FA0u;
    {
        const bool branch_taken_0x609fa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x609FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609FA0u;
        // 0x609fa4: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x609fa0) {
            ctx->pc = 0x609FD4u;
            goto label_609fd4;
        }
    }
    ctx->pc = 0x609FA8u;
    // 0x609fa8: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x609FA8u;
    {
        const bool branch_taken_0x609fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x609fa8) {
            ctx->pc = 0x60A0C8u;
            goto label_60a0c8;
        }
    }
    ctx->pc = 0x609FB0u;
label_609fb0:
    // 0x609fb0: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x609fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x609fb4: 0x10620040  beq         $v1, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x609FB4u;
    {
        const bool branch_taken_0x609fb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x609FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609FB4u;
        // 0x609fb8: 0x28620034  slti        $v0, $v1, 0x34 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)52) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x609fb4) {
            ctx->pc = 0x60A0B8u;
            goto label_60a0b8;
        }
    }
    ctx->pc = 0x609FBCu;
    // 0x609fbc: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x609FBCu;
    {
        const bool branch_taken_0x609fbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x609FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609FBCu;
        // 0x609fc0: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x609fbc) {
            ctx->pc = 0x60A0C0u;
            goto label_60a0c0;
        }
    }
    ctx->pc = 0x609FC4u;
    // 0x609fc4: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x609FC4u;
    {
        const bool branch_taken_0x609fc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x609FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609FC4u;
        // 0x609fc8: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x609fc4) {
            ctx->pc = 0x60A04Cu;
            goto label_60a04c;
        }
    }
    ctx->pc = 0x609FCCu;
    // 0x609fcc: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x609FCCu;
    {
        const bool branch_taken_0x609fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x609fcc) {
            ctx->pc = 0x60A0C8u;
            goto label_60a0c8;
        }
    }
    ctx->pc = 0x609FD4u;
label_609fd4:
    // 0x609fd4: 0xc13eba0  jal         func_4FAE80
    ctx->pc = 0x609FD4u;
    SET_GPR_U32(ctx, 31, 0x609FDCu);
    ctx->pc = 0x609FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609FD4u;
    // 0x609fd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FAE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FAE80u, 0x609FD4u, 0x609FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609FDCu;
label_609fdc:
    // 0x609fdc: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x609FDCu;
    {
        const bool branch_taken_0x609fdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x609FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609FDCu;
        // 0x609fe0: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x609fdc) {
            ctx->pc = 0x60A138u;
            goto label_60a138;
        }
    }
    ctx->pc = 0x609FE4u;
    // 0x609fe4: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x609FE4u;
    {
        const bool branch_taken_0x609fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x609FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609FE4u;
        // 0x609fe8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x609fe4) {
            ctx->pc = 0x60A084u;
            goto label_60a084;
        }
    }
    ctx->pc = 0x609FECu;
label_609fec:
    // 0x609fec: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x609fecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x609ff0: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x609ff0u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x609ff4: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x609ff4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x609ff8: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x609ff8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x609ffc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x609ffcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60a000: 0xc62101cc  lwc1        $f1, 0x1CC($s1)
    ctx->pc = 0x60a000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60a004: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x60a004u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x60a008: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x60a008u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x60a00c: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x60a00cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x60a010: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x60a010u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x60a014: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x60a014u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x60a018: 0x0  nop
    ctx->pc = 0x60a018u;
    // NOP
    // 0x60a01c: 0x0  nop
    ctx->pc = 0x60a01cu;
    // NOP
    // 0x60a020: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x60a020u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x60a024: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x60a024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x60a028: 0x46030836  c.le.s      $f1, $f3
    ctx->pc = 0x60a028u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60a02c: 0x0  nop
    ctx->pc = 0x60a02cu;
    // NOP
    // 0x60a030: 0x45000041  bc1f        . + 4 + (0x41 << 2)
    ctx->pc = 0x60A030u;
    {
        const bool branch_taken_0x60a030 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60A034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A030u;
        // 0x60a034: 0x2c520001  sltiu       $s2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60a030) {
            ctx->pc = 0x60A138u;
            goto label_60a138;
        }
    }
    ctx->pc = 0x60A038u;
    // 0x60a038: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x60a038u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x60a03c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x60a03cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a040: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x60a040u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a044: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x60A044u;
    {
        const bool branch_taken_0x60a044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60A048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A044u;
        // 0x60a048: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60a044) {
            ctx->pc = 0x60A088u;
            goto label_60a088;
        }
    }
    ctx->pc = 0x60A04Cu;
label_60a04c:
    // 0x60a04c: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x60a04cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x60a050: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x60a050u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x60a054: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60a054u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60a058: 0xc62001cc  lwc1        $f0, 0x1CC($s1)
    ctx->pc = 0x60a058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60a05c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x60a05cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x60a060: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x60a060u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x60a064: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x60a064u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x60a068: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x60a068u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x60a06c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x60a06cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x60a070: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x60a070u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60a074: 0x0  nop
    ctx->pc = 0x60a074u;
    // NOP
    // 0x60a078: 0x4500002f  bc1f        . + 4 + (0x2F << 2)
    ctx->pc = 0x60A078u;
    {
        const bool branch_taken_0x60a078 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60A07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A078u;
        // 0x60a07c: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60a078) {
            ctx->pc = 0x60A138u;
            goto label_60a138;
        }
    }
    ctx->pc = 0x60A080u;
    // 0x60a080: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x60a080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_60a084:
    // 0x60a084: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x60a084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_60a088:
    // 0x60a088: 0xc182268  jal         func_6089A0
    ctx->pc = 0x60A088u;
    SET_GPR_U32(ctx, 31, 0x60A090u);
    ctx->pc = 0x6089A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6089A0u, 0x60A088u, 0x60A090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A090u;
label_60a090:
    // 0x60a090: 0x262401b0  addiu       $a0, $s1, 0x1B0
    ctx->pc = 0x60a090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x60a094: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x60A094u;
    SET_GPR_U32(ctx, 31, 0x60A09Cu);
    ctx->pc = 0x60A098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A094u;
    // 0x60a098: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x60A094u, 0x60A09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A09Cu;
label_60a09c:
    // 0x60a09c: 0x3c0141f2  lui         $at, 0x41F2
    ctx->pc = 0x60a09cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16882 << 16));
    // 0x60a0a0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60a0a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60a0a4: 0x0  nop
    ctx->pc = 0x60a0a4u;
    // NOP
    // 0x60a0a8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x60a0a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60a0ac: 0x0  nop
    ctx->pc = 0x60a0acu;
    // NOP
    // 0x60a0b0: 0x45000022  bc1f        . + 4 + (0x22 << 2)
    ctx->pc = 0x60A0B0u;
    {
        const bool branch_taken_0x60a0b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60A0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A0B0u;
        // 0x60a0b4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60a0b0) {
            ctx->pc = 0x60A13Cu;
            goto label_60a13c;
        }
    }
    ctx->pc = 0x60A0B8u;
label_60a0b8:
    // 0x60a0b8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x60A0B8u;
    {
        const bool branch_taken_0x60a0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60A0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A0B8u;
        // 0x60a0bc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60a0b8) {
            ctx->pc = 0x60A138u;
            goto label_60a138;
        }
    }
    ctx->pc = 0x60A0C0u;
label_60a0c0:
    // 0x60a0c0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x60a0c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x60a0c4: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x60a0c4u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_60a0c8:
    // 0x60a0c8: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x60a0c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x60a0cc: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x60a0ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x60a0d0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60a0d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60a0d4: 0xc62001cc  lwc1        $f0, 0x1CC($s1)
    ctx->pc = 0x60a0d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60a0d8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x60a0d8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x60a0dc: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x60a0dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x60a0e0: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x60a0e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x60a0e4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x60a0e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x60a0e8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x60a0e8u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x60a0ec: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x60a0ecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60a0f0: 0x0  nop
    ctx->pc = 0x60a0f0u;
    // NOP
    // 0x60a0f4: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x60A0F4u;
    {
        const bool branch_taken_0x60a0f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60A0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A0F4u;
        // 0x60a0f8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60a0f4) {
            ctx->pc = 0x60A13Cu;
            goto label_60a13c;
        }
    }
    ctx->pc = 0x60A0FCu;
    // 0x60a0fc: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x60A0FCu;
    {
        const bool branch_taken_0x60a0fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x60A100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A0FCu;
        // 0x60a100: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60a0fc) {
            ctx->pc = 0x60A13Cu;
            goto label_60a13c;
        }
    }
    ctx->pc = 0x60A104u;
    // 0x60a104: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x60a104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x60a108: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x60A108u;
    SET_GPR_U32(ctx, 31, 0x60A110u);
    ctx->pc = 0x60A10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A108u;
    // 0x60a10c: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x60A108u, 0x60A110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A110u;
label_60a110:
    // 0x60a110: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x60a110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x60a114: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x60A114u;
    SET_GPR_U32(ctx, 31, 0x60A11Cu);
    ctx->pc = 0x60A118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A114u;
    // 0x60a118: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x60A114u, 0x60A11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A11Cu;
label_60a11c:
    // 0x60a11c: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x60a11cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x60a120: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x60A120u;
    SET_GPR_U32(ctx, 31, 0x60A128u);
    ctx->pc = 0x60A124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A120u;
    // 0x60a124: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x60A120u, 0x60A128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A128u;
label_60a128:
    // 0x60a128: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x60a128u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x60a12c: 0x34635555  ori         $v1, $v1, 0x5555
    ctx->pc = 0x60a12cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21845);
    // 0x60a130: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x60a130u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x60a134: 0x38720001  xori        $s2, $v1, 0x1
    ctx->pc = 0x60a134u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_60a138:
    // 0x60a138: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x60a138u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_60a13c:
    // 0x60a13c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x60a13cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x60a140: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x60a140u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x60a144: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x60a144u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60a148: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x60a148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x60a14c: 0x3e00008  jr          $ra
    ctx->pc = 0x60A14Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60A150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A14Cu;
        // 0x60a150: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60A14Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60A154u;
    // 0x60a154: 0x0  nop
    ctx->pc = 0x60a154u;
    // NOP
}
