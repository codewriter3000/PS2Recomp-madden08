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

// Function: FUN_00503760
// Address: 0x503760 - 0x5037b0
void FUN_00503760_0x503760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00503760_0x503760");
#endif

    switch (ctx->pc) {
        case 0x503770u: goto label_503770;
        default: break;
    }

    ctx->pc = 0x503760u;

    // 0x503760: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x503760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x503764: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x503764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x503768: 0xc140db8  jal         func_5036E0
    ctx->pc = 0x503768u;
    SET_GPR_U32(ctx, 31, 0x503770u);
    ctx->pc = 0x5036E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5036E0u, 0x503768u, 0x503770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503770u;
label_503770:
    // 0x503770: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x503770u;
    {
        const bool branch_taken_0x503770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x503774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503770u;
        // 0x503774: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503770) {
            ctx->pc = 0x5037A0u;
            goto label_5037a0;
        }
    }
    ctx->pc = 0x503778u;
    // 0x503778: 0x8c43031c  lw          $v1, 0x31C($v0)
    ctx->pc = 0x503778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x50377c: 0x24020065  addiu       $v0, $zero, 0x65
    ctx->pc = 0x50377cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x503780: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x503780u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x503784: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x503784u;
    {
        const bool branch_taken_0x503784 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x503788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503784u;
        // 0x503788: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503784) {
            ctx->pc = 0x503798u;
            goto label_503798;
        }
    }
    ctx->pc = 0x50378Cu;
    // 0x50378c: 0x24020067  addiu       $v0, $zero, 0x67
    ctx->pc = 0x50378cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x503790: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x503790u;
    {
        const bool branch_taken_0x503790 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x503794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503790u;
        // 0x503794: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503790) {
            ctx->pc = 0x5037A0u;
            goto label_5037a0;
        }
    }
    ctx->pc = 0x503798u;
label_503798:
    // 0x503798: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x503798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50379c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x50379cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5037a0:
    // 0x5037a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5037a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5037a4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x5037a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5037a8: 0x3e00008  jr          $ra
    ctx->pc = 0x5037A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5037ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5037A8u;
        // 0x5037ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5037A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5037B0u;
}
