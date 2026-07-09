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

// Function: sub_004FF748
// Address: 0x4ff748 - 0x4ff7a8
void sub_004FF748_0x4ff748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004FF748_0x4ff748");
#endif

    switch (ctx->pc) {
        case 0x4ff75cu: goto label_4ff75c;
        case 0x4ff78cu: goto label_4ff78c;
        default: break;
    }

    ctx->pc = 0x4ff748u;

    // 0x4ff748: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4ff748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4ff74c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4ff74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4ff750: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ff750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ff754: 0xc147480  jal         func_51D200
    ctx->pc = 0x4FF754u;
    SET_GPR_U32(ctx, 31, 0x4FF75Cu);
    ctx->pc = 0x4FF758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF754u;
    // 0x4ff758: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4FF754u, 0x4FF75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF75Cu;
label_4ff75c:
    // 0x4ff75c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4FF75Cu;
    {
        const bool branch_taken_0x4ff75c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FF760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF75Cu;
        // 0x4ff760: 0x2403000f  addiu       $v1, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff75c) {
            ctx->pc = 0x4FF790u;
            goto label_4ff790;
        }
    }
    ctx->pc = 0x4FF764u;
    // 0x4ff764: 0x8c42031c  lw          $v0, 0x31C($v0)
    ctx->pc = 0x4ff764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x4ff768: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4ff768u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4ff76c: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FF76Cu;
    {
        const bool branch_taken_0x4ff76c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x4FF770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF76Cu;
        // 0x4ff770: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff76c) {
            ctx->pc = 0x4FF77Cu;
            goto label_4ff77c;
        }
    }
    ctx->pc = 0x4FF774u;
    // 0x4ff774: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4FF774u;
    {
        const bool branch_taken_0x4ff774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FF778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF774u;
        // 0x4ff778: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff774) {
            ctx->pc = 0x4FF790u;
            goto label_4ff790;
        }
    }
    ctx->pc = 0x4FF77Cu;
label_4ff77c:
    // 0x4ff77c: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4FF77Cu;
    {
        const bool branch_taken_0x4ff77c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4FF780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF77Cu;
        // 0x4ff780: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff77c) {
            ctx->pc = 0x4FF794u;
            goto label_4ff794;
        }
    }
    ctx->pc = 0x4FF784u;
    // 0x4ff784: 0xc13fdea  jal         func_4FF7A8
    ctx->pc = 0x4FF784u;
    SET_GPR_U32(ctx, 31, 0x4FF78Cu);
    ctx->pc = 0x4FF7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FF7A8u, 0x4FF784u, 0x4FF78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF78Cu;
label_4ff78c:
    // 0x4ff78c: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x4ff78cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_4ff790:
    // 0x4ff790: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4ff790u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4ff794:
    // 0x4ff794: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ff794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ff798: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4ff798u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ff79c: 0x3e00008  jr          $ra
    ctx->pc = 0x4FF79Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FF7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF79Cu;
        // 0x4ff7a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FF79Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FF7A4u;
    // 0x4ff7a4: 0x0  nop
    ctx->pc = 0x4ff7a4u;
    // NOP
}
