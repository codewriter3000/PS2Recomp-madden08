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

// Function: sub_00270758
// Address: 0x270758 - 0x2707d8
void sub_00270758_0x270758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00270758_0x270758");
#endif

    switch (ctx->pc) {
        case 0x2707b4u: goto label_2707b4;
        default: break;
    }

    ctx->pc = 0x270758u;

    // 0x270758: 0x8f83efd4  lw          $v1, -0x102C($gp)
    ctx->pc = 0x270758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963156)));
    // 0x27075c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x27075cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x270760: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x270760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x270764: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x270764u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x270768: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x270768u;
    {
        const bool branch_taken_0x270768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27076Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270768u;
        // 0x27076c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270768) {
            ctx->pc = 0x27078Cu;
            goto label_27078c;
        }
    }
    ctx->pc = 0x270770u;
    // 0x270770: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x270770u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x270774: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x270774u;
    {
        const bool branch_taken_0x270774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x270778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270774u;
        // 0x270778: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270774) {
            ctx->pc = 0x2707A0u;
            goto label_2707a0;
        }
    }
    ctx->pc = 0x27077Cu;
    // 0x27077c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x27077Cu;
    {
        const bool branch_taken_0x27077c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x270780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27077Cu;
        // 0x270780: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27077c) {
            ctx->pc = 0x2707A0u;
            goto label_2707a0;
        }
    }
    ctx->pc = 0x270784u;
    // 0x270784: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x270784u;
    {
        const bool branch_taken_0x270784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x270788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270784u;
        // 0x270788: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270784) {
            ctx->pc = 0x2707CCu;
            goto label_2707cc;
        }
    }
    ctx->pc = 0x27078Cu;
label_27078c:
    // 0x27078c: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x27078cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x270790: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x270790u;
    {
        const bool branch_taken_0x270790 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x270794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270790u;
        // 0x270794: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270790) {
            ctx->pc = 0x2707BCu;
            goto label_2707bc;
        }
    }
    ctx->pc = 0x270798u;
    // 0x270798: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x270798u;
    {
        const bool branch_taken_0x270798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27079Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270798u;
        // 0x27079c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270798) {
            ctx->pc = 0x2707CCu;
            goto label_2707cc;
        }
    }
    ctx->pc = 0x2707A0u;
label_2707a0:
    // 0x2707a0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2707a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2707a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2707a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2707a8: 0x24a5dae8  addiu       $a1, $a1, -0x2518
    ctx->pc = 0x2707a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957800));
    // 0x2707ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2707ACu;
    SET_GPR_U32(ctx, 31, 0x2707B4u);
    ctx->pc = 0x2707B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2707ACu;
    // 0x2707b0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2707ACu, 0x2707B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2707B4u;
label_2707b4:
    // 0x2707b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2707B4u;
    {
        const bool branch_taken_0x2707b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2707B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2707B4u;
        // 0x2707b8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2707b4) {
            ctx->pc = 0x2707C8u;
            goto label_2707c8;
        }
    }
    ctx->pc = 0x2707BCu;
label_2707bc:
    // 0x2707bc: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2707bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2707c0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2707c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2707c4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2707c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2707c8:
    // 0x2707c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2707c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2707cc:
    // 0x2707cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2707CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2707D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2707CCu;
        // 0x2707d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2707CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2707D4u;
    // 0x2707d4: 0x0  nop
    ctx->pc = 0x2707d4u;
    // NOP
}
