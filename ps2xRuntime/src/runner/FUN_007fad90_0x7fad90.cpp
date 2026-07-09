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

// Function: FUN_007fad90
// Address: 0x7fad90 - 0x7fadf8
void FUN_007fad90_0x7fad90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007fad90_0x7fad90");
#endif

    switch (ctx->pc) {
        case 0x7fadb8u: goto label_7fadb8;
        default: break;
    }

    ctx->pc = 0x7fad90u;

    // 0x7fad90: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7fad90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7fad94: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7fad94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fad98: 0x8c62d5cc  lw          $v0, -0x2A34($v1)
    ctx->pc = 0x7fad98u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x95D5CCu));
    // 0x7fad9c: 0x3c080096  lui         $t0, 0x96
    ctx->pc = 0x7fad9cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)150 << 16));
    // 0x7fada0: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7FADA0u;
    {
        const bool branch_taken_0x7fada0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7FADA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FADA0u;
        // 0x7fada4: 0x2465d5cc  addiu       $a1, $v1, -0x2A34 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956492));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fada0) {
            ctx->pc = 0x7FADB8u;
            goto label_7fadb8;
        }
    }
    ctx->pc = 0x7FADA8u;
    // 0x7fada8: 0xaca0fffc  sw          $zero, -0x4($a1)
    ctx->pc = 0x7fada8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4294967292), GPR_U32(ctx, 0));
    // 0x7fadac: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7FADACu;
    {
        const bool branch_taken_0x7fadac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FADB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FADACu;
        // 0x7fadb0: 0xac60d5cc  sw          $zero, -0x2A34($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294956492), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fadac) {
            ctx->pc = 0x7FADE4u;
            goto label_7fade4;
        }
    }
    ctx->pc = 0x7FADB4u;
    // 0x7fadb4: 0x0  nop
    ctx->pc = 0x7fadb4u;
    // NOP
label_7fadb8:
    // 0x7fadb8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x7fadb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x7fadbc: 0x2ce2000f  sltiu       $v0, $a3, 0xF
    ctx->pc = 0x7fadbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x7fadc0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7FADC0u;
    {
        const bool branch_taken_0x7fadc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FADC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FADC0u;
        // 0x7fadc4: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fadc0) {
            ctx->pc = 0x7FADE4u;
            goto label_7fade4;
        }
    }
    ctx->pc = 0x7FADC8u;
    // 0x7fadc8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7fadc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7fadcc: 0x2506d5c8  addiu       $a2, $t0, -0x2A38
    ctx->pc = 0x7fadccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 4294956488));
    // 0x7fadd0: 0x1482fff9  bne         $a0, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7FADD0u;
    {
        const bool branch_taken_0x7fadd0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7FADD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FADD0u;
        // 0x7fadd4: 0x718c0  sll         $v1, $a3, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fadd0) {
            ctx->pc = 0x7FADB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fadb8;
        }
    }
    ctx->pc = 0x7FADD8u;
    // 0x7fadd8: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x7fadd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x7faddc: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x7faddcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x7fade0: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x7fade0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
label_7fade4:
    // 0x7fade4: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x7fade4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x7fade8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x7fade8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x7fadec: 0x67182b  sltu        $v1, $v1, $a3
    ctx->pc = 0x7fadecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x7fadf0: 0x3e00008  jr          $ra
    ctx->pc = 0x7FADF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FADF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FADF0u;
        // 0x7fadf4: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FADF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FADF8u;
}
