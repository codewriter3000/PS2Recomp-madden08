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

// Function: sub_0078B6B8
// Address: 0x78b6b8 - 0x78b730
void sub_0078B6B8_0x78b6b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078B6B8_0x78b6b8");
#endif

    switch (ctx->pc) {
        case 0x78b6c8u: goto label_78b6c8;
        default: break;
    }

    ctx->pc = 0x78b6b8u;

    // 0x78b6b8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x78b6b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x78b6bc: 0x24840148  addiu       $a0, $a0, 0x148
    ctx->pc = 0x78b6bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 328));
    // 0x78b6c0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x78b6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x78b6c4: 0x0  nop
    ctx->pc = 0x78b6c4u;
    // NOP
label_78b6c8:
    // 0x78b6c8: 0xc4800014  lwc1        $f0, 0x14($a0)
    ctx->pc = 0x78b6c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x78b6cc: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x78b6ccu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x78b6d0: 0x0  nop
    ctx->pc = 0x78b6d0u;
    // NOP
    // 0x78b6d4: 0x45030011  bc1tl       . + 4 + (0x11 << 2)
    ctx->pc = 0x78B6D4u;
    {
        const bool branch_taken_0x78b6d4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x78b6d4) {
            ctx->pc = 0x78B6D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78B6D4u;
            // 0x78b6d8: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78B71Cu;
            goto label_78b71c;
        }
    }
    ctx->pc = 0x78B6DCu;
    // 0x78b6dc: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x78b6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x78b6e0: 0x8c625468  lw          $v0, 0x5468($v1)
    ctx->pc = 0x78b6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x945468u));
    // 0x78b6e4: 0x54820004  bnel        $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x78B6E4u;
    {
        const bool branch_taken_0x78b6e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x78b6e4) {
            ctx->pc = 0x78B6E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78B6E4u;
            // 0x78b6e8: 0x8c830004  lw          $v1, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78B6F8u;
            goto label_78b6f8;
        }
    }
    ctx->pc = 0x78B6ECu;
    // 0x78b6ec: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x78b6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x78b6f0: 0xac625468  sw          $v0, 0x5468($v1)
    ctx->pc = 0x78b6f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 21608), GPR_U32(ctx, 2));
    // 0x78b6f4: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x78b6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_78b6f8:
    // 0x78b6f8: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x78B6F8u;
    {
        const bool branch_taken_0x78b6f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x78b6f8) {
            ctx->pc = 0x78B6FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78B6F8u;
            // 0x78b6fc: 0x8c830000  lw          $v1, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78B70Cu;
            goto label_78b70c;
        }
    }
    ctx->pc = 0x78B700u;
    // 0x78b700: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x78b700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x78b704: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x78b704u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x78b708: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x78b708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_78b70c:
    // 0x78b70c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x78B70Cu;
    {
        const bool branch_taken_0x78b70c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x78B710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B70Cu;
        // 0x78b710: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b70c) {
            ctx->pc = 0x78B71Cu;
            goto label_78b71c;
        }
    }
    ctx->pc = 0x78B714u;
    // 0x78b714: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x78b714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x78b718: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x78b718u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_78b71c:
    // 0x78b71c: 0x4a1ffea  bgez        $a1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x78B71Cu;
    {
        const bool branch_taken_0x78b71c = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x78B720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B71Cu;
        // 0x78b720: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b71c) {
            ctx->pc = 0x78B6C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78b6c8;
        }
    }
    ctx->pc = 0x78B724u;
    // 0x78b724: 0x3e00008  jr          $ra
    ctx->pc = 0x78B724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78B724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78B72Cu;
    // 0x78b72c: 0x0  nop
    ctx->pc = 0x78b72cu;
    // NOP
}
