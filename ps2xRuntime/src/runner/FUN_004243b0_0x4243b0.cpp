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

// Function: FUN_004243b0
// Address: 0x4243b0 - 0x424444
void FUN_004243b0_0x4243b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004243b0_0x4243b0");
#endif

    switch (ctx->pc) {
        case 0x424400u: goto label_424400;
        case 0x424434u: goto label_424434;
        default: break;
    }

    ctx->pc = 0x4243b0u;

    // 0x4243b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4243b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4243b4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x4243b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x4243b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4243b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4243bc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4243bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4243c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4243c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4243c4: 0x24503a38  addiu       $s0, $v0, 0x3A38
    ctx->pc = 0x4243c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 14904));
    // 0x4243c8: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x4243c8u;
    { uint32_t bits = FAST_READ32(0x943A58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4243cc: 0x9202002c  lbu         $v0, 0x2C($s0)
    ctx->pc = 0x4243ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x943A64u));
    // 0x4243d0: 0x460c0040  add.s       $f1, $f0, $f12
    ctx->pc = 0x4243d0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x4243d4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4243D4u;
    {
        const bool branch_taken_0x4243d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4243D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4243D4u;
        // 0x4243d8: 0xe6010020  swc1        $f1, 0x20($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4243d4) {
            ctx->pc = 0x42440Cu;
            goto label_42440c;
        }
    }
    ctx->pc = 0x4243DCu;
    // 0x4243dc: 0x3c014190  lui         $at, 0x4190
    ctx->pc = 0x4243dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16784 << 16));
    // 0x4243e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4243e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4243e4: 0x0  nop
    ctx->pc = 0x4243e4u;
    // NOP
    // 0x4243e8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4243e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4243ec: 0x0  nop
    ctx->pc = 0x4243ecu;
    // NOP
    // 0x4243f0: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x4243F0u;
    {
        const bool branch_taken_0x4243f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4243F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4243F0u;
        // 0x4243f4: 0x24623a38  addiu       $v0, $v1, 0x3A38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 14904));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4243f0) {
            ctx->pc = 0x424410u;
            goto label_424410;
        }
    }
    ctx->pc = 0x4243F8u;
    // 0x4243f8: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x4243F8u;
    SET_GPR_U32(ctx, 31, 0x424400u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x4243F8u, 0x424400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424400u;
label_424400:
    // 0x424400: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x424400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x424404: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x424404u;
    {
        const bool branch_taken_0x424404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x424408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424404u;
        // 0x424408: 0xa202002c  sb          $v0, 0x2C($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424404) {
            ctx->pc = 0x424434u;
            goto label_424434;
        }
    }
    ctx->pc = 0x42440Cu;
label_42440c:
    // 0x42440c: 0x24623a38  addiu       $v0, $v1, 0x3A38
    ctx->pc = 0x42440cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 14904));
label_424410:
    // 0x424410: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x424410u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x424414: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x424414u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x424418: 0xc4400020  lwc1        $f0, 0x20($v0)
    ctx->pc = 0x424418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42441c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x42441cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x424420: 0x0  nop
    ctx->pc = 0x424420u;
    // NOP
    // 0x424424: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x424424u;
    {
        const bool branch_taken_0x424424 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x424428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424424u;
        // 0x424428: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424424) {
            ctx->pc = 0x424438u;
            goto label_424438;
        }
    }
    ctx->pc = 0x42442Cu;
    // 0x42442c: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x42442Cu;
    SET_GPR_U32(ctx, 31, 0x424434u);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x42442Cu, 0x424434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424434u;
label_424434:
    // 0x424434: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x424434u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_424438:
    // 0x424438: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x424438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42443c: 0x3e00008  jr          $ra
    ctx->pc = 0x42443Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x424440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42443Cu;
        // 0x424440: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42443Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x424444u;
}
