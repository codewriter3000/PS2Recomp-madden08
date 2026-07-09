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

// Function: sub_006DC730
// Address: 0x6dc730 - 0x6dc7b8
void sub_006DC730_0x6dc730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DC730_0x6dc730");
#endif

    switch (ctx->pc) {
        case 0x6dc744u: goto label_6dc744;
        case 0x6dc79cu: goto label_6dc79c;
        default: break;
    }

    ctx->pc = 0x6dc730u;

    // 0x6dc730: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6dc730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6dc734: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6dc734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6dc738: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6dc738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6dc73c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6DC73Cu;
    SET_GPR_U32(ctx, 31, 0x6DC744u);
    ctx->pc = 0x6DC740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DC73Cu;
    // 0x6dc740: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6DC73Cu, 0x6DC744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC744u;
label_6dc744:
    // 0x6dc744: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6dc744u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc748: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x6dc748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6dc74c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6dc74cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6dc750: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6DC750u;
    {
        const bool branch_taken_0x6dc750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DC754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC750u;
        // 0x6dc754: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc750) {
            ctx->pc = 0x6DC784u;
            goto label_6dc784;
        }
    }
    ctx->pc = 0x6DC758u;
    // 0x6dc758: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x6dc758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6dc75c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6DC75Cu;
    {
        const bool branch_taken_0x6dc75c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DC760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC75Cu;
        // 0x6dc760: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc75c) {
            ctx->pc = 0x6DC784u;
            goto label_6dc784;
        }
    }
    ctx->pc = 0x6DC764u;
    // 0x6dc764: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6DC764u;
    {
        const bool branch_taken_0x6dc764 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DC768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC764u;
        // 0x6dc768: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc764) {
            ctx->pc = 0x6DC784u;
            goto label_6dc784;
        }
    }
    ctx->pc = 0x6DC76Cu;
    // 0x6dc76c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DC76Cu;
    {
        const bool branch_taken_0x6dc76c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DC770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC76Cu;
        // 0x6dc770: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc76c) {
            ctx->pc = 0x6DC784u;
            goto label_6dc784;
        }
    }
    ctx->pc = 0x6DC774u;
    // 0x6dc774: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DC774u;
    {
        const bool branch_taken_0x6dc774 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DC778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC774u;
        // 0x6dc778: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc774) {
            ctx->pc = 0x6DC784u;
            goto label_6dc784;
        }
    }
    ctx->pc = 0x6DC77Cu;
    // 0x6dc77c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DC77Cu;
    {
        const bool branch_taken_0x6dc77c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6DC780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC77Cu;
        // 0x6dc780: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc77c) {
            ctx->pc = 0x6DC78Cu;
            goto label_6dc78c;
        }
    }
    ctx->pc = 0x6DC784u;
label_6dc784:
    // 0x6dc784: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6dc784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6dc788: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6dc788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6dc78c:
    // 0x6dc78c: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DC78Cu;
    {
        const bool branch_taken_0x6dc78c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6DC790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC78Cu;
        // 0x6dc790: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc78c) {
            ctx->pc = 0x6DC7A4u;
            goto label_6dc7a4;
        }
    }
    ctx->pc = 0x6DC794u;
    // 0x6dc794: 0xc1a0da8  jal         func_6836A0
    ctx->pc = 0x6DC794u;
    SET_GPR_U32(ctx, 31, 0x6DC79Cu);
    ctx->pc = 0x6836A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6836A0u, 0x6DC794u, 0x6DC79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC79Cu;
label_6dc79c:
    // 0x6dc79c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6dc79cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc7a0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6dc7a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6dc7a4:
    // 0x6dc7a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dc7a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dc7a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6dc7a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dc7ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6DC7ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DC7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC7ACu;
        // 0x6dc7b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DC7ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DC7B4u;
    // 0x6dc7b4: 0x0  nop
    ctx->pc = 0x6dc7b4u;
    // NOP
}
