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

// Function: FUN_00741450
// Address: 0x741450 - 0x7414f8
void FUN_00741450_0x741450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00741450_0x741450");
#endif

    ctx->pc = 0x741450u;

    // 0x741450: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x741450u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x741454: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x741454u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x741458: 0x24034000  addiu       $v1, $zero, 0x4000
    ctx->pc = 0x741458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x74145c: 0xc4810010  lwc1        $f1, 0x10($a0)
    ctx->pc = 0x74145cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x741460: 0x8c820044  lw          $v0, 0x44($a0)
    ctx->pc = 0x741460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x741464: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x741464u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x741468: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x741468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x74146c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x74146Cu;
    {
        const bool branch_taken_0x74146c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x741470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74146Cu;
        // 0x741470: 0x2180a  movz        $v1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74146c) {
            ctx->pc = 0x741478u;
            goto label_741478;
        }
    }
    ctx->pc = 0x741474u;
    // 0x741474: 0x34630300  ori         $v1, $v1, 0x300
    ctx->pc = 0x741474u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)768);
label_741478:
    // 0x741478: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x741478u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x74147c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x74147cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x741480: 0x0  nop
    ctx->pc = 0x741480u;
    // NOP
    // 0x741484: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x741484u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x741488: 0x0  nop
    ctx->pc = 0x741488u;
    // NOP
    // 0x74148c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x74148Cu;
    {
        const bool branch_taken_0x74148c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x74148c) {
            ctx->pc = 0x741490u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74148Cu;
            // 0x741490: 0x34630400  ori         $v1, $v1, 0x400 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1024);
            ctx->in_delay_slot = false;
            ctx->pc = 0x741494u;
            goto label_741494;
        }
    }
    ctx->pc = 0x741494u;
label_741494:
    // 0x741494: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x741494u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x741498: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x741498u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x74149c: 0x0  nop
    ctx->pc = 0x74149cu;
    // NOP
    // 0x7414a0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x7414a0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7414a4: 0x0  nop
    ctx->pc = 0x7414a4u;
    // NOP
    // 0x7414a8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x7414A8u;
    {
        const bool branch_taken_0x7414a8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7414a8) {
            ctx->pc = 0x7414ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7414A8u;
            // 0x7414ac: 0x34630800  ori         $v1, $v1, 0x800 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2048);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7414B0u;
            goto label_7414b0;
        }
    }
    ctx->pc = 0x7414B0u;
label_7414b0:
    // 0x7414b0: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x7414b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x7414b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7414b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7414b8: 0x0  nop
    ctx->pc = 0x7414b8u;
    // NOP
    // 0x7414bc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x7414bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7414c0: 0x0  nop
    ctx->pc = 0x7414c0u;
    // NOP
    // 0x7414c4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x7414C4u;
    {
        const bool branch_taken_0x7414c4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7414c4) {
            ctx->pc = 0x7414C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7414C4u;
            // 0x7414c8: 0x34631000  ori         $v1, $v1, 0x1000 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7414CCu;
            goto label_7414cc;
        }
    }
    ctx->pc = 0x7414CCu;
label_7414cc:
    // 0x7414cc: 0xc481000c  lwc1        $f1, 0xC($a0)
    ctx->pc = 0x7414ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7414d0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7414d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7414d4: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x7414d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x7414d8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7414d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7414dc: 0x0  nop
    ctx->pc = 0x7414dcu;
    // NOP
    // 0x7414e0: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x7414e0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7414e4: 0x0  nop
    ctx->pc = 0x7414e4u;
    // NOP
    // 0x7414e8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x7414E8u;
    {
        const bool branch_taken_0x7414e8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7414e8) {
            ctx->pc = 0x7414ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7414E8u;
            // 0x7414ec: 0x34636000  ori         $v1, $v1, 0x6000 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24576);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7414F0u;
            goto label_7414f0;
        }
    }
    ctx->pc = 0x7414F0u;
label_7414f0:
    // 0x7414f0: 0x3e00008  jr          $ra
    ctx->pc = 0x7414F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7414F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7414F0u;
        // 0x7414f4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7414F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7414F8u;
}
