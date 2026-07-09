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

// Function: FUN_001cc118
// Address: 0x1cc118 - 0x1cc160
void FUN_001cc118_0x1cc118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001cc118_0x1cc118");
#endif

    switch (ctx->pc) {
        case 0x1cc128u: goto label_1cc128;
        case 0x1cc14cu: goto label_1cc14c;
        default: break;
    }

    ctx->pc = 0x1cc118u;

    // 0x1cc118: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cc118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cc11c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1cc11cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1cc120: 0xc07310c  jal         func_1CC430
    ctx->pc = 0x1CC120u;
    SET_GPR_U32(ctx, 31, 0x1CC128u);
    ctx->pc = 0x1CC124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC120u;
    // 0x1cc124: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC430u, 0x1CC120u, 0x1CC128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC128u;
label_1cc128:
    // 0x1cc128: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cc128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc12c: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CC12Cu;
    {
        const bool branch_taken_0x1cc12c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC12Cu;
        // 0x1cc130: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc12c) {
            ctx->pc = 0x1CC154u;
            goto label_1cc154;
        }
    }
    ctx->pc = 0x1CC134u;
    // 0x1cc134: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x1cc134u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cc138: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cc138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cc13c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CC13Cu;
    {
        const bool branch_taken_0x1cc13c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CC140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC13Cu;
        // 0x1cc140: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc13c) {
            ctx->pc = 0x1CC158u;
            goto label_1cc158;
        }
    }
    ctx->pc = 0x1CC144u;
    // 0x1cc144: 0xc07264c  jal         func_1C9930
    ctx->pc = 0x1CC144u;
    SET_GPR_U32(ctx, 31, 0x1CC14Cu);
    ctx->pc = 0x1C9930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9930u, 0x1CC144u, 0x1CC14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC14Cu;
label_1cc14c:
    // 0x1cc14c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cc14cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc150: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1cc150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1cc154:
    // 0x1cc154: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1cc154u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1cc158:
    // 0x1cc158: 0x3e00008  jr          $ra
    ctx->pc = 0x1CC158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CC15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC158u;
        // 0x1cc15c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CC160u;
}
