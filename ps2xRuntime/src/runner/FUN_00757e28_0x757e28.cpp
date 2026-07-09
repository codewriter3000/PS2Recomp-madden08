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

// Function: FUN_00757e28
// Address: 0x757e28 - 0x757f80
void FUN_00757e28_0x757e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00757e28_0x757e28");
#endif

    switch (ctx->pc) {
        case 0x757e50u: goto label_757e50;
        case 0x757ed0u: goto label_757ed0;
        case 0x757efcu: goto label_757efc;
        case 0x757f44u: goto label_757f44;
        case 0x757f70u: goto label_757f70;
        default: break;
    }

    ctx->pc = 0x757e28u;

    // 0x757e28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x757e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x757e2c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x757e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x757e30: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x757e30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757e34: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x757e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x757e38: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x757e38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757e3c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x757e3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757e40: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x757e40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x757e44: 0x9204076a  lbu         $a0, 0x76A($s0)
    ctx->pc = 0x757e44u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1898)));
    // 0x757e48: 0xc1624a4  jal         func_589290
    ctx->pc = 0x757E48u;
    SET_GPR_U32(ctx, 31, 0x757E50u);
    ctx->pc = 0x757E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757E48u;
    // 0x757e4c: 0x8e08005c  lw          $t0, 0x5C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589290u, 0x757E48u, 0x757E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757E50u;
label_757e50:
    // 0x757e50: 0x3c013ec0  lui         $at, 0x3EC0
    ctx->pc = 0x757e50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16064 << 16));
    // 0x757e54: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x757e54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x757e58: 0xc7a30000  lwc1        $f3, 0x0($sp)
    ctx->pc = 0x757e58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x757e5c: 0xc7a40004  lwc1        $f4, 0x4($sp)
    ctx->pc = 0x757e5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x757e60: 0xc7a50010  lwc1        $f5, 0x10($sp)
    ctx->pc = 0x757e60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x757e64: 0x460118c1  sub.s       $f3, $f3, $f1
    ctx->pc = 0x757e64u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x757e68: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x757e68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x757e6c: 0x46012101  sub.s       $f4, $f4, $f1
    ctx->pc = 0x757e6cu;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
    // 0x757e70: 0x46012941  sub.s       $f5, $f5, $f1
    ctx->pc = 0x757e70u;
    ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[1]);
    // 0x757e74: 0x3c014680  lui         $at, 0x4680
    ctx->pc = 0x757e74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18048 << 16));
    // 0x757e78: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x757e78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x757e7c: 0x46011081  sub.s       $f2, $f2, $f1
    ctx->pc = 0x757e7cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x757e80: 0x9203076a  lbu         $v1, 0x76A($s0)
    ctx->pc = 0x757e80u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1898)));
    // 0x757e84: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x757e84u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x757e88: 0x46002102  mul.s       $f4, $f4, $f0
    ctx->pc = 0x757e88u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x757e8c: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x757e8cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x757e90: 0x46002942  mul.s       $f5, $f5, $f0
    ctx->pc = 0x757e90u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x757e94: 0xe7a30000  swc1        $f3, 0x0($sp)
    ctx->pc = 0x757e94u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x757e98: 0xe7a40004  swc1        $f4, 0x4($sp)
    ctx->pc = 0x757e98u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x757e9c: 0xe7a20014  swc1        $f2, 0x14($sp)
    ctx->pc = 0x757e9cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x757ea0: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x757EA0u;
    {
        const bool branch_taken_0x757ea0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x757EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757EA0u;
        // 0x757ea4: 0xe7a50010  swc1        $f5, 0x10($sp) (Delay Slot)
        { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x757ea0) {
            ctx->pc = 0x757F04u;
            goto label_757f04;
        }
    }
    ctx->pc = 0x757EA8u;
    // 0x757ea8: 0x46001824  .word       0x46001824                   # cvt.w.s     $f0, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x757ea8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x757eac: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x757eacu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x757eb0: 0x26100714  addiu       $s0, $s0, 0x714
    ctx->pc = 0x757eb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1812));
    // 0x757eb4: 0x46002024  .word       0x46002024                   # cvt.w.s     $f0, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x757eb4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x757eb8: 0x44090000  mfc1        $t1, $f0
    ctx->pc = 0x757eb8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
    // 0x757ebc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757ec0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x757ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x757ec4: 0x24064000  addiu       $a2, $zero, 0x4000
    ctx->pc = 0x757ec4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x757ec8: 0xc205090  jal         func_814240
    ctx->pc = 0x757EC8u;
    SET_GPR_U32(ctx, 31, 0x757ED0u);
    ctx->pc = 0x757ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757EC8u;
    // 0x757ecc: 0x24074000  addiu       $a3, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x757EC8u, 0x757ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757ED0u;
label_757ed0:
    // 0x757ed0: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x757ed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x757ed4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757ed8: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x757ed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x757edc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x757edcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x757ee0: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x757ee0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x757ee4: 0x44081000  mfc1        $t0, $f2
    ctx->pc = 0x757ee4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x757ee8: 0x24064000  addiu       $a2, $zero, 0x4000
    ctx->pc = 0x757ee8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x757eec: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x757eecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x757ef0: 0x44090000  mfc1        $t1, $f0
    ctx->pc = 0x757ef0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
    // 0x757ef4: 0xc205090  jal         func_814240
    ctx->pc = 0x757EF4u;
    SET_GPR_U32(ctx, 31, 0x757EFCu);
    ctx->pc = 0x757EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757EF4u;
    // 0x757ef8: 0x24074000  addiu       $a3, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x757EF4u, 0x757EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757EFCu;
label_757efc:
    // 0x757efc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x757EFCu;
    {
        const bool branch_taken_0x757efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x757F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757EFCu;
        // 0x757f00: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x757efc) {
            ctx->pc = 0x757F74u;
            goto label_757f74;
        }
    }
    ctx->pc = 0x757F04u;
label_757f04:
    // 0x757f04: 0x460001a  bltz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x757F04u;
    {
        const bool branch_taken_0x757f04 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x757F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757F04u;
        // 0x757f08: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x757f04) {
            ctx->pc = 0x757F70u;
            goto label_757f70;
        }
    }
    ctx->pc = 0x757F0Cu;
    // 0x757f0c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x757F0Cu;
    {
        const bool branch_taken_0x757f0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x757F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757F0Cu;
        // 0x757f10: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x757f0c) {
            ctx->pc = 0x757F70u;
            goto label_757f70;
        }
    }
    ctx->pc = 0x757F14u;
    // 0x757f14: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x757F14u;
    {
        const bool branch_taken_0x757f14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x757f14) {
            ctx->pc = 0x757F18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x757F14u;
            // 0x757f18: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x757F74u;
            goto label_757f74;
        }
    }
    ctx->pc = 0x757F1Cu;
    // 0x757f1c: 0x46001824  .word       0x46001824                   # cvt.w.s     $f0, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x757f1cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x757f20: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x757f20u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x757f24: 0x26100714  addiu       $s0, $s0, 0x714
    ctx->pc = 0x757f24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1812));
    // 0x757f28: 0x46002024  .word       0x46002024                   # cvt.w.s     $f0, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x757f28u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x757f2c: 0x44090000  mfc1        $t1, $f0
    ctx->pc = 0x757f2cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
    // 0x757f30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757f34: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x757f34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x757f38: 0x24064000  addiu       $a2, $zero, 0x4000
    ctx->pc = 0x757f38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x757f3c: 0xc205090  jal         func_814240
    ctx->pc = 0x757F3Cu;
    SET_GPR_U32(ctx, 31, 0x757F44u);
    ctx->pc = 0x757F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757F3Cu;
    // 0x757f40: 0x24074000  addiu       $a3, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x757F3Cu, 0x757F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757F44u;
label_757f44:
    // 0x757f44: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x757f44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x757f48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757f4c: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x757f4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x757f50: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x757f50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x757f54: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x757f54u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x757f58: 0x44081000  mfc1        $t0, $f2
    ctx->pc = 0x757f58u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x757f5c: 0x24064000  addiu       $a2, $zero, 0x4000
    ctx->pc = 0x757f5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x757f60: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x757f60u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x757f64: 0x44090000  mfc1        $t1, $f0
    ctx->pc = 0x757f64u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
    // 0x757f68: 0xc205090  jal         func_814240
    ctx->pc = 0x757F68u;
    SET_GPR_U32(ctx, 31, 0x757F70u);
    ctx->pc = 0x757F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757F68u;
    // 0x757f6c: 0x24074000  addiu       $a3, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x757F68u, 0x757F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757F70u;
label_757f70:
    // 0x757f70: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x757f70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_757f74:
    // 0x757f74: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x757f74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x757f78: 0x3e00008  jr          $ra
    ctx->pc = 0x757F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x757F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757F78u;
        // 0x757f7c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x757F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x757F80u;
}
