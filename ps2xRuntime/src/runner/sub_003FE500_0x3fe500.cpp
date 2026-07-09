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

// Function: sub_003FE500
// Address: 0x3fe500 - 0x3fe588
void sub_003FE500_0x3fe500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FE500_0x3fe500");
#endif

    switch (ctx->pc) {
        case 0x3fe510u: goto label_3fe510;
        case 0x3fe578u: goto label_3fe578;
        default: break;
    }

    ctx->pc = 0x3fe500u;

    // 0x3fe500: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3fe500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3fe504: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x3fe504u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe508: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fe508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fe50c: 0x8cc4000c  lw          $a0, 0xC($a2)
    ctx->pc = 0x3fe50cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
label_3fe510:
    // 0x3fe510: 0x1080001a  beqz        $a0, . + 4 + (0x1A << 2)
    ctx->pc = 0x3FE510u;
    {
        const bool branch_taken_0x3fe510 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FE514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE510u;
        // 0x3fe514: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe510) {
            ctx->pc = 0x3FE57Cu;
            goto label_3fe57c;
        }
    }
    ctx->pc = 0x3FE518u;
    // 0x3fe518: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x3fe518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3fe51c: 0x5445fffc  bnel        $v0, $a1, . + 4 + (-0x4 << 2)
    ctx->pc = 0x3FE51Cu;
    {
        const bool branch_taken_0x3fe51c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x3fe51c) {
            ctx->pc = 0x3FE520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FE51Cu;
            // 0x3fe520: 0x8c84002c  lw          $a0, 0x2C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FE510u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fe510;
        }
    }
    ctx->pc = 0x3FE524u;
    // 0x3fe524: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x3FE524u;
    {
        const bool branch_taken_0x3fe524 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3fe524) {
            ctx->pc = 0x3FE57Cu;
            goto label_3fe57c;
        }
    }
    ctx->pc = 0x3FE52Cu;
    // 0x3fe52c: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x3fe52cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x3fe530: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x3FE530u;
    {
        const bool branch_taken_0x3fe530 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FE534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE530u;
        // 0x3fe534: 0x8c82002c  lw          $v0, 0x2C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe530) {
            ctx->pc = 0x3FE550u;
            goto label_3fe550;
        }
    }
    ctx->pc = 0x3FE538u;
    // 0x3fe538: 0xacc2000c  sw          $v0, 0xC($a2)
    ctx->pc = 0x3fe538u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 2));
    // 0x3fe53c: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x3fe53cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x3fe540: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x3FE540u;
    {
        const bool branch_taken_0x3fe540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3fe540) {
            ctx->pc = 0x3FE544u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FE540u;
            // 0x3fe544: 0xac400028  sw          $zero, 0x28($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FE568u;
            goto label_3fe568;
        }
    }
    ctx->pc = 0x3FE548u;
    // 0x3fe548: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3FE548u;
    {
        const bool branch_taken_0x3fe548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FE54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE548u;
        // 0x3fe54c: 0x3c056e72  lui         $a1, 0x6E72 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28274 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe548) {
            ctx->pc = 0x3FE56Cu;
            goto label_3fe56c;
        }
    }
    ctx->pc = 0x3FE550u;
label_3fe550:
    // 0x3fe550: 0xac62002c  sw          $v0, 0x2C($v1)
    ctx->pc = 0x3fe550u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 2));
    // 0x3fe554: 0x8c83002c  lw          $v1, 0x2C($a0)
    ctx->pc = 0x3fe554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x3fe558: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3FE558u;
    {
        const bool branch_taken_0x3fe558 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3fe558) {
            ctx->pc = 0x3FE55Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FE558u;
            // 0x3fe55c: 0x3c056e72  lui         $a1, 0x6E72 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28274 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FE56Cu;
            goto label_3fe56c;
        }
    }
    ctx->pc = 0x3FE560u;
    // 0x3fe560: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x3fe560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x3fe564: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x3fe564u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
label_3fe568:
    // 0x3fe568: 0x3c056e72  lui         $a1, 0x6E72
    ctx->pc = 0x3fe568u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28274 << 16));
label_3fe56c:
    // 0x3fe56c: 0x8cc60004  lw          $a2, 0x4($a2)
    ctx->pc = 0x3fe56cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x3fe570: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3FE570u;
    SET_GPR_U32(ctx, 31, 0x3FE578u);
    ctx->pc = 0x3FE574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FE570u;
    // 0x3fe574: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3FE570u, 0x3FE578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FE578u;
label_3fe578:
    // 0x3fe578: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fe578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3fe57c:
    // 0x3fe57c: 0x3e00008  jr          $ra
    ctx->pc = 0x3FE57Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FE580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE57Cu;
        // 0x3fe580: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FE57Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FE584u;
    // 0x3fe584: 0x0  nop
    ctx->pc = 0x3fe584u;
    // NOP
}
