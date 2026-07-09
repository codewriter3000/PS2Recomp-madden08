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

// Function: FUN_00548680
// Address: 0x548680 - 0x548700
void FUN_00548680_0x548680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00548680_0x548680");
#endif

    switch (ctx->pc) {
        case 0x548694u: goto label_548694;
        case 0x5486a0u: goto label_5486a0;
        default: break;
    }

    ctx->pc = 0x548680u;

    // 0x548680: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x548680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x548684: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x548684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x548688: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x548688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54868c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x54868Cu;
    SET_GPR_U32(ctx, 31, 0x548694u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x54868Cu, 0x548694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548694u;
label_548694:
    // 0x548694: 0x24040047  addiu       $a0, $zero, 0x47
    ctx->pc = 0x548694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x548698: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x548698u;
    SET_GPR_U32(ctx, 31, 0x5486A0u);
    ctx->pc = 0x54869Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x548698u;
    // 0x54869c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x548698u, 0x5486A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5486A0u;
label_5486a0:
    // 0x5486a0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5486A0u;
    {
        const bool branch_taken_0x5486a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5486A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5486A0u;
        // 0x5486a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5486a0) {
            ctx->pc = 0x5486ECu;
            goto label_5486ec;
        }
    }
    ctx->pc = 0x5486A8u;
    // 0x5486a8: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x5486A8u;
    {
        const bool branch_taken_0x5486a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5486ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5486A8u;
        // 0x5486ac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5486a8) {
            ctx->pc = 0x5486E8u;
            goto label_5486e8;
        }
    }
    ctx->pc = 0x5486B0u;
    // 0x5486b0: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5486B0u;
    {
        const bool branch_taken_0x5486b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5486B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5486B0u;
        // 0x5486b4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5486b0) {
            ctx->pc = 0x5486E8u;
            goto label_5486e8;
        }
    }
    ctx->pc = 0x5486B8u;
    // 0x5486b8: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5486B8u;
    {
        const bool branch_taken_0x5486b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5486BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5486B8u;
        // 0x5486bc: 0x24030019  addiu       $v1, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5486b8) {
            ctx->pc = 0x5486E8u;
            goto label_5486e8;
        }
    }
    ctx->pc = 0x5486C0u;
    // 0x5486c0: 0x12030009  beq         $s0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5486C0u;
    {
        const bool branch_taken_0x5486c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x5486C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5486C0u;
        // 0x5486c4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5486c0) {
            ctx->pc = 0x5486E8u;
            goto label_5486e8;
        }
    }
    ctx->pc = 0x5486C8u;
    // 0x5486c8: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5486C8u;
    {
        const bool branch_taken_0x5486c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5486CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5486C8u;
        // 0x5486cc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5486c8) {
            ctx->pc = 0x5486E8u;
            goto label_5486e8;
        }
    }
    ctx->pc = 0x5486D0u;
    // 0x5486d0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5486D0u;
    {
        const bool branch_taken_0x5486d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5486D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5486D0u;
        // 0x5486d4: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5486d0) {
            ctx->pc = 0x5486E8u;
            goto label_5486e8;
        }
    }
    ctx->pc = 0x5486D8u;
    // 0x5486d8: 0x52020004  beql        $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5486D8u;
    {
        const bool branch_taken_0x5486d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x5486d8) {
            ctx->pc = 0x5486DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5486D8u;
            // 0x5486dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5486ECu;
            goto label_5486ec;
        }
    }
    ctx->pc = 0x5486E0u;
    // 0x5486e0: 0x16030003  bne         $s0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5486E0u;
    {
        const bool branch_taken_0x5486e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x5486E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5486E0u;
        // 0x5486e4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5486e0) {
            ctx->pc = 0x5486F0u;
            goto label_5486f0;
        }
    }
    ctx->pc = 0x5486E8u;
label_5486e8:
    // 0x5486e8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5486e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5486ec:
    // 0x5486ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5486ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5486f0:
    // 0x5486f0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x5486f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5486f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5486f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5486f8: 0x3e00008  jr          $ra
    ctx->pc = 0x5486F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5486FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5486F8u;
        // 0x5486fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5486F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x548700u;
}
