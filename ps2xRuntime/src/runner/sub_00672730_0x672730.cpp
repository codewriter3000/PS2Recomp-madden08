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

// Function: sub_00672730
// Address: 0x672730 - 0x6727a0
void sub_00672730_0x672730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00672730_0x672730");
#endif

    switch (ctx->pc) {
        case 0x67277cu: goto label_67277c;
        case 0x67278cu: goto label_67278c;
        default: break;
    }

    ctx->pc = 0x672730u;

    // 0x672730: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x672730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x672734: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x672734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x672738: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x672738u;
    {
        const bool branch_taken_0x672738 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x67273Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672738u;
        // 0x67273c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672738) {
            ctx->pc = 0x672770u;
            goto label_672770;
        }
    }
    ctx->pc = 0x672740u;
    // 0x672740: 0x28820003  slti        $v0, $a0, 0x3
    ctx->pc = 0x672740u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x672744: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x672744u;
    {
        const bool branch_taken_0x672744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x672748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672744u;
        // 0x672748: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672744) {
            ctx->pc = 0x67275Cu;
            goto label_67275c;
        }
    }
    ctx->pc = 0x67274Cu;
    // 0x67274c: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x67274Cu;
    {
        const bool branch_taken_0x67274c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x672750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67274Cu;
        // 0x672750: 0x3c040087  lui         $a0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67274c) {
            ctx->pc = 0x672774u;
            goto label_672774;
        }
    }
    ctx->pc = 0x672754u;
    // 0x672754: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x672754u;
    {
        const bool branch_taken_0x672754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x672754) {
            ctx->pc = 0x672784u;
            goto label_672784;
        }
    }
    ctx->pc = 0x67275Cu;
label_67275c:
    // 0x67275c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x67275cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x672760: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x672760u;
    {
        const bool branch_taken_0x672760 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x672764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672760u;
        // 0x672764: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672760) {
            ctx->pc = 0x672770u;
            goto label_672770;
        }
    }
    ctx->pc = 0x672768u;
    // 0x672768: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x672768u;
    {
        const bool branch_taken_0x672768 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x672768) {
            ctx->pc = 0x672784u;
            goto label_672784;
        }
    }
    ctx->pc = 0x672770u;
label_672770:
    // 0x672770: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x672770u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
label_672774:
    // 0x672774: 0xc1934d0  jal         func_64D340
    ctx->pc = 0x672774u;
    SET_GPR_U32(ctx, 31, 0x67277Cu);
    ctx->pc = 0x672778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672774u;
    // 0x672778: 0x2484a610  addiu       $a0, $a0, -0x59F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D340u, 0x672774u, 0x67277Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67277Cu;
label_67277c:
    // 0x67277c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x67277Cu;
    {
        const bool branch_taken_0x67277c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x672780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67277Cu;
        // 0x672780: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67277c) {
            ctx->pc = 0x672790u;
            goto label_672790;
        }
    }
    ctx->pc = 0x672784u;
label_672784:
    // 0x672784: 0xc1934d0  jal         func_64D340
    ctx->pc = 0x672784u;
    SET_GPR_U32(ctx, 31, 0x67278Cu);
    ctx->pc = 0x672788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672784u;
    // 0x672788: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D340u, 0x672784u, 0x67278Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67278Cu;
label_67278c:
    // 0x67278c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67278cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_672790:
    // 0x672790: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x672790u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672794: 0x3e00008  jr          $ra
    ctx->pc = 0x672794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x672798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672794u;
        // 0x672798: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x672794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67279Cu;
    // 0x67279c: 0x0  nop
    ctx->pc = 0x67279cu;
    // NOP
}
