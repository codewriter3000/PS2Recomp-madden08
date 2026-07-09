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

// Function: FUN_0061fe08
// Address: 0x61fe08 - 0x61ff58
void FUN_0061fe08_0x61fe08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061fe08_0x61fe08");
#endif

    switch (ctx->pc) {
        case 0x61fe24u: goto label_61fe24;
        case 0x61fea8u: goto label_61fea8;
        case 0x61ff18u: goto label_61ff18;
        default: break;
    }

    ctx->pc = 0x61fe08u;

    // 0x61fe08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x61fe08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x61fe0c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x61fe0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x61fe10: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x61fe10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x61fe14: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x61fe14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x61fe18: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x61fe18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61fe1c: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x61FE1Cu;
    SET_GPR_U32(ctx, 31, 0x61FE24u);
    ctx->pc = 0x61FE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61FE1Cu;
    // 0x61fe20: 0x8f909cd0  lw          $s0, -0x6330($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x61FE1Cu, 0x61FE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61FE24u;
label_61fe24:
    // 0x61fe24: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x61FE24u;
    {
        const bool branch_taken_0x61fe24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61FE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61FE24u;
        // 0x61fe28: 0xc6000008  lwc1        $f0, 0x8($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61fe24) {
            ctx->pc = 0x61FE40u;
            goto label_61fe40;
        }
    }
    ctx->pc = 0x61FE2Cu;
    // 0x61fe2c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x61fe2cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x61fe30: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x61fe30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x61fe34: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x61fe34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61fe38: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x61FE38u;
    {
        const bool branch_taken_0x61fe38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61FE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61FE38u;
        // 0x61fe3c: 0x46000847  neg.s       $f1, $f1 (Delay Slot)
        ctx->f[1] = FPU_NEG_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61fe38) {
            ctx->pc = 0x61FE48u;
            goto label_61fe48;
        }
    }
    ctx->pc = 0x61FE40u;
label_61fe40:
    // 0x61fe40: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x61fe40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x61fe44: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x61fe44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_61fe48:
    // 0x61fe48: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x61fe48u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x61fe4c: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x61fe4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61fe50: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x61fe50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x61fe54: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61fe54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61fe58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x61fe58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61fe5c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x61fe5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x61fe60: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x61fe60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x61fe64: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x61fe64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61fe68: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x61fe68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61fe6c: 0xc7a30000  lwc1        $f3, 0x0($sp)
    ctx->pc = 0x61fe6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x61fe70: 0x46060001  sub.s       $f0, $f0, $f6
    ctx->pc = 0x61fe70u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[6]);
    // 0x61fe74: 0xc7a40004  lwc1        $f4, 0x4($sp)
    ctx->pc = 0x61fe74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x61fe78: 0xc7a50008  lwc1        $f5, 0x8($sp)
    ctx->pc = 0x61fe78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x61fe7c: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x61fe7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x61fe80: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x61fe80u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x61fe84: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61fe84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61fe88: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x61fe88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x61fe8c: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x61fe8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61fe90: 0xe6220018  swc1        $f2, 0x18($s1)
    ctx->pc = 0x61fe90u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x61fe94: 0x46060840  add.s       $f1, $f1, $f6
    ctx->pc = 0x61fe94u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[6]);
    // 0x61fe98: 0xe6230000  swc1        $f3, 0x0($s1)
    ctx->pc = 0x61fe98u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x61fe9c: 0xe6240004  swc1        $f4, 0x4($s1)
    ctx->pc = 0x61fe9cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x61fea0: 0xe6250008  swc1        $f5, 0x8($s1)
    ctx->pc = 0x61fea0u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x61fea4: 0xe6210014  swc1        $f1, 0x14($s1)
    ctx->pc = 0x61fea4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
label_61fea8:
    // 0x61fea8: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x61fea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x61feac: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x61feacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x61feb0: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x61feb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61feb4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x61feb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x61feb8: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x61feb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x61febc: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x61febcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x61fec0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x61fec0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61fec4: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x61fec4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x61fec8: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x61fec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61fecc: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x61feccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x61fed0: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x61fed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61fed4: 0xe4400010  swc1        $f0, 0x10($v0)
    ctx->pc = 0x61fed4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x61fed8: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x61fed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61fedc: 0xe4410014  swc1        $f1, 0x14($v0)
    ctx->pc = 0x61fedcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x61fee0: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x61fee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61fee4: 0xe4400018  swc1        $f0, 0x18($v0)
    ctx->pc = 0x61fee4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
    // 0x61fee8: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x61fee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61feec: 0xe4410020  swc1        $f1, 0x20($v0)
    ctx->pc = 0x61feecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
    // 0x61fef0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x61fef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61fef4: 0xe4400024  swc1        $f0, 0x24($v0)
    ctx->pc = 0x61fef4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 36), bits); }
    // 0x61fef8: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x61fef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61fefc: 0x461ffea  bgez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x61FEFCu;
    {
        const bool branch_taken_0x61fefc = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x61FF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61FEFCu;
        // 0x61ff00: 0xe4410028  swc1        $f1, 0x28($v0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61fefc) {
            ctx->pc = 0x61FEA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_61fea8;
        }
    }
    ctx->pc = 0x61FF04u;
    // 0x61ff04: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x61ff04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x61ff08: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x61ff08u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x61ff0c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61ff0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61ff10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x61ff10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61ff14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x61ff14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_61ff18:
    // 0x61ff18: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x61ff18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x61ff1c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x61ff1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x61ff20: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x61ff20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x61ff24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x61ff24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x61ff28: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x61ff28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x61ff2c: 0xe460001c  swc1        $f0, 0x1C($v1)
    ctx->pc = 0x61ff2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 28), bits); }
    // 0x61ff30: 0xe440001c  swc1        $f0, 0x1C($v0)
    ctx->pc = 0x61ff30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
    // 0x61ff34: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x61ff34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x61ff38: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x61ff38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x61ff3c: 0x4a1fff6  bgez        $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x61FF3Cu;
    {
        const bool branch_taken_0x61ff3c = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x61FF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61FF3Cu;
        // 0x61ff40: 0xe440000c  swc1        $f0, 0xC($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ff3c) {
            ctx->pc = 0x61FF18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_61ff18;
        }
    }
    ctx->pc = 0x61FF44u;
    // 0x61ff44: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x61ff44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x61ff48: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x61ff48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x61ff4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x61ff4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61ff50: 0x3e00008  jr          $ra
    ctx->pc = 0x61FF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61FF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61FF50u;
        // 0x61ff54: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61FF50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61FF58u;
}
