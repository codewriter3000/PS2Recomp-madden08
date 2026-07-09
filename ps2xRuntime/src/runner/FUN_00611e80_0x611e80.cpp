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

// Function: FUN_00611e80
// Address: 0x611e80 - 0x611fe0
void FUN_00611e80_0x611e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00611e80_0x611e80");
#endif

    switch (ctx->pc) {
        case 0x611f14u: goto label_611f14;
        case 0x611f74u: goto label_611f74;
        case 0x611fc0u: goto label_611fc0;
        default: break;
    }

    ctx->pc = 0x611e80u;

    // 0x611e80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x611e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x611e84: 0x8f829c58  lw          $v0, -0x63A8($gp)
    ctx->pc = 0x611e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941784)));
    // 0x611e88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x611e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x611e8c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x611e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x611e90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x611e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x611e94: 0x2450000c  addiu       $s0, $v0, 0xC
    ctx->pc = 0x611e94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x611e98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x611e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x611e9c: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x611e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x611ea0: 0x50830022  beql        $a0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x611EA0u;
    {
        const bool branch_taken_0x611ea0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x611ea0) {
            ctx->pc = 0x611EA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x611EA0u;
            // 0x611ea4: 0x3c030093  lui         $v1, 0x93 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x611F2Cu;
            goto label_611f2c;
        }
    }
    ctx->pc = 0x611EA8u;
    // 0x611ea8: 0x1080003b  beqz        $a0, . + 4 + (0x3B << 2)
    ctx->pc = 0x611EA8u;
    {
        const bool branch_taken_0x611ea8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x611EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611EA8u;
        // 0x611eac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x611ea8) {
            ctx->pc = 0x611F98u;
            goto label_611f98;
        }
    }
    ctx->pc = 0x611EB0u;
    // 0x611eb0: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x611EB0u;
    {
        const bool branch_taken_0x611eb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x611EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611EB0u;
        // 0x611eb4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x611eb0) {
            ctx->pc = 0x611EC8u;
            goto label_611ec8;
        }
    }
    ctx->pc = 0x611EB8u;
    // 0x611eb8: 0x5082003e  beql        $a0, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x611EB8u;
    {
        const bool branch_taken_0x611eb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x611eb8) {
            ctx->pc = 0x611EBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x611EB8u;
            // 0x611ebc: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x611FB4u;
            goto label_611fb4;
        }
    }
    ctx->pc = 0x611EC0u;
    // 0x611ec0: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x611EC0u;
    {
        const bool branch_taken_0x611ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x611ec0) {
            ctx->pc = 0x611FB8u;
            goto label_611fb8;
        }
    }
    ctx->pc = 0x611EC8u;
label_611ec8:
    // 0x611ec8: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x611ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x611ecc: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x611eccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x611ed0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x611ed0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x611ed4: 0x24620f60  addiu       $v0, $v1, 0xF60
    ctx->pc = 0x611ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 3936));
    // 0x611ed8: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x611ed8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x611edc: 0xc4400020  lwc1        $f0, 0x20($v0)
    ctx->pc = 0x611edcu;
    { uint32_t bits = FAST_READ32(0x930F80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x611ee0: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x611ee0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x611ee4: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x611ee4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x611ee8: 0x0  nop
    ctx->pc = 0x611ee8u;
    // NOP
    // 0x611eec: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x611EECu;
    {
        const bool branch_taken_0x611eec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x611EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611EECu;
        // 0x611ef0: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x611eec) {
            ctx->pc = 0x611F04u;
            goto label_611f04;
        }
    }
    ctx->pc = 0x611EF4u;
    // 0x611ef4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x611ef4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x611ef8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x611ef8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x611efc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x611EFCu;
    {
        const bool branch_taken_0x611efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x611F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611EFCu;
        // 0x611f00: 0x46000869  min.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x611efc) {
            ctx->pc = 0x611F08u;
            goto label_611f08;
        }
    }
    ctx->pc = 0x611F04u;
label_611f04:
    // 0x611f04: 0x46001046  mov.s       $f1, $f2
    ctx->pc = 0x611f04u;
    ctx->f[1] = FPU_MOV_S(ctx->f[2]);
label_611f08:
    // 0x611f08: 0xe6010020  swc1        $f1, 0x20($s0)
    ctx->pc = 0x611f08u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x611f0c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x611F0Cu;
    SET_GPR_U32(ctx, 31, 0x611F14u);
    ctx->pc = 0x611F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x611F0Cu;
    // 0x611f10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x611F0Cu, 0x611F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611F14u;
label_611f14:
    // 0x611f14: 0x26220f60  addiu       $v0, $s1, 0xF60
    ctx->pc = 0x611f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 3936));
    // 0x611f18: 0xc4410020  lwc1        $f1, 0x20($v0)
    ctx->pc = 0x611f18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x611f1c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x611f1cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x611f20: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x611f20u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x611f24: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x611F24u;
    {
        const bool branch_taken_0x611f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x611F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611F24u;
        // 0x611f28: 0xe6010024  swc1        $f1, 0x24($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x611f24) {
            ctx->pc = 0x611FB8u;
            goto label_611fb8;
        }
    }
    ctx->pc = 0x611F2Cu;
label_611f2c:
    // 0x611f2c: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x611f2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x611f30: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x611f30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x611f34: 0x24620f60  addiu       $v0, $v1, 0xF60
    ctx->pc = 0x611f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 3936));
    // 0x611f38: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x611f38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x611f3c: 0xc4400020  lwc1        $f0, 0x20($v0)
    ctx->pc = 0x611f3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x611f40: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x611f40u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x611f44: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x611f44u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x611f48: 0x0  nop
    ctx->pc = 0x611f48u;
    // NOP
    // 0x611f4c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x611F4Cu;
    {
        const bool branch_taken_0x611f4c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x611F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611F4Cu;
        // 0x611f50: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x611f4c) {
            ctx->pc = 0x611F64u;
            goto label_611f64;
        }
    }
    ctx->pc = 0x611F54u;
    // 0x611f54: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x611f54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x611f58: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x611f58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x611f5c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x611F5Cu;
    {
        const bool branch_taken_0x611f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x611F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611F5Cu;
        // 0x611f60: 0x46000869  min.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x611f5c) {
            ctx->pc = 0x611F68u;
            goto label_611f68;
        }
    }
    ctx->pc = 0x611F64u;
label_611f64:
    // 0x611f64: 0x46001046  mov.s       $f1, $f2
    ctx->pc = 0x611f64u;
    ctx->f[1] = FPU_MOV_S(ctx->f[2]);
label_611f68:
    // 0x611f68: 0xe6010020  swc1        $f1, 0x20($s0)
    ctx->pc = 0x611f68u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x611f6c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x611F6Cu;
    SET_GPR_U32(ctx, 31, 0x611F74u);
    ctx->pc = 0x611F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x611F6Cu;
    // 0x611f70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x611F6Cu, 0x611F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611F74u;
label_611f74:
    // 0x611f74: 0x26220f60  addiu       $v0, $s1, 0xF60
    ctx->pc = 0x611f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 3936));
    // 0x611f78: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x611f78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x611f7c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x611f7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x611f80: 0xc4420020  lwc1        $f2, 0x20($v0)
    ctx->pc = 0x611f80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x611f84: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x611f84u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x611f88: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x611f88u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x611f8c: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x611f8cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x611f90: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x611F90u;
    {
        const bool branch_taken_0x611f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x611F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611F90u;
        // 0x611f94: 0xe6020024  swc1        $f2, 0x24($s0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x611f90) {
            ctx->pc = 0x611FB8u;
            goto label_611fb8;
        }
    }
    ctx->pc = 0x611F98u;
label_611f98:
    // 0x611f98: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x611f98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x611f9c: 0x24420f60  addiu       $v0, $v0, 0xF60
    ctx->pc = 0x611f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3936));
    // 0x611fa0: 0xc4400020  lwc1        $f0, 0x20($v0)
    ctx->pc = 0x611fa0u;
    { uint32_t bits = FAST_READ32(0x930F80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x611fa4: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x611fa4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x611fa8: 0xc4410020  lwc1        $f1, 0x20($v0)
    ctx->pc = 0x611fa8u;
    { uint32_t bits = FAST_READ32(0x930F80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x611fac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x611FACu;
    {
        const bool branch_taken_0x611fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x611FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611FACu;
        // 0x611fb0: 0xe6010024  swc1        $f1, 0x24($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x611fac) {
            ctx->pc = 0x611FB8u;
            goto label_611fb8;
        }
    }
    ctx->pc = 0x611FB4u;
label_611fb4:
    // 0x611fb4: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x611fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_611fb8:
    // 0x611fb8: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x611FB8u;
    SET_GPR_U32(ctx, 31, 0x611FC0u);
    ctx->pc = 0x611FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x611FB8u;
    // 0x611fbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x611FB8u, 0x611FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611FC0u;
label_611fc0:
    // 0x611fc0: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x611fc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x611fc4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x611fc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x611fc8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x611fc8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x611fcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x611fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x611fd0: 0xe6000030  swc1        $f0, 0x30($s0)
    ctx->pc = 0x611fd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x611fd4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x611fd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x611fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x611FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x611FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611FD8u;
        // 0x611fdc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x611FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x611FE0u;
}
