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

// Function: sub_00416E58
// Address: 0x416e58 - 0x416f40
void sub_00416E58_0x416e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00416E58_0x416e58");
#endif

    switch (ctx->pc) {
        case 0x416e98u: goto label_416e98;
        case 0x416eb4u: goto label_416eb4;
        default: break;
    }

    ctx->pc = 0x416e58u;

    // 0x416e58: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x416e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x416e5c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x416e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x416e60: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x416e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x416e64: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x416e64u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x416e68: 0xe7b60050  swc1        $f22, 0x50($sp)
    ctx->pc = 0x416e68u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x416e6c: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x416e6cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x416e70: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x416e70u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x416e74: 0x46006d86  mov.s       $f22, $f13
    ctx->pc = 0x416e74u;
    ctx->f[22] = FPU_MOV_S(ctx->f[13]);
    // 0x416e78: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x416e78u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x416e7c: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x416e7cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x416e80: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x416e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x416e84: 0x46007506  mov.s       $f20, $f14
    ctx->pc = 0x416e84u;
    ctx->f[20] = FPU_MOV_S(ctx->f[14]);
    // 0x416e88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x416e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x416e8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x416e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416e90: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x416E90u;
    SET_GPR_U32(ctx, 31, 0x416E98u);
    ctx->pc = 0x416E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416E90u;
    // 0x416e94: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x416E90u, 0x416E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416E98u;
label_416e98:
    // 0x416e98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x416e98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416e9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x416e9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416ea0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x416ea0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416ea4: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x416ea4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x416ea8: 0x4600b346  mov.s       $f13, $f22
    ctx->pc = 0x416ea8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    // 0x416eac: 0xc105b78  jal         func_416DE0
    ctx->pc = 0x416EACu;
    SET_GPR_U32(ctx, 31, 0x416EB4u);
    ctx->pc = 0x416EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416EACu;
    // 0x416eb0: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416DE0u, 0x416EACu, 0x416EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416EB4u;
label_416eb4:
    // 0x416eb4: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x416eb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x416eb8: 0x2407ffef  addiu       $a3, $zero, -0x11
    ctx->pc = 0x416eb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x416ebc: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x416ebcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x416ec0: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x416ec0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x416ec4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x416ec4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x416ec8: 0x3c04fffb  lui         $a0, 0xFFFB
    ctx->pc = 0x416ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65531 << 16));
    // 0x416ecc: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x416eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x416ed0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x416ed0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x416ed4: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x416ed4u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x416ed8: 0x3c013e16  lui         $at, 0x3E16
    ctx->pc = 0x416ed8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15894 << 16));
    // 0x416edc: 0x34214fda  ori         $at, $at, 0x4FDA
    ctx->pc = 0x416edcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20442);
    // 0x416ee0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x416ee0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x416ee4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x416ee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x416ee8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x416ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x416eec: 0xacc20014  sw          $v0, 0x14($a2)
    ctx->pc = 0x416eecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 2));
    // 0x416ef0: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x416ef0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x416ef4: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x416ef4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x416ef8: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x416ef8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x416efc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x416efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x416f00: 0xe6010208  swc1        $f1, 0x208($s0)
    ctx->pc = 0x416f00u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x416f04: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x416f04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x416f08: 0xae05020c  sw          $a1, 0x20C($s0)
    ctx->pc = 0x416f08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 5));
    // 0x416f0c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x416f0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x416f10: 0xae050210  sw          $a1, 0x210($s0)
    ctx->pc = 0x416f10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 5));
    // 0x416f14: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x416f14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x416f18: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x416f18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x416f1c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x416f1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x416f20: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x416f20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x416f24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x416f24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x416f28: 0xc7b60050  lwc1        $f22, 0x50($sp)
    ctx->pc = 0x416f28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x416f2c: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x416f2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x416f30: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x416f30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x416f34: 0x3e00008  jr          $ra
    ctx->pc = 0x416F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x416F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416F34u;
        // 0x416f38: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x416F34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x416F3Cu;
    // 0x416f3c: 0x0  nop
    ctx->pc = 0x416f3cu;
    // NOP
}
