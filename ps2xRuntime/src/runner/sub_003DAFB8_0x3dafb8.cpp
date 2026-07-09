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

// Function: sub_003DAFB8
// Address: 0x3dafb8 - 0x3db060
void sub_003DAFB8_0x3dafb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DAFB8_0x3dafb8");
#endif

    switch (ctx->pc) {
        case 0x3daff8u: goto label_3daff8;
        default: break;
    }

    ctx->pc = 0x3dafb8u;

    // 0x3dafb8: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x3dafb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dafbc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3dafbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x3dafc0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DAFC0u;
    {
        const bool branch_taken_0x3dafc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3dafc0) {
            ctx->pc = 0x3DAFC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DAFC0u;
            // 0x3dafc4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DAFD0u;
            goto label_3dafd0;
        }
    }
    ctx->pc = 0x3DAFC8u;
    // 0x3dafc8: 0x3e00008  jr          $ra
    ctx->pc = 0x3DAFC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DAFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAFC8u;
        // 0x3dafcc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DAFC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DAFD0u;
label_3dafd0:
    // 0x3dafd0: 0x8cc40018  lw          $a0, 0x18($a2)
    ctx->pc = 0x3dafd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x3dafd4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3dafd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3dafd8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3dafd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x3dafdc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3dafdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3dafe0: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x3DAFE0u;
    {
        const bool branch_taken_0x3dafe0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DAFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAFE0u;
        // 0x3dafe4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dafe0) {
            ctx->pc = 0x3DB024u;
            goto label_3db024;
        }
    }
    ctx->pc = 0x3DAFE8u;
    // 0x3dafe8: 0x8cc50014  lw          $a1, 0x14($a2)
    ctx->pc = 0x3dafe8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x3dafec: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x3dafecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3daff0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3daff0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3daff4: 0x0  nop
    ctx->pc = 0x3daff4u;
    // NOP
label_3daff8:
    // 0x3daff8: 0x50a80001  beql        $a1, $t0, . + 4 + (0x1 << 2)
    ctx->pc = 0x3DAFF8u;
    {
        const bool branch_taken_0x3daff8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 8));
        if (branch_taken_0x3daff8) {
            ctx->pc = 0x3DAFFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DAFF8u;
            // 0x3daffc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DB000u;
            goto label_3db000;
        }
    }
    ctx->pc = 0x3DB000u;
label_3db000:
    // 0x3db000: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3db000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3db004: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x3db004u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x3db008: 0x2010  mfhi        $a0
    ctx->pc = 0x3db008u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x3db00c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x3db00cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x3db010: 0xacc40008  sw          $a0, 0x8($a2)
    ctx->pc = 0x3db010u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 4));
    // 0x3db014: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x3db014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x3db018: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3db018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3db01c: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3DB01Cu;
    {
        const bool branch_taken_0x3db01c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DB020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB01Cu;
        // 0x3db020: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db01c) {
            ctx->pc = 0x3DAFF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3daff8;
        }
    }
    ctx->pc = 0x3DB024u;
label_3db024:
    // 0x3db024: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x3db024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x3db028: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3db028u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3db02c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3db02cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3db030: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x3db030u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3db034: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3db034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3db038: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x3db038u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x3db03c: 0x8cc40020  lw          $a0, 0x20($a2)
    ctx->pc = 0x3db03cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x3db040: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x3db040u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x3db044: 0xacc50020  sw          $a1, 0x20($a2)
    ctx->pc = 0x3db044u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 5));
    // 0x3db048: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3db048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x3db04c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3db04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x3db050: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x3db050u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
    // 0x3db054: 0x3e00008  jr          $ra
    ctx->pc = 0x3DB054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DB058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB054u;
        // 0x3db058: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DB054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DB05Cu;
    // 0x3db05c: 0x0  nop
    ctx->pc = 0x3db05cu;
    // NOP
}
