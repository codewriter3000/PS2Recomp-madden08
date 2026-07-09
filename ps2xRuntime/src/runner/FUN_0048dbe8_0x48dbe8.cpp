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

// Function: FUN_0048dbe8
// Address: 0x48dbe8 - 0x48dc20
void FUN_0048dbe8_0x48dbe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048dbe8_0x48dbe8");
#endif

    switch (ctx->pc) {
        case 0x48dc10u: goto label_48dc10;
        default: break;
    }

    ctx->pc = 0x48dbe8u;

    // 0x48dbe8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48dbe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48dbec: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x48dbecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48dbf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48dbf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48dbf4: 0x2d290002  sltiu       $t1, $t1, 0x2
    ctx->pc = 0x48dbf4u;
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x48dbf8: 0x11200005  beqz        $t1, . + 4 + (0x5 << 2)
    ctx->pc = 0x48DBF8u;
    {
        const bool branch_taken_0x48dbf8 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x48DBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DBF8u;
        // 0x48dbfc: 0x30a8ffff  andi        $t0, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48dbf8) {
            ctx->pc = 0x48DC10u;
            goto label_48dc10;
        }
    }
    ctx->pc = 0x48DC00u;
    // 0x48dc00: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x48dc00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48dc04: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x48dc04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48dc08: 0xc1236d6  jal         func_48DB58
    ctx->pc = 0x48DC08u;
    SET_GPR_U32(ctx, 31, 0x48DC10u);
    ctx->pc = 0x48DC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48DC08u;
    // 0x48dc0c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48DB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48DB58u, 0x48DC08u, 0x48DC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48DC10u;
label_48dc10:
    // 0x48dc10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48dc10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48dc14: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x48dc14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48dc18: 0x3e00008  jr          $ra
    ctx->pc = 0x48DC18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48DC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DC18u;
        // 0x48dc1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48DC18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48DC20u;
}
