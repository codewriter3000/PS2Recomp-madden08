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

// Function: sub_00599EB0
// Address: 0x599eb0 - 0x599f50
void sub_00599EB0_0x599eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00599EB0_0x599eb0");
#endif

    switch (ctx->pc) {
        case 0x599ed8u: goto label_599ed8;
        default: break;
    }

    ctx->pc = 0x599eb0u;

    // 0x599eb0: 0xa3809761  sb          $zero, -0x689F($gp)
    ctx->pc = 0x599eb0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940513), (uint8_t)GPR_U32(ctx, 0));
    // 0x599eb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x599eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599eb8: 0x3c01bf59  lui         $at, 0xBF59
    ctx->pc = 0x599eb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48985 << 16));
    // 0x599ebc: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x599ebcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x599ec0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x599ec0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x599ec4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x599ec4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x599ec8: 0x3c01c196  lui         $at, 0xC196
    ctx->pc = 0x599ec8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49558 << 16));
    // 0x599ecc: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x599eccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x599ed0: 0x27849758  addiu       $a0, $gp, -0x68A8
    ctx->pc = 0x599ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940504));
    // 0x599ed4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x599ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_599ed8:
    // 0x599ed8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x599ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x599edc: 0x3c01c196  lui         $at, 0xC196
    ctx->pc = 0x599edcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49558 << 16));
    // 0x599ee0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x599ee0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x599ee4: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x599ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x599ee8: 0xc44100b4  lwc1        $f1, 0xB4($v0)
    ctx->pc = 0x599ee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x599eec: 0x2ca30002  sltiu       $v1, $a1, 0x2
    ctx->pc = 0x599eecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x599ef0: 0xc44000b8  lwc1        $f0, 0xB8($v0)
    ctx->pc = 0x599ef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x599ef4: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x599ef4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x599ef8: 0x46011836  c.le.s      $f3, $f1
    ctx->pc = 0x599ef8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x599efc: 0x0  nop
    ctx->pc = 0x599efcu;
    // NOP
    // 0x599f00: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x599F00u;
    {
        const bool branch_taken_0x599f00 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x599F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599F00u;
        // 0x599f04: 0xe44100b4  swc1        $f1, 0xB4($v0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 180), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x599f00) {
            ctx->pc = 0x599F10u;
            goto label_599f10;
        }
    }
    ctx->pc = 0x599F08u;
    // 0x599f08: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x599F08u;
    {
        const bool branch_taken_0x599f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x599F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599F08u;
        // 0x599f0c: 0xe44300b4  swc1        $f3, 0xB4($v0) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 180), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x599f08) {
            ctx->pc = 0x599F24u;
            goto label_599f24;
        }
    }
    ctx->pc = 0x599F10u;
label_599f10:
    // 0x599f10: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x599f10u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x599f14: 0x0  nop
    ctx->pc = 0x599f14u;
    // NOP
    // 0x599f18: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x599F18u;
    {
        const bool branch_taken_0x599f18 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x599f18) {
            ctx->pc = 0x599F1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x599F18u;
            // 0x599f1c: 0xc44000b4  lwc1        $f0, 0xB4($v0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x599F2Cu;
            goto label_599f2c;
        }
    }
    ctx->pc = 0x599F20u;
    // 0x599f20: 0xe44200b4  swc1        $f2, 0xB4($v0)
    ctx->pc = 0x599f20u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 180), bits); }
label_599f24:
    // 0x599f24: 0xac4000b8  sw          $zero, 0xB8($v0)
    ctx->pc = 0x599f24u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 184), GPR_U32(ctx, 0));
    // 0x599f28: 0xc44000b4  lwc1        $f0, 0xB4($v0)
    ctx->pc = 0x599f28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_599f2c:
    // 0x599f2c: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x599f2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x599f30: 0x0  nop
    ctx->pc = 0x599f30u;
    // NOP
    // 0x599f34: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x599F34u;
    {
        const bool branch_taken_0x599f34 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x599f34) {
            ctx->pc = 0x599F38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x599F34u;
            // 0x599f38: 0xa3869761  sb          $a2, -0x689F($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294940513), (uint8_t)GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x599F3Cu;
            goto label_599f3c;
        }
    }
    ctx->pc = 0x599F3Cu;
label_599f3c:
    // 0x599f3c: 0x5460ffe6  bnel        $v1, $zero, . + 4 + (-0x1A << 2)
    ctx->pc = 0x599F3Cu;
    {
        const bool branch_taken_0x599f3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x599f3c) {
            ctx->pc = 0x599F40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x599F3Cu;
            // 0x599f40: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x599ED8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_599ed8;
        }
    }
    ctx->pc = 0x599F44u;
    // 0x599f44: 0x3e00008  jr          $ra
    ctx->pc = 0x599F44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x599F44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x599F4Cu;
    // 0x599f4c: 0x0  nop
    ctx->pc = 0x599f4cu;
    // NOP
}
