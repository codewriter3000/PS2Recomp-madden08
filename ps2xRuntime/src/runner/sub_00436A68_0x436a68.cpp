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

// Function: sub_00436A68
// Address: 0x436a68 - 0x436b80
void sub_00436A68_0x436a68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00436A68_0x436a68");
#endif

    switch (ctx->pc) {
        case 0x436b54u: goto label_436b54;
        case 0x436b70u: goto label_436b70;
        default: break;
    }

    ctx->pc = 0x436a68u;

    // 0x436a68: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x436a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x436a6c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x436a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x436a70: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x436a70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x436a74: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x436a74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x436a78: 0x24428ba8  addiu       $v0, $v0, -0x7458
    ctx->pc = 0x436a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937512));
    // 0x436a7c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x436a7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x436a80: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x436a80u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x436a84: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x436a84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x436a88: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x436a88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x436a8c: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x436a8cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x436a90: 0x433821  addu        $a3, $v0, $v1
    ctx->pc = 0x436a90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x436a94: 0xe4e10008  swc1        $f1, 0x8($a3)
    ctx->pc = 0x436a94u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
    // 0x436a98: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x436a98u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436a9c: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x436a9cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436aa0: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x436aa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x436aa4: 0x443821  addu        $a3, $v0, $a0
    ctx->pc = 0x436aa4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x436aa8: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x436aa8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436aac: 0xe501000c  swc1        $f1, 0xC($t0)
    ctx->pc = 0x436aacu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 12), bits); }
    // 0x436ab0: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x436ab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x436ab4: 0xe4600010  swc1        $f0, 0x10($v1)
    ctx->pc = 0x436ab4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x436ab8: 0xace60020  sw          $a2, 0x20($a3)
    ctx->pc = 0x436ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 6));
    // 0x436abc: 0x3e00008  jr          $ra
    ctx->pc = 0x436ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x436AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436ABCu;
        // 0x436ac0: 0xe44c0028  swc1        $f12, 0x28($v0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 40), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x436ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x436AC4u;
    // 0x436ac4: 0x0  nop
    ctx->pc = 0x436ac4u;
    // NOP
    // 0x436ac8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x436ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x436acc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x436accu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436ad0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x436ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x436ad4: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x436ad4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x436ad8: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x436ad8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x436adc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x436adcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x436ae0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x436ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x436ae4: 0x94470016  lhu         $a3, 0x16($v0)
    ctx->pc = 0x436ae4u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x436ae8: 0x24638c20  addiu       $v1, $v1, -0x73E0
    ctx->pc = 0x436ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937632));
    // 0x436aec: 0xe440006c  swc1        $f0, 0x6C($v0)
    ctx->pc = 0x436aecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 108), bits); }
    // 0x436af0: 0xe63018  mult        $a2, $a3, $a2
    ctx->pc = 0x436af0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x436af4: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x436af4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x436af8: 0x674821  addu        $t1, $v1, $a3
    ctx->pc = 0x436af8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x436afc: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x436afcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436b00: 0xc32821  addu        $a1, $a2, $v1
    ctx->pc = 0x436b00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x436b04: 0x664021  addu        $t0, $v1, $a2
    ctx->pc = 0x436b04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x436b08: 0xc4a20000  lwc1        $f2, 0x0($a1)
    ctx->pc = 0x436b08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x436b0c: 0x100182d  daddu       $v1, $t0, $zero
    ctx->pc = 0x436b0cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436b10: 0xe4420024  swc1        $f2, 0x24($v0)
    ctx->pc = 0x436b10u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 36), bits); }
    // 0x436b14: 0xc5000004  lwc1        $f0, 0x4($t0)
    ctx->pc = 0x436b14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x436b18: 0xe4400028  swc1        $f0, 0x28($v0)
    ctx->pc = 0x436b18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 40), bits); }
    // 0x436b1c: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x436b1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x436b20: 0xe4420030  swc1        $f2, 0x30($v0)
    ctx->pc = 0x436b20u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 48), bits); }
    // 0x436b24: 0xe4400034  swc1        $f0, 0x34($v0)
    ctx->pc = 0x436b24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 52), bits); }
    // 0x436b28: 0xe4410038  swc1        $f1, 0x38($v0)
    ctx->pc = 0x436b28u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 56), bits); }
    // 0x436b2c: 0xe441002c  swc1        $f1, 0x2C($v0)
    ctx->pc = 0x436b2cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 44), bits); }
    // 0x436b30: 0xac40003c  sw          $zero, 0x3C($v0)
    ctx->pc = 0x436b30u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 0));
    // 0x436b34: 0xac400040  sw          $zero, 0x40($v0)
    ctx->pc = 0x436b34u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 0));
    // 0x436b38: 0x8d23000c  lw          $v1, 0xC($t1)
    ctx->pc = 0x436b38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x436b3c: 0xac400048  sw          $zero, 0x48($v0)
    ctx->pc = 0x436b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 0));
    // 0x436b40: 0xac430050  sw          $v1, 0x50($v0)
    ctx->pc = 0x436b40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 80), GPR_U32(ctx, 3));
    // 0x436b44: 0xac430044  sw          $v1, 0x44($v0)
    ctx->pc = 0x436b44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 68), GPR_U32(ctx, 3));
    // 0x436b48: 0xac40004c  sw          $zero, 0x4C($v0)
    ctx->pc = 0x436b48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 76), GPR_U32(ctx, 0));
    // 0x436b4c: 0xc10dae0  jal         func_436B80
    ctx->pc = 0x436B4Cu;
    SET_GPR_U32(ctx, 31, 0x436B54u);
    ctx->pc = 0x436B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x436B4Cu;
    // 0x436b50: 0xace20010  sw          $v0, 0x10($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x436B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436B80u, 0x436B4Cu, 0x436B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x436B54u;
label_436b54:
    // 0x436b54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x436b54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x436b58: 0x3e00008  jr          $ra
    ctx->pc = 0x436B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x436B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436B58u;
        // 0x436b5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x436B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x436B60u;
    // 0x436b60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x436b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x436b64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x436b64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x436b68: 0xc10dae0  jal         func_436B80
    ctx->pc = 0x436B68u;
    SET_GPR_U32(ctx, 31, 0x436B70u);
    ctx->pc = 0x436B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436B80u, 0x436B68u, 0x436B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x436B70u;
label_436b70:
    // 0x436b70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x436b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x436b74: 0x3e00008  jr          $ra
    ctx->pc = 0x436B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x436B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436B74u;
        // 0x436b78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x436B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x436B7Cu;
    // 0x436b7c: 0x0  nop
    ctx->pc = 0x436b7cu;
    // NOP
}
