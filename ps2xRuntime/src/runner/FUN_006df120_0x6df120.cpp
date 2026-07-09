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

// Function: FUN_006df120
// Address: 0x6df120 - 0x6df178
void FUN_006df120_0x6df120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006df120_0x6df120");
#endif

    switch (ctx->pc) {
        case 0x6df138u: goto label_6df138;
        case 0x6df15cu: goto label_6df15c;
        default: break;
    }

    ctx->pc = 0x6df120u;

    // 0x6df120: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6df120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6df124: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6df124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6df128: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6df128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6df12c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6df12cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df130: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6DF130u;
    SET_GPR_U32(ctx, 31, 0x6DF138u);
    ctx->pc = 0x6DF134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF130u;
    // 0x6df134: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6DF130u, 0x6DF138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF138u;
label_6df138:
    // 0x6df138: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6df138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6df13c: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x6DF13Cu;
    {
        const bool branch_taken_0x6df13c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6DF140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF13Cu;
        // 0x6df140: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df13c) {
            ctx->pc = 0x6DF168u;
            goto label_6df168;
        }
    }
    ctx->pc = 0x6DF144u;
    // 0x6df144: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6df144u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6df148: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6df148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df14c: 0x24a5c030  addiu       $a1, $a1, -0x3FD0
    ctx->pc = 0x6df14cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950960));
    // 0x6df150: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6df150u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df154: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DF154u;
    SET_GPR_U32(ctx, 31, 0x6DF15Cu);
    ctx->pc = 0x6DF158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF154u;
    // 0x6df158: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DF154u, 0x6DF15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF15Cu;
label_6df15c:
    // 0x6df15c: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x6df15cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6df160: 0x2c700020  sltiu       $s0, $v1, 0x20
    ctx->pc = 0x6df160u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x6df164: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6df164u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6df168:
    // 0x6df168: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6df168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6df16c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6df16cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6df170: 0x3e00008  jr          $ra
    ctx->pc = 0x6DF170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DF174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF170u;
        // 0x6df174: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DF170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DF178u;
}
