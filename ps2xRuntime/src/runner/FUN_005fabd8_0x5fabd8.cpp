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

// Function: FUN_005fabd8
// Address: 0x5fabd8 - 0x5fad98
void FUN_005fabd8_0x5fabd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005fabd8_0x5fabd8");
#endif

    switch (ctx->pc) {
        case 0x5fac1cu: goto label_5fac1c;
        case 0x5fac34u: goto label_5fac34;
        case 0x5fac58u: goto label_5fac58;
        case 0x5fac6cu: goto label_5fac6c;
        case 0x5fac7cu: goto label_5fac7c;
        case 0x5fac88u: goto label_5fac88;
        case 0x5facdcu: goto label_5facdc;
        case 0x5facecu: goto label_5facec;
        case 0x5facf8u: goto label_5facf8;
        case 0x5fad0cu: goto label_5fad0c;
        case 0x5fad4cu: goto label_5fad4c;
        case 0x5fad60u: goto label_5fad60;
        default: break;
    }

    ctx->pc = 0x5fabd8u;

    // 0x5fabd8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5fabd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5fabdc: 0x8f829b84  lw          $v0, -0x647C($gp)
    ctx->pc = 0x5fabdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941572)));
    // 0x5fabe0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5fabe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5fabe4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5fabe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5fabe8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5fabe8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fabec: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5fabecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5fabf0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5fabf0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fabf4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5fabf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5fabf8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5fabf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5fabfc: 0x10510003  beq         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5FABFCu;
    {
        const bool branch_taken_0x5fabfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x5FAC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FABFCu;
        // 0x5fac00: 0xe7b40060  swc1        $f20, 0x60($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fabfc) {
            ctx->pc = 0x5FAC0Cu;
            goto label_5fac0c;
        }
    }
    ctx->pc = 0x5FAC04u;
    // 0x5fac04: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5FAC04u;
    {
        const bool branch_taken_0x5fac04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x5fac04) {
            ctx->pc = 0x5FAC14u;
            goto label_5fac14;
        }
    }
    ctx->pc = 0x5FAC0Cu;
label_5fac0c:
    // 0x5fac0c: 0xaf809b84  sw          $zero, -0x647C($gp)
    ctx->pc = 0x5fac0cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941572), GPR_U32(ctx, 0));
    // 0x5fac10: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5fac10u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5fac14:
    // 0x5fac14: 0xc147480  jal         func_51D200
    ctx->pc = 0x5FAC14u;
    SET_GPR_U32(ctx, 31, 0x5FAC1Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5FAC14u, 0x5FAC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAC1Cu;
label_5fac1c:
    // 0x5fac1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5fac1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fac20: 0x12000054  beqz        $s0, . + 4 + (0x54 << 2)
    ctx->pc = 0x5FAC20u;
    {
        const bool branch_taken_0x5fac20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FAC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FAC20u;
        // 0x5fac24: 0x263201b0  addiu       $s2, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fac20) {
            ctx->pc = 0x5FAD74u;
            goto label_5fad74;
        }
    }
    ctx->pc = 0x5FAC28u;
    // 0x5fac28: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x5fac28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x5fac2c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x5FAC2Cu;
    SET_GPR_U32(ctx, 31, 0x5FAC34u);
    ctx->pc = 0x5FAC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FAC2Cu;
    // 0x5fac30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x5FAC2Cu, 0x5FAC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAC34u;
label_5fac34:
    // 0x5fac34: 0x3c014310  lui         $at, 0x4310
    ctx->pc = 0x5fac34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17168 << 16));
    // 0x5fac38: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fac38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fac3c: 0x0  nop
    ctx->pc = 0x5fac3cu;
    // NOP
    // 0x5fac40: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5fac40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fac44: 0x0  nop
    ctx->pc = 0x5fac44u;
    // NOP
    // 0x5fac48: 0x4500004b  bc1f        . + 4 + (0x4B << 2)
    ctx->pc = 0x5FAC48u;
    {
        const bool branch_taken_0x5fac48 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FAC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FAC48u;
        // 0x5fac4c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fac48) {
            ctx->pc = 0x5FAD78u;
            goto label_5fad78;
        }
    }
    ctx->pc = 0x5FAC50u;
    // 0x5fac50: 0xc181888  jal         func_606220
    ctx->pc = 0x5FAC50u;
    SET_GPR_U32(ctx, 31, 0x5FAC58u);
    ctx->pc = 0x5FAC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FAC50u;
    // 0x5fac54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x5FAC50u, 0x5FAC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAC58u;
label_5fac58:
    // 0x5fac58: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x5FAC58u;
    {
        const bool branch_taken_0x5fac58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FAC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FAC58u;
        // 0x5fac5c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fac58) {
            ctx->pc = 0x5FAD74u;
            goto label_5fad74;
        }
    }
    ctx->pc = 0x5FAC60u;
    // 0x5fac60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5fac60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fac64: 0xc184082  jal         func_610208
    ctx->pc = 0x5FAC64u;
    SET_GPR_U32(ctx, 31, 0x5FAC6Cu);
    ctx->pc = 0x5FAC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FAC64u;
    // 0x5fac68: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610208u, 0x5FAC64u, 0x5FAC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAC6Cu;
label_5fac6c:
    // 0x5fac6c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5fac6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fac70: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5fac70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fac74: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5FAC74u;
    SET_GPR_U32(ctx, 31, 0x5FAC7Cu);
    ctx->pc = 0x5FAC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FAC74u;
    // 0x5fac78: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5FAC74u, 0x5FAC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAC7Cu;
label_5fac7c:
    // 0x5fac7c: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x5fac7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5fac80: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5FAC80u;
    SET_GPR_U32(ctx, 31, 0x5FAC88u);
    ctx->pc = 0x5FAC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FAC80u;
    // 0x5fac84: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5FAC80u, 0x5FAC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAC88u;
label_5fac88:
    // 0x5fac88: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x5fac88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x5fac8c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x5fac8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x5fac90: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5fac90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5fac94: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x5fac94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x5fac98: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fac98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fac9c: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x5fac9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5faca0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5faca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5faca4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5faca4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5faca8: 0x0  nop
    ctx->pc = 0x5faca8u;
    // NOP
    // 0x5facac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5facacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5facb0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5facb0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5facb4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5facb4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5facb8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x5facb8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5facbc: 0x28440113  slti        $a0, $v0, 0x113
    ctx->pc = 0x5facbcu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)275) ? 1 : 0);
    // 0x5facc0: 0x2443feed  addiu       $v1, $v0, -0x113
    ctx->pc = 0x5facc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967021));
    // 0x5facc4: 0x64100a  movz        $v0, $v1, $a0
    ctx->pc = 0x5facc4u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x5facc8: 0x28420055  slti        $v0, $v0, 0x55
    ctx->pc = 0x5facc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)85) ? 1 : 0);
    // 0x5faccc: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x5FACCCu;
    {
        const bool branch_taken_0x5faccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FACD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FACCCu;
        // 0x5facd0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5faccc) {
            ctx->pc = 0x5FAD78u;
            goto label_5fad78;
        }
    }
    ctx->pc = 0x5FACD4u;
    // 0x5facd4: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x5FACD4u;
    SET_GPR_U32(ctx, 31, 0x5FACDCu);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x5FACD4u, 0x5FACDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FACDCu;
label_5facdc:
    // 0x5facdc: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x5FACDCu;
    {
        const bool branch_taken_0x5facdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5facdc) {
            ctx->pc = 0x5FACE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FACDCu;
            // 0x5face0: 0x86220ba0  lh          $v0, 0xBA0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FAD2Cu;
            goto label_5fad2c;
        }
    }
    ctx->pc = 0x5FACE4u;
    // 0x5face4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5FACE4u;
    SET_GPR_U32(ctx, 31, 0x5FACECu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5FACE4u, 0x5FACECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FACECu;
label_5facec:
    // 0x5facec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5facecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5facf0: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x5FACF0u;
    SET_GPR_U32(ctx, 31, 0x5FACF8u);
    ctx->pc = 0x5FACF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FACF0u;
    // 0x5facf4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x5FACF0u, 0x5FACF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FACF8u;
label_5facf8:
    // 0x5facf8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5facf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5facfc: 0x5043000b  beql        $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x5FACFCu;
    {
        const bool branch_taken_0x5facfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5facfc) {
            ctx->pc = 0x5FAD00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FACFCu;
            // 0x5fad00: 0x86220ba0  lh          $v0, 0xBA0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FAD2Cu;
            goto label_5fad2c;
        }
    }
    ctx->pc = 0x5FAD04u;
    // 0x5fad04: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5FAD04u;
    SET_GPR_U32(ctx, 31, 0x5FAD0Cu);
    ctx->pc = 0x5FAD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FAD04u;
    // 0x5fad08: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5FAD04u, 0x5FAD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAD0Cu;
label_5fad0c:
    // 0x5fad0c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x5fad0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5fad10: 0x24030045  addiu       $v1, $zero, 0x45
    ctx->pc = 0x5fad10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x5fad14: 0x50430005  beql        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FAD14u;
    {
        const bool branch_taken_0x5fad14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5fad14) {
            ctx->pc = 0x5FAD18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FAD14u;
            // 0x5fad18: 0x86220ba0  lh          $v0, 0xBA0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FAD2Cu;
            goto label_5fad2c;
        }
    }
    ctx->pc = 0x5FAD1Cu;
    // 0x5fad1c: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x5fad1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x5fad20: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5FAD20u;
    {
        const bool branch_taken_0x5fad20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FAD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FAD20u;
        // 0x5fad24: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fad20) {
            ctx->pc = 0x5FAD78u;
            goto label_5fad78;
        }
    }
    ctx->pc = 0x5FAD28u;
    // 0x5fad28: 0x86220ba0  lh          $v0, 0xBA0($s1)
    ctx->pc = 0x5fad28u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
label_5fad2c:
    // 0x5fad2c: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x5fad2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x5fad30: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x5fad30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x5fad34: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fad34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fad38: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5fad38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fad3c: 0x0  nop
    ctx->pc = 0x5fad3cu;
    // NOP
    // 0x5fad40: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5fad40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5fad44: 0xc181624  jal         func_605890
    ctx->pc = 0x5FAD44u;
    SET_GPR_U32(ctx, 31, 0x5FAD4Cu);
    ctx->pc = 0x5FAD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FAD44u;
    // 0x5fad48: 0x46010502  mul.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x5FAD44u, 0x5FAD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAD4Cu;
label_5fad4c:
    // 0x5fad4c: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x5fad4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x5fad50: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5FAD50u;
    {
        const bool branch_taken_0x5fad50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FAD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FAD50u;
        // 0x5fad54: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fad50) {
            ctx->pc = 0x5FAD78u;
            goto label_5fad78;
        }
    }
    ctx->pc = 0x5FAD58u;
    // 0x5fad58: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5FAD58u;
    SET_GPR_U32(ctx, 31, 0x5FAD60u);
    ctx->pc = 0x5FAD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FAD58u;
    // 0x5fad5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5FAD58u, 0x5FAD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAD60u;
label_5fad60:
    // 0x5fad60: 0x4614a042  mul.s       $f1, $f20, $f20
    ctx->pc = 0x5fad60u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
    // 0x5fad64: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5fad64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fad68: 0x0  nop
    ctx->pc = 0x5fad68u;
    // NOP
    // 0x5fad6c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5FAD6Cu;
    {
        const bool branch_taken_0x5fad6c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5fad6c) {
            ctx->pc = 0x5FAD70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FAD6Cu;
            // 0x5fad70: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FAD74u;
            goto label_5fad74;
        }
    }
    ctx->pc = 0x5FAD74u;
label_5fad74:
    // 0x5fad74: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x5fad74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5fad78:
    // 0x5fad78: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5fad78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5fad7c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5fad7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5fad80: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5fad80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5fad84: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5fad84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5fad88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5fad88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5fad8c: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x5fad8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5fad90: 0x3e00008  jr          $ra
    ctx->pc = 0x5FAD90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FAD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FAD90u;
        // 0x5fad94: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FAD90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FAD98u;
}
