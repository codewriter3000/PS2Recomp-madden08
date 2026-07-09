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

// Function: sub_001CEDD0
// Address: 0x1cedd0 - 0x1cee40
void sub_001CEDD0_0x1cedd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CEDD0_0x1cedd0");
#endif

    switch (ctx->pc) {
        case 0x1cedf8u: goto label_1cedf8;
        default: break;
    }

    ctx->pc = 0x1cedd0u;

    // 0x1cedd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cedd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cedd4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cedd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1cedd8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1cedd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1ceddc: 0x24a54cc8  addiu       $a1, $a1, 0x4CC8
    ctx->pc = 0x1ceddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19656));
    // 0x1cede0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1cede0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cede4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1cede4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1cede8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cede8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cedec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1cedecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cedf0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CEDF0u;
    SET_GPR_U32(ctx, 31, 0x1CEDF8u);
    ctx->pc = 0x1CEDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEDF0u;
    // 0x1cedf4: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CEDF0u, 0x1CEDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEDF8u;
label_1cedf8:
    // 0x1cedf8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1cedf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cedfc: 0x54a0000a  bnel        $a1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1CEDFCu;
    {
        const bool branch_taken_0x1cedfc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cedfc) {
            ctx->pc = 0x1CEE00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CEDFCu;
            // 0x1cee00: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CEE28u;
            goto label_1cee28;
        }
    }
    ctx->pc = 0x1CEE04u;
    // 0x1cee04: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1cee04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1cee08: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1cee08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cee0c: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x1cee0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1cee10: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CEE10u;
    {
        const bool branch_taken_0x1cee10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cee10) {
            ctx->pc = 0x1CEE14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CEE10u;
            // 0x1cee14: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CEE18u;
            goto label_1cee18;
        }
    }
    ctx->pc = 0x1CEE18u;
label_1cee18:
    // 0x1cee18: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1cee18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1cee1c: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1cee1cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1cee20: 0x1012  mflo        $v0
    ctx->pc = 0x1cee20u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1cee24: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1cee24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1cee28:
    // 0x1cee28: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1cee28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cee2c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1cee2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cee30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1cee30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cee34: 0x3e00008  jr          $ra
    ctx->pc = 0x1CEE34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CEE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEE34u;
        // 0x1cee38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CEE34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CEE3Cu;
    // 0x1cee3c: 0x0  nop
    ctx->pc = 0x1cee3cu;
    // NOP
}
