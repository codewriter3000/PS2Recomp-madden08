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

// Function: FUN_007857c0
// Address: 0x7857c0 - 0x785810
void FUN_007857c0_0x7857c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007857c0_0x7857c0");
#endif

    switch (ctx->pc) {
        case 0x7857c8u: goto label_7857c8;
        default: break;
    }

    ctx->pc = 0x7857c0u;

    // 0x7857c0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7857c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7857c4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7857c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7857c8:
    // 0x7857c8: 0x90860000  lbu         $a2, 0x0($a0)
    ctx->pc = 0x7857c8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7857cc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7857ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7857d0: 0x30c2007f  andi        $v0, $a2, 0x7F
    ctx->pc = 0x7857d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x7857d4: 0x30c30080  andi        $v1, $a2, 0x80
    ctx->pc = 0x7857d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)128);
    // 0x7857d8: 0xe21004  sllv        $v0, $v0, $a3
    ctx->pc = 0x7857d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 7) & 0x1F));
    // 0x7857dc: 0x1024025  or          $t0, $t0, $v0
    ctx->pc = 0x7857dcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 2));
    // 0x7857e0: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7857E0u;
    {
        const bool branch_taken_0x7857e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7857E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7857E0u;
        // 0x7857e4: 0x24e70007  addiu       $a3, $a3, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7857e0) {
            ctx->pc = 0x7857C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7857c8;
        }
    }
    ctx->pc = 0x7857E8u;
    // 0x7857e8: 0x2ce20020  sltiu       $v0, $a3, 0x20
    ctx->pc = 0x7857e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x7857ec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7857ECu;
    {
        const bool branch_taken_0x7857ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7857F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7857ECu;
        // 0x7857f0: 0x30c20040  andi        $v0, $a2, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7857ec) {
            ctx->pc = 0x785804u;
            goto label_785804;
        }
    }
    ctx->pc = 0x7857F4u;
    // 0x7857f4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7857F4u;
    {
        const bool branch_taken_0x7857f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7857F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7857F4u;
        // 0x7857f8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7857f4) {
            ctx->pc = 0x785804u;
            goto label_785804;
        }
    }
    ctx->pc = 0x7857FCu;
    // 0x7857fc: 0xe21004  sllv        $v0, $v0, $a3
    ctx->pc = 0x7857fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 7) & 0x1F));
    // 0x785800: 0x1024025  or          $t0, $t0, $v0
    ctx->pc = 0x785800u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 2));
label_785804:
    // 0x785804: 0xaca80000  sw          $t0, 0x0($a1)
    ctx->pc = 0x785804u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 8));
    // 0x785808: 0x3e00008  jr          $ra
    ctx->pc = 0x785808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78580Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785808u;
        // 0x78580c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x785808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x785810u;
}
