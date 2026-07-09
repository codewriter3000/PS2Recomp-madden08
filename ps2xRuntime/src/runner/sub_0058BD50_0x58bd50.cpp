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

// Function: sub_0058BD50
// Address: 0x58bd50 - 0x58bf50
void sub_0058BD50_0x58bd50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058BD50_0x58bd50");
#endif

    switch (ctx->pc) {
        case 0x58bd60u: goto label_58bd60;
        case 0x58bddcu: goto label_58bddc;
        case 0x58be44u: goto label_58be44;
        case 0x58be58u: goto label_58be58;
        case 0x58be64u: goto label_58be64;
        case 0x58be70u: goto label_58be70;
        case 0x58bef0u: goto label_58bef0;
        case 0x58bf14u: goto label_58bf14;
        default: break;
    }

    ctx->pc = 0x58bd50u;

    // 0x58bd50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x58bd50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x58bd54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58bd54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58bd58: 0xc162f40  jal         func_58BD00
    ctx->pc = 0x58BD58u;
    SET_GPR_U32(ctx, 31, 0x58BD60u);
    ctx->pc = 0x58BD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BD00u, 0x58BD58u, 0x58BD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58BD60u;
label_58bd60:
    // 0x58bd60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58bd60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58bd64: 0xaf809660  sw          $zero, -0x69A0($gp)
    ctx->pc = 0x58bd64u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940256), GPR_U32(ctx, 0));
    // 0x58bd68: 0x3e00008  jr          $ra
    ctx->pc = 0x58BD68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58BD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58BD68u;
        // 0x58bd6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58BD68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58BD70u;
    // 0x58bd70: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x58bd70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x58bd74: 0x8f829664  lw          $v0, -0x699C($gp)
    ctx->pc = 0x58bd74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940260)));
    // 0x58bd78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x58bd78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x58bd7c: 0xe7b80070  swc1        $f24, 0x70($sp)
    ctx->pc = 0x58bd7cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x58bd80: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x58bd80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58bd84: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x58bd84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x58bd88: 0x46006e06  mov.s       $f24, $f13
    ctx->pc = 0x58bd88u;
    ctx->f[24] = FPU_MOV_S(ctx->f[13]);
    // 0x58bd8c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x58bd8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x58bd90: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x58bd90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x58bd94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x58bd94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x58bd98: 0xe7b70068  swc1        $f23, 0x68($sp)
    ctx->pc = 0x58bd98u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x58bd9c: 0xe7b60060  swc1        $f22, 0x60($sp)
    ctx->pc = 0x58bd9cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x58bda0: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x58bda0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x58bda4: 0x1040005d  beqz        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x58BDA4u;
    {
        const bool branch_taken_0x58bda4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58BDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58BDA4u;
        // 0x58bda8: 0xe7b40050  swc1        $f20, 0x50($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58bda4) {
            ctx->pc = 0x58BF1Cu;
            goto label_58bf1c;
        }
    }
    ctx->pc = 0x58BDACu;
    // 0x58bdac: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x58bdacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x58bdb0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x58bdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x58bdb4: 0x244249d0  addiu       $v0, $v0, 0x49D0
    ctx->pc = 0x58bdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18896));
    // 0x58bdb8: 0xc4b40004  lwc1        $f20, 0x4($a1)
    ctx->pc = 0x58bdb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x58bdbc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x58bdbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x58bdc0: 0xc4b50000  lwc1        $f21, 0x0($a1)
    ctx->pc = 0x58bdc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x58bdc4: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x58bdc4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x58bdc8: 0x460ca580  add.s       $f22, $f20, $f12
    ctx->pc = 0x58bdc8u;
    ctx->f[22] = FPU_ADD_S(ctx->f[20], ctx->f[12]);
    // 0x58bdcc: 0xc4b70008  lwc1        $f23, 0x8($a1)
    ctx->pc = 0x58bdccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x58bdd0: 0x26110014  addiu       $s1, $s0, 0x14
    ctx->pc = 0x58bdd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x58bdd4: 0xc162ece  jal         func_58BB38
    ctx->pc = 0x58BDD4u;
    SET_GPR_U32(ctx, 31, 0x58BDDCu);
    ctx->pc = 0x58BDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58BDD4u;
    // 0x58bdd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BB38u, 0x58BDD4u, 0x58BDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58BDDCu;
label_58bddc:
    // 0x58bddc: 0x4616a001  sub.s       $f0, $f20, $f22
    ctx->pc = 0x58bddcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[22]);
    // 0x58bde0: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x58bde0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x58bde4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x58bde4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x58bde8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x58bde8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x58bdec: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x58bdecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x58bdf0: 0xe615005c  swc1        $f21, 0x5C($s0)
    ctx->pc = 0x58bdf0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 92), bits); }
    // 0x58bdf4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x58bdf4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x58bdf8: 0xe6150050  swc1        $f21, 0x50($s0)
    ctx->pc = 0x58bdf8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 80), bits); }
    // 0x58bdfc: 0xe6140054  swc1        $f20, 0x54($s0)
    ctx->pc = 0x58bdfcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
    // 0x58be00: 0xe6170058  swc1        $f23, 0x58($s0)
    ctx->pc = 0x58be00u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 88), bits); }
    // 0x58be04: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x58be04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58be08: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x58be08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x58be0c: 0xe7a2000c  swc1        $f2, 0xC($sp)
    ctx->pc = 0x58be0cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x58be10: 0xe7a20008  swc1        $f2, 0x8($sp)
    ctx->pc = 0x58be10u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x58be14: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x58BE14u;
    {
        const bool branch_taken_0x58be14 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x58BE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58BE14u;
        // 0x58be18: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58be14) {
            ctx->pc = 0x58BE28u;
            goto label_58be28;
        }
    }
    ctx->pc = 0x58BE1Cu;
    // 0x58be1c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x58be1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x58be20: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x58be20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x58be24: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x58be24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_58be28:
    // 0x58be28: 0xe6160060  swc1        $f22, 0x60($s0)
    ctx->pc = 0x58be28u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 96), bits); }
    // 0x58be2c: 0x26050050  addiu       $a1, $s0, 0x50
    ctx->pc = 0x58be2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x58be30: 0xe6170064  swc1        $f23, 0x64($s0)
    ctx->pc = 0x58be30u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 100), bits); }
    // 0x58be34: 0x2606005c  addiu       $a2, $s0, 0x5C
    ctx->pc = 0x58be34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 92));
    // 0x58be38: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x58be38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58be3c: 0xc162e86  jal         func_58BA18
    ctx->pc = 0x58BE3Cu;
    SET_GPR_U32(ctx, 31, 0x58BE44u);
    ctx->pc = 0x58BE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58BE3Cu;
    // 0x58be40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BA18u, 0x58BE3Cu, 0x58BE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58BE44u;
label_58be44:
    // 0x58be44: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x58be44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x58be48: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x58be48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x58be4c: 0x4600c306  mov.s       $f12, $f24
    ctx->pc = 0x58be4cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    // 0x58be50: 0xc162e80  jal         func_58BA00
    ctx->pc = 0x58BE50u;
    SET_GPR_U32(ctx, 31, 0x58BE58u);
    ctx->pc = 0x58BE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58BE50u;
    // 0x58be54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BA00u, 0x58BE50u, 0x58BE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58BE58u;
label_58be58:
    // 0x58be58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x58be58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58be5c: 0xc162e82  jal         func_58BA08
    ctx->pc = 0x58BE5Cu;
    SET_GPR_U32(ctx, 31, 0x58BE64u);
    ctx->pc = 0x58BE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58BE5Cu;
    // 0x58be60: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BA08u, 0x58BE5Cu, 0x58BE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58BE64u;
label_58be64:
    // 0x58be64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x58be64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58be68: 0xc162e84  jal         func_58BA10
    ctx->pc = 0x58BE68u;
    SET_GPR_U32(ctx, 31, 0x58BE70u);
    ctx->pc = 0x58BE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58BE68u;
    // 0x58be6c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BA10u, 0x58BE68u, 0x58BE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58BE70u;
label_58be70:
    // 0x58be70: 0x2e420005  sltiu       $v0, $s2, 0x5
    ctx->pc = 0x58be70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x58be74: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x58BE74u;
    {
        const bool branch_taken_0x58be74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58BE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58BE74u;
        // 0x58be78: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58be74) {
            ctx->pc = 0x58BF14u;
            goto label_58bf14;
        }
    }
    ctx->pc = 0x58BE7Cu;
    // 0x58be7c: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x58be7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x58be80: 0x244289a0  addiu       $v0, $v0, -0x7660
    ctx->pc = 0x58be80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936992));
    // 0x58be84: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x58be84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x58be88: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x58be88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x58be8c: 0x800008  jr          $a0
    ctx->pc = 0x58BE8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x58BE94u: goto label_58be94;
            case 0x58BEA8u: goto label_58bea8;
            case 0x58BEC0u: goto label_58bec0;
            case 0x58BED4u: goto label_58bed4;
            case 0x58BEF8u: goto label_58bef8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58BE8Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x58BE94u;
label_58be94:
    // 0x58be94: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x58be94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x58be98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58be98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58be9c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x58be9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x58bea0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x58BEA0u;
    {
        const bool branch_taken_0x58bea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58BEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58BEA0u;
        // 0x58bea4: 0x24070082  addiu       $a3, $zero, 0x82 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58bea0) {
            ctx->pc = 0x58BEE4u;
            goto label_58bee4;
        }
    }
    ctx->pc = 0x58BEA8u;
label_58bea8:
    // 0x58bea8: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x58bea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x58beac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58beacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58beb0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x58beb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58beb4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x58beb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58beb8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x58BEB8u;
    {
        const bool branch_taken_0x58beb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58BEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58BEB8u;
        // 0x58bebc: 0x240800ff  addiu       $t0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58beb8) {
            ctx->pc = 0x58BEE8u;
            goto label_58bee8;
        }
    }
    ctx->pc = 0x58BEC0u;
label_58bec0:
    // 0x58bec0: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x58bec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x58bec4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58bec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58bec8: 0x240600b7  addiu       $a2, $zero, 0xB7
    ctx->pc = 0x58bec8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 183));
    // 0x58becc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x58BECCu;
    {
        const bool branch_taken_0x58becc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58BED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58BECCu;
        // 0x58bed0: 0x240700b0  addiu       $a3, $zero, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58becc) {
            ctx->pc = 0x58BEE4u;
            goto label_58bee4;
        }
    }
    ctx->pc = 0x58BED4u;
label_58bed4:
    // 0x58bed4: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x58bed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x58bed8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58bed8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58bedc: 0x240600b5  addiu       $a2, $zero, 0xB5
    ctx->pc = 0x58bedcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 181));
    // 0x58bee0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x58bee0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_58bee4:
    // 0x58bee4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x58bee4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_58bee8:
    // 0x58bee8: 0xc162e72  jal         func_58B9C8
    ctx->pc = 0x58BEE8u;
    SET_GPR_U32(ctx, 31, 0x58BEF0u);
    ctx->pc = 0x58BEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58BEE8u;
    // 0x58beec: 0x24090060  addiu       $t1, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B9C8u, 0x58BEE8u, 0x58BEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58BEF0u;
label_58bef0:
    // 0x58bef0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x58BEF0u;
    {
        const bool branch_taken_0x58bef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58BEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58BEF0u;
        // 0x58bef4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58bef0) {
            ctx->pc = 0x58BF18u;
            goto label_58bf18;
        }
    }
    ctx->pc = 0x58BEF8u;
label_58bef8:
    // 0x58bef8: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x58bef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x58befc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58befcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58bf00: 0x240600dd  addiu       $a2, $zero, 0xDD
    ctx->pc = 0x58bf00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 221));
    // 0x58bf04: 0x240700dd  addiu       $a3, $zero, 0xDD
    ctx->pc = 0x58bf04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 221));
    // 0x58bf08: 0x240800dd  addiu       $t0, $zero, 0xDD
    ctx->pc = 0x58bf08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 221));
    // 0x58bf0c: 0xc162e72  jal         func_58B9C8
    ctx->pc = 0x58BF0Cu;
    SET_GPR_U32(ctx, 31, 0x58BF14u);
    ctx->pc = 0x58BF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58BF0Cu;
    // 0x58bf10: 0x24090060  addiu       $t1, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B9C8u, 0x58BF0Cu, 0x58BF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58BF14u;
label_58bf14:
    // 0x58bf14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x58bf14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_58bf18:
    // 0x58bf18: 0xa2020069  sb          $v0, 0x69($s0)
    ctx->pc = 0x58bf18u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 105), (uint8_t)GPR_U32(ctx, 2));
label_58bf1c:
    // 0x58bf1c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x58bf1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x58bf20: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x58bf20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58bf24: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x58bf24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58bf28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x58bf28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58bf2c: 0xc7b80070  lwc1        $f24, 0x70($sp)
    ctx->pc = 0x58bf2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x58bf30: 0xc7b70068  lwc1        $f23, 0x68($sp)
    ctx->pc = 0x58bf30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x58bf34: 0xc7b60060  lwc1        $f22, 0x60($sp)
    ctx->pc = 0x58bf34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x58bf38: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x58bf38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x58bf3c: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x58bf3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x58bf40: 0x3e00008  jr          $ra
    ctx->pc = 0x58BF40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58BF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58BF40u;
        // 0x58bf44: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58BF40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58BF48u;
    // 0x58bf48: 0x0  nop
    ctx->pc = 0x58bf48u;
    // NOP
    // 0x58bf4c: 0x0  nop
    ctx->pc = 0x58bf4cu;
    // NOP
}
