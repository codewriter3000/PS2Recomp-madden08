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

// Function: sub_007DC738
// Address: 0x7dc738 - 0x7dc7e8
void sub_007DC738_0x7dc738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DC738_0x7dc738");
#endif

    switch (ctx->pc) {
        case 0x7dc77cu: goto label_7dc77c;
        case 0x7dc784u: goto label_7dc784;
        case 0x7dc79cu: goto label_7dc79c;
        default: break;
    }

    ctx->pc = 0x7dc738u;

    // 0x7dc738: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7dc738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7dc73c: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7dc73cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7dc740: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7dc740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7dc744: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7dc744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7dc748: 0x24709880  addiu       $s0, $v1, -0x6780
    ctx->pc = 0x7dc748u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940800));
    // 0x7dc74c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dc74cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dc750: 0x92020039  lbu         $v0, 0x39($s0)
    ctx->pc = 0x7dc750u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x9598B9u));
    // 0x7dc754: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x7DC754u;
    {
        const bool branch_taken_0x7dc754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DC758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC754u;
        // 0x7dc758: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc754) {
            ctx->pc = 0x7DC7C8u;
            goto label_7dc7c8;
        }
    }
    ctx->pc = 0x7DC75Cu;
    // 0x7dc75c: 0x9202003a  lbu         $v0, 0x3A($s0)
    ctx->pc = 0x7dc75cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 58)));
    // 0x7dc760: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x7DC760u;
    {
        const bool branch_taken_0x7dc760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DC764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC760u;
        // 0x7dc764: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc760) {
            ctx->pc = 0x7DC7CCu;
            goto label_7dc7cc;
        }
    }
    ctx->pc = 0x7DC768u;
    // 0x7dc768: 0x92020038  lbu         $v0, 0x38($s0)
    ctx->pc = 0x7dc768u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dc76c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DC76Cu;
    {
        const bool branch_taken_0x7dc76c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7dc76c) {
            ctx->pc = 0x7DC77Cu;
            goto label_7dc77c;
        }
    }
    ctx->pc = 0x7DC774u;
    // 0x7dc774: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x7DC774u;
    SET_GPR_U32(ctx, 31, 0x7DC77Cu);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x7DC774u, 0x7DC77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC77Cu;
label_7dc77c:
    // 0x7dc77c: 0xc20ea50  jal         func_83A940
    ctx->pc = 0x7DC77Cu;
    SET_GPR_U32(ctx, 31, 0x7DC784u);
    ctx->pc = 0x7DC780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DC77Cu;
    // 0x7dc780: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83A940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83A940u, 0x7DC77Cu, 0x7DC784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC784u;
label_7dc784:
    // 0x7dc784: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7dc784u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc788: 0x92020038  lbu         $v0, 0x38($s0)
    ctx->pc = 0x7dc788u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dc78c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DC78Cu;
    {
        const bool branch_taken_0x7dc78c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DC790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC78Cu;
        // 0x7dc790: 0x2e220007  sltiu       $v0, $s1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc78c) {
            ctx->pc = 0x7DC7A0u;
            goto label_7dc7a0;
        }
    }
    ctx->pc = 0x7DC794u;
    // 0x7dc794: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x7DC794u;
    SET_GPR_U32(ctx, 31, 0x7DC79Cu);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x7DC794u, 0x7DC79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC79Cu;
label_7dc79c:
    // 0x7dc79c: 0x2e220007  sltiu       $v0, $s1, 0x7
    ctx->pc = 0x7dc79cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_7dc7a0:
    // 0x7dc7a0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7DC7A0u;
    {
        const bool branch_taken_0x7dc7a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DC7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC7A0u;
        // 0x7dc7a4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc7a0) {
            ctx->pc = 0x7DC7C8u;
            goto label_7dc7c8;
        }
    }
    ctx->pc = 0x7DC7A8u;
    // 0x7dc7a8: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x7dc7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x7dc7ac: 0x24421010  addiu       $v0, $v0, 0x1010
    ctx->pc = 0x7dc7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4112));
    // 0x7dc7b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7dc7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7dc7b4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7dc7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7dc7b8: 0x800008  jr          $a0
    ctx->pc = 0x7DC7B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7DC7C0u: goto label_7dc7c0;
            case 0x7DC7C8u: goto label_7dc7c8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DC7B8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7DC7C0u;
label_7dc7c0:
    // 0x7dc7c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7DC7C0u;
    {
        const bool branch_taken_0x7dc7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DC7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC7C0u;
        // 0x7dc7c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc7c0) {
            ctx->pc = 0x7DC7CCu;
            goto label_7dc7cc;
        }
    }
    ctx->pc = 0x7DC7C8u;
label_7dc7c8:
    // 0x7dc7c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7dc7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7dc7cc:
    // 0x7dc7cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7dc7ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dc7d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7dc7d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dc7d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dc7d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dc7d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7DC7D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DC7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC7D8u;
        // 0x7dc7dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DC7D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DC7E0u;
    // 0x7dc7e0: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x7dc7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x7dc7e4: 0x0  nop
    ctx->pc = 0x7dc7e4u;
    // NOP
}
