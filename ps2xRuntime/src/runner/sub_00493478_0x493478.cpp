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

// Function: sub_00493478
// Address: 0x493478 - 0x4934e0
void sub_00493478_0x493478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00493478_0x493478");
#endif

    switch (ctx->pc) {
        case 0x49348cu: goto label_49348c;
        case 0x4934b4u: goto label_4934b4;
        case 0x4934c4u: goto label_4934c4;
        default: break;
    }

    ctx->pc = 0x493478u;

    // 0x493478: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x493478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x49347c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x49347cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x493480: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x493480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x493484: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x493484u;
    SET_GPR_U32(ctx, 31, 0x49348Cu);
    ctx->pc = 0x493488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493484u;
    // 0x493488: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x493484u, 0x49348Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49348Cu;
label_49348c:
    // 0x49348c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x49348cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493490: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x493490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x493494: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x493494u;
    {
        const bool branch_taken_0x493494 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x493498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493494u;
        // 0x493498: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493494) {
            ctx->pc = 0x4934BCu;
            goto label_4934bc;
        }
    }
    ctx->pc = 0x49349Cu;
    // 0x49349c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x49349Cu;
    {
        const bool branch_taken_0x49349c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4934A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49349Cu;
        // 0x4934a0: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49349c) {
            ctx->pc = 0x4934BCu;
            goto label_4934bc;
        }
    }
    ctx->pc = 0x4934A4u;
    // 0x4934a4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4934A4u;
    {
        const bool branch_taken_0x4934a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4934a4) {
            ctx->pc = 0x4934BCu;
            goto label_4934bc;
        }
    }
    ctx->pc = 0x4934ACu;
    // 0x4934ac: 0xc194906  jal         func_652418
    ctx->pc = 0x4934ACu;
    SET_GPR_U32(ctx, 31, 0x4934B4u);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x4934ACu, 0x4934B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4934B4u;
label_4934b4:
    // 0x4934b4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4934B4u;
    {
        const bool branch_taken_0x4934b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4934B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4934B4u;
        // 0x4934b8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4934b4) {
            ctx->pc = 0x4934CCu;
            goto label_4934cc;
        }
    }
    ctx->pc = 0x4934BCu;
label_4934bc:
    // 0x4934bc: 0xc1a0da8  jal         func_6836A0
    ctx->pc = 0x4934BCu;
    SET_GPR_U32(ctx, 31, 0x4934C4u);
    ctx->pc = 0x6836A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6836A0u, 0x4934BCu, 0x4934C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4934C4u;
label_4934c4:
    // 0x4934c4: 0x2c500005  sltiu       $s0, $v0, 0x5
    ctx->pc = 0x4934c4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4934c8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4934c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4934cc:
    // 0x4934cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4934ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4934d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4934d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4934d4: 0x3e00008  jr          $ra
    ctx->pc = 0x4934D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4934D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4934D4u;
        // 0x4934d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4934D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4934DCu;
    // 0x4934dc: 0x0  nop
    ctx->pc = 0x4934dcu;
    // NOP
}
