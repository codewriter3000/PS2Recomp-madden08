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

// Function: sub_00416DE0
// Address: 0x416de0 - 0x416e58
void sub_00416DE0_0x416de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00416DE0_0x416de0");
#endif

    switch (ctx->pc) {
        case 0x416e0cu: goto label_416e0c;
        default: break;
    }

    ctx->pc = 0x416de0u;

    // 0x416de0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x416de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x416de4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x416de4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x416de8: 0xe7b60020  swc1        $f22, 0x20($sp)
    ctx->pc = 0x416de8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x416dec: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x416decu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x416df0: 0xe7b50018  swc1        $f21, 0x18($sp)
    ctx->pc = 0x416df0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x416df4: 0x46006d86  mov.s       $f22, $f13
    ctx->pc = 0x416df4u;
    ctx->f[22] = FPU_MOV_S(ctx->f[13]);
    // 0x416df8: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x416df8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x416dfc: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x416dfcu;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x416e00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x416e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x416e04: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x416E04u;
    SET_GPR_U32(ctx, 31, 0x416E0Cu);
    ctx->pc = 0x416E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416E04u;
    // 0x416e08: 0x46007506  mov.s       $f20, $f14 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[14]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x416E04u, 0x416E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416E0Cu;
label_416e0c:
    // 0x416e0c: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x416e0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x416e10: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x416e10u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x416e14: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x416e14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x416e18: 0xe45501b0  swc1        $f21, 0x1B0($v0)
    ctx->pc = 0x416e18u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 432), bits); }
    // 0x416e1c: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x416e1cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x416e20: 0xe45601b4  swc1        $f22, 0x1B4($v0)
    ctx->pc = 0x416e20u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 436), bits); }
    // 0x416e24: 0x8c440328  lw          $a0, 0x328($v0)
    ctx->pc = 0x416e24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 808)));
    // 0x416e28: 0xac4001cc  sw          $zero, 0x1CC($v0)
    ctx->pc = 0x416e28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 460), GPR_U32(ctx, 0));
    // 0x416e2c: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x416e2cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x416e30: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x416e30u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x416e34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x416e34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x416e38: 0xc7b60020  lwc1        $f22, 0x20($sp)
    ctx->pc = 0x416e38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x416e3c: 0xc7b50018  lwc1        $f21, 0x18($sp)
    ctx->pc = 0x416e3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x416e40: 0xac4301c8  sw          $v1, 0x1C8($v0)
    ctx->pc = 0x416e40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 456), GPR_U32(ctx, 3));
    // 0x416e44: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x416e44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x416e48: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x416e48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x416e4c: 0x3e00008  jr          $ra
    ctx->pc = 0x416E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x416E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416E4Cu;
        // 0x416e50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x416E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x416E54u;
    // 0x416e54: 0x0  nop
    ctx->pc = 0x416e54u;
    // NOP
}
