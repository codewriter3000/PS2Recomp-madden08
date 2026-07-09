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

// Function: FUN_00812450
// Address: 0x812450 - 0x8124f0
void FUN_00812450_0x812450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00812450_0x812450");
#endif

    switch (ctx->pc) {
        case 0x812470u: goto label_812470;
        default: break;
    }

    ctx->pc = 0x812450u;

    // 0x812450: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x812450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x812454: 0x3c01461c  lui         $at, 0x461C
    ctx->pc = 0x812454u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17948 << 16));
    // 0x812458: 0x34214000  ori         $at, $at, 0x4000
    ctx->pc = 0x812458u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16384);
    // 0x81245c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x81245cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x812460: 0x10a00018  beqz        $a1, . + 4 + (0x18 << 2)
    ctx->pc = 0x812460u;
    {
        const bool branch_taken_0x812460 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x812464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812460u;
        // 0x812464: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812460) {
            ctx->pc = 0x8124C4u;
            goto label_8124c4;
        }
    }
    ctx->pc = 0x812468u;
    // 0x812468: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x812468u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81246c: 0x0  nop
    ctx->pc = 0x81246cu;
    // NOP
label_812470:
    // 0x812470: 0x8d270000  lw          $a3, 0x0($t1)
    ctx->pc = 0x812470u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x812474: 0x8ce20018  lw          $v0, 0x18($a3)
    ctx->pc = 0x812474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x812478: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x812478u;
    {
        const bool branch_taken_0x812478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x812478) {
            ctx->pc = 0x81247Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x812478u;
            // 0x81247c: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8124B8u;
            goto label_8124b8;
        }
    }
    ctx->pc = 0x812480u;
    // 0x812480: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x812480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x812484: 0x5446000c  bnel        $v0, $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x812484u;
    {
        const bool branch_taken_0x812484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x812484) {
            ctx->pc = 0x812488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x812484u;
            // 0x812488: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8124B8u;
            goto label_8124b8;
        }
    }
    ctx->pc = 0x81248Cu;
    // 0x81248c: 0x90e20028  lbu         $v0, 0x28($a3)
    ctx->pc = 0x81248cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 40)));
    // 0x812490: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x812490u;
    {
        const bool branch_taken_0x812490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x812490) {
            ctx->pc = 0x812494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x812490u;
            // 0x812494: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8124B8u;
            goto label_8124b8;
        }
    }
    ctx->pc = 0x812498u;
    // 0x812498: 0xc4e0000c  lwc1        $f0, 0xC($a3)
    ctx->pc = 0x812498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x81249c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x81249cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x8124a0: 0x0  nop
    ctx->pc = 0x8124a0u;
    // NOP
    // 0x8124a4: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x8124A4u;
    {
        const bool branch_taken_0x8124a4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x8124a4) {
            ctx->pc = 0x8124A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8124A4u;
            // 0x8124a8: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8124B8u;
            goto label_8124b8;
        }
    }
    ctx->pc = 0x8124ACu;
    // 0x8124ac: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x8124acu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x8124b0: 0x100182d  daddu       $v1, $t0, $zero
    ctx->pc = 0x8124b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8124b4: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x8124b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_8124b8:
    // 0x8124b8: 0x105102b  sltu        $v0, $t0, $a1
    ctx->pc = 0x8124b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x8124bc: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x8124BCu;
    {
        const bool branch_taken_0x8124bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8124C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8124BCu;
        // 0x8124c0: 0x25290004  addiu       $t1, $t1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8124bc) {
            ctx->pc = 0x812470u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_812470;
        }
    }
    ctx->pc = 0x8124C4u;
label_8124c4:
    // 0x8124c4: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x8124C4u;
    {
        const bool branch_taken_0x8124c4 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x8124C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8124C4u;
        // 0x8124c8: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8124c4) {
            ctx->pc = 0x8124D4u;
            goto label_8124d4;
        }
    }
    ctx->pc = 0x8124CCu;
    // 0x8124cc: 0x3e00008  jr          $ra
    ctx->pc = 0x8124CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8124D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8124CCu;
        // 0x8124d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8124CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8124D4u;
label_8124d4:
    // 0x8124d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8124d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8124d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x8124d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x8124dc: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x8124dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8124e0: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x8124e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8124e4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x8124e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x8124e8: 0x3e00008  jr          $ra
    ctx->pc = 0x8124E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8124ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8124E8u;
        // 0x8124ec: 0xaca40000  sw          $a0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8124E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8124F0u;
}
