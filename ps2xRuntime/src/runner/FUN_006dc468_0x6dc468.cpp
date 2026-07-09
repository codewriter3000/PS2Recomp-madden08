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

// Function: FUN_006dc468
// Address: 0x6dc468 - 0x6dc4d8
void FUN_006dc468_0x6dc468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006dc468_0x6dc468");
#endif

    switch (ctx->pc) {
        case 0x6dc47cu: goto label_6dc47c;
        case 0x6dc4c0u: goto label_6dc4c0;
        default: break;
    }

    ctx->pc = 0x6dc468u;

    // 0x6dc468: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6dc468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6dc46c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6dc46cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6dc470: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6dc470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6dc474: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6DC474u;
    SET_GPR_U32(ctx, 31, 0x6DC47Cu);
    ctx->pc = 0x6DC478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DC474u;
    // 0x6dc478: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6DC474u, 0x6DC47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC47Cu;
label_6dc47c:
    // 0x6dc47c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6dc47cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc480: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6dc480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6dc484: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6DC484u;
    {
        const bool branch_taken_0x6dc484 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DC488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC484u;
        // 0x6dc488: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc484) {
            ctx->pc = 0x6DC4ACu;
            goto label_6dc4ac;
        }
    }
    ctx->pc = 0x6DC48Cu;
    // 0x6dc48c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6DC48Cu;
    {
        const bool branch_taken_0x6dc48c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DC490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC48Cu;
        // 0x6dc490: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc48c) {
            ctx->pc = 0x6DC4ACu;
            goto label_6dc4ac;
        }
    }
    ctx->pc = 0x6DC494u;
    // 0x6dc494: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DC494u;
    {
        const bool branch_taken_0x6dc494 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DC498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC494u;
        // 0x6dc498: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc494) {
            ctx->pc = 0x6DC4ACu;
            goto label_6dc4ac;
        }
    }
    ctx->pc = 0x6DC49Cu;
    // 0x6dc49c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DC49Cu;
    {
        const bool branch_taken_0x6dc49c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DC4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC49Cu;
        // 0x6dc4a0: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc49c) {
            ctx->pc = 0x6DC4ACu;
            goto label_6dc4ac;
        }
    }
    ctx->pc = 0x6DC4A4u;
    // 0x6dc4a4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6DC4A4u;
    {
        const bool branch_taken_0x6dc4a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6DC4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC4A4u;
        // 0x6dc4a8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc4a4) {
            ctx->pc = 0x6DC4C4u;
            goto label_6dc4c4;
        }
    }
    ctx->pc = 0x6DC4ACu;
label_6dc4ac:
    // 0x6dc4ac: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6dc4acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6dc4b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6dc4b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc4b4: 0x24a5b580  addiu       $a1, $a1, -0x4A80
    ctx->pc = 0x6dc4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948224));
    // 0x6dc4b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DC4B8u;
    SET_GPR_U32(ctx, 31, 0x6DC4C0u);
    ctx->pc = 0x6DC4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DC4B8u;
    // 0x6dc4bc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DC4B8u, 0x6DC4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC4C0u;
label_6dc4c0:
    // 0x6dc4c0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6dc4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6dc4c4:
    // 0x6dc4c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6dc4c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dc4c8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x6dc4c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x6dc4cc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x6dc4ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6dc4d0: 0x3e00008  jr          $ra
    ctx->pc = 0x6DC4D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DC4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC4D0u;
        // 0x6dc4d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DC4D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DC4D8u;
}
