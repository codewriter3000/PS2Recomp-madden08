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

// Function: FUN_006fe8f8
// Address: 0x6fe8f8 - 0x6fe94c
void FUN_006fe8f8_0x6fe8f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fe8f8_0x6fe8f8");
#endif

    switch (ctx->pc) {
        case 0x6fe8f8u: goto label_6fe8f8;
        case 0x6fe8fcu: goto label_6fe8fc;
        case 0x6fe900u: goto label_6fe900;
        case 0x6fe904u: goto label_6fe904;
        case 0x6fe908u: goto label_6fe908;
        case 0x6fe90cu: goto label_6fe90c;
        case 0x6fe910u: goto label_6fe910;
        case 0x6fe914u: goto label_6fe914;
        case 0x6fe918u: goto label_6fe918;
        case 0x6fe91cu: goto label_6fe91c;
        case 0x6fe920u: goto label_6fe920;
        case 0x6fe924u: goto label_6fe924;
        case 0x6fe928u: goto label_6fe928;
        case 0x6fe92cu: goto label_6fe92c;
        case 0x6fe930u: goto label_6fe930;
        case 0x6fe934u: goto label_6fe934;
        case 0x6fe938u: goto label_6fe938;
        case 0x6fe93cu: goto label_6fe93c;
        case 0x6fe940u: goto label_6fe940;
        case 0x6fe944u: goto label_6fe944;
        case 0x6fe948u: goto label_6fe948;
        default: break;
    }

    ctx->pc = 0x6fe8f8u;

label_6fe8f8:
    // 0x6fe8f8: 0x8f86c84c  lw          $a2, -0x37B4($gp)
    ctx->pc = 0x6fe8f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953036)));
label_6fe8fc:
    // 0x6fe8fc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe8fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe900:
    // 0x6fe900: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe904:
    // 0x6fe904: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6fe904u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_6fe908:
    // 0x6fe908: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x6fe908u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_6fe90c:
    // 0x6fe90c: 0x2cc20003  sltiu       $v0, $a2, 0x3
    ctx->pc = 0x6fe90cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6fe910:
    // 0x6fe910: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_6fe914:
    if (ctx->pc == 0x6FE914u) {
        ctx->pc = 0x6FE914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE910u;
        // 0x6fe914: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE918u;
        goto label_6fe918;
    }
    ctx->pc = 0x6FE910u;
    {
        const bool branch_taken_0x6fe910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE910u;
        // 0x6fe914: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe910) {
            ctx->pc = 0x6FE93Cu;
            goto label_6fe93c;
        }
    }
    ctx->pc = 0x6FE918u;
label_6fe918:
    // 0x6fe918: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe91c:
    // 0x6fe91c: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x6fe91cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_6fe920:
    // 0x6fe920: 0x2442e0f0  addiu       $v0, $v0, -0x1F10
    ctx->pc = 0x6fe920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959344));
label_6fe924:
    // 0x6fe924: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x6fe924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_6fe928:
    // 0x6fe928: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x6fe928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_6fe92c:
    // 0x6fe92c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x6fe92cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_6fe930:
    // 0x6fe930: 0x40f809  jalr        $v0
label_6fe934:
    if (ctx->pc == 0x6FE934u) {
        ctx->pc = 0x6FE938u;
        goto label_6fe938;
    }
    ctx->pc = 0x6FE930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE938u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE930u, 0x6FE938u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE938u;
label_6fe938:
    // 0x6fe938: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6fe938u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6fe93c:
    // 0x6fe93c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe93cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe940:
    // 0x6fe940: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6fe940u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6fe944:
    // 0x6fe944: 0x3e00008  jr          $ra
label_6fe948:
    if (ctx->pc == 0x6FE948u) {
        ctx->pc = 0x6FE948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE944u;
        // 0x6fe948: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE94Cu;
        goto label_fallthrough_0x6fe944;
    }
    ctx->pc = 0x6FE944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE944u;
        // 0x6fe948: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6fe944:
    ctx->pc = 0x6FE94Cu;
}
