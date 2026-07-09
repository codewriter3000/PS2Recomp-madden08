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

// Function: FUN_005e6340
// Address: 0x5e6340 - 0x5e63a0
void FUN_005e6340_0x5e6340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e6340_0x5e6340");
#endif

    switch (ctx->pc) {
        case 0x5e6378u: goto label_5e6378;
        case 0x5e638cu: goto label_5e638c;
        default: break;
    }

    ctx->pc = 0x5e6340u;

    // 0x5e6340: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5e6340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5e6344: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x5e6344u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x5e6348: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5e6348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5e634c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5e634cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5e6350: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x5e6350u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x5e6354: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e6354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e6358: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x5e6358u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5e635c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5E635Cu;
    {
        const bool branch_taken_0x5e635c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E635Cu;
        // 0x5e6360: 0x58c03  sra         $s1, $a1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e635c) {
            ctx->pc = 0x5E638Cu;
            goto label_5e638c;
        }
    }
    ctx->pc = 0x5E6364u;
    // 0x5e6364: 0x3c057370  lui         $a1, 0x7370
    ctx->pc = 0x5e6364u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29552 << 16));
    // 0x5e6368: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e6368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e636c: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e636cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e6370: 0xc178896  jal         func_5E2258
    ctx->pc = 0x5E6370u;
    SET_GPR_U32(ctx, 31, 0x5E6378u);
    ctx->pc = 0x5E6374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6370u;
    // 0x5e6374: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2258u, 0x5E6370u, 0x5E6378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6378u;
label_5e6378:
    // 0x5e6378: 0x3c056673  lui         $a1, 0x6673
    ctx->pc = 0x5e6378u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26227 << 16));
    // 0x5e637c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e637cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e6380: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5e6380u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e6384: 0xc178896  jal         func_5E2258
    ctx->pc = 0x5E6384u;
    SET_GPR_U32(ctx, 31, 0x5E638Cu);
    ctx->pc = 0x5E6388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6384u;
    // 0x5e6388: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2258u, 0x5E6384u, 0x5E638Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E638Cu;
label_5e638c:
    // 0x5e638c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5e638cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e6390: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5e6390u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e6394: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e6394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e6398: 0x3e00008  jr          $ra
    ctx->pc = 0x5E6398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E639Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6398u;
        // 0x5e639c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E6398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E63A0u;
}
