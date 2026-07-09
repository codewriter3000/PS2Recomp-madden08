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

// Function: FUN_00221448
// Address: 0x221448 - 0x2214b8
void FUN_00221448_0x221448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00221448_0x221448");
#endif

    switch (ctx->pc) {
        case 0x221460u: goto label_221460;
        default: break;
    }

    ctx->pc = 0x221448u;

    // 0x221448: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x221448u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22144c: 0x8f88d97c  lw          $t0, -0x2684($gp)
    ctx->pc = 0x22144cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957436)));
    // 0x221450: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x221450u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221454: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x221454u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221458: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x221458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x22145c: 0x0  nop
    ctx->pc = 0x22145cu;
    // NOP
label_221460:
    // 0x221460: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x221460u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x221464: 0x1234821  addu        $t1, $t1, $v1
    ctx->pc = 0x221464u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x221468: 0x149102b  sltu        $v0, $t2, $t1
    ctx->pc = 0x221468u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x22146c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22146Cu;
    {
        const bool branch_taken_0x22146c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x221470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22146Cu;
        // 0x221470: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22146c) {
            ctx->pc = 0x221480u;
            goto label_221480;
        }
    }
    ctx->pc = 0x221474u;
    // 0x221474: 0x2ce20009  sltiu       $v0, $a3, 0x9
    ctx->pc = 0x221474u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x221478: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x221478u;
    {
        const bool branch_taken_0x221478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x221478) {
            ctx->pc = 0x22147Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221478u;
            // 0x22147c: 0x8d030000  lw          $v1, 0x0($t0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x221460u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_221460;
        }
    }
    ctx->pc = 0x221480u;
label_221480:
    // 0x221480: 0x24e2ffff  addiu       $v0, $a3, -0x1
    ctx->pc = 0x221480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x221484: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x221484u;
    {
        const bool branch_taken_0x221484 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x221488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221484u;
        // 0x221488: 0x47380b  movn        $a3, $v0, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221484) {
            ctx->pc = 0x221490u;
            goto label_221490;
        }
    }
    ctx->pc = 0x22148Cu;
    // 0x22148c: 0xaca70000  sw          $a3, 0x0($a1)
    ctx->pc = 0x22148cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 7));
label_221490:
    // 0x221490: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x221490u;
    {
        const bool branch_taken_0x221490 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x221494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221490u;
        // 0x221494: 0x8f84d97c  lw          $a0, -0x2684($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957436)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221490) {
            ctx->pc = 0x2214B0u;
            goto label_2214b0;
        }
    }
    ctx->pc = 0x221498u;
    // 0x221498: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x221498u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x22149c: 0x12a2823  subu        $a1, $t1, $t2
    ctx->pc = 0x22149cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x2214a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2214a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2214a4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2214a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2214a8: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x2214a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2214ac: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x2214acu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_2214b0:
    // 0x2214b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2214B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2214B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2214B0u;
        // 0x2214b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2214B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2214B8u;
}
