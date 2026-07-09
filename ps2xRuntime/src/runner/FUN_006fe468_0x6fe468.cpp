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

// Function: FUN_006fe468
// Address: 0x6fe468 - 0x6fe4bc
void FUN_006fe468_0x6fe468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fe468_0x6fe468");
#endif

    switch (ctx->pc) {
        case 0x6fe468u: goto label_6fe468;
        case 0x6fe46cu: goto label_6fe46c;
        case 0x6fe470u: goto label_6fe470;
        case 0x6fe474u: goto label_6fe474;
        case 0x6fe478u: goto label_6fe478;
        case 0x6fe47cu: goto label_6fe47c;
        case 0x6fe480u: goto label_6fe480;
        case 0x6fe484u: goto label_6fe484;
        case 0x6fe488u: goto label_6fe488;
        case 0x6fe48cu: goto label_6fe48c;
        case 0x6fe490u: goto label_6fe490;
        case 0x6fe494u: goto label_6fe494;
        case 0x6fe498u: goto label_6fe498;
        case 0x6fe49cu: goto label_6fe49c;
        case 0x6fe4a0u: goto label_6fe4a0;
        case 0x6fe4a4u: goto label_6fe4a4;
        case 0x6fe4a8u: goto label_6fe4a8;
        case 0x6fe4acu: goto label_6fe4ac;
        case 0x6fe4b0u: goto label_6fe4b0;
        case 0x6fe4b4u: goto label_6fe4b4;
        case 0x6fe4b8u: goto label_6fe4b8;
        default: break;
    }

    ctx->pc = 0x6fe468u;

label_6fe468:
    // 0x6fe468: 0x8f86c848  lw          $a2, -0x37B8($gp)
    ctx->pc = 0x6fe468u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953032)));
label_6fe46c:
    // 0x6fe46c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe46cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe470:
    // 0x6fe470: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe474:
    // 0x6fe474: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6fe474u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_6fe478:
    // 0x6fe478: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x6fe478u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_6fe47c:
    // 0x6fe47c: 0x2cc20007  sltiu       $v0, $a2, 0x7
    ctx->pc = 0x6fe47cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_6fe480:
    // 0x6fe480: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_6fe484:
    if (ctx->pc == 0x6FE484u) {
        ctx->pc = 0x6FE484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE480u;
        // 0x6fe484: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE488u;
        goto label_6fe488;
    }
    ctx->pc = 0x6FE480u;
    {
        const bool branch_taken_0x6fe480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE480u;
        // 0x6fe484: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe480) {
            ctx->pc = 0x6FE4ACu;
            goto label_6fe4ac;
        }
    }
    ctx->pc = 0x6FE488u;
label_6fe488:
    // 0x6fe488: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe48c:
    // 0x6fe48c: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x6fe48cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_6fe490:
    // 0x6fe490: 0x2442e068  addiu       $v0, $v0, -0x1F98
    ctx->pc = 0x6fe490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959208));
label_6fe494:
    // 0x6fe494: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x6fe494u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_6fe498:
    // 0x6fe498: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x6fe498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_6fe49c:
    // 0x6fe49c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x6fe49cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_6fe4a0:
    // 0x6fe4a0: 0x40f809  jalr        $v0
label_6fe4a4:
    if (ctx->pc == 0x6FE4A4u) {
        ctx->pc = 0x6FE4A8u;
        goto label_6fe4a8;
    }
    ctx->pc = 0x6FE4A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE4A8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE4A0u, 0x6FE4A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE4A8u;
label_6fe4a8:
    // 0x6fe4a8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6fe4a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6fe4ac:
    // 0x6fe4ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe4acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe4b0:
    // 0x6fe4b0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6fe4b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6fe4b4:
    // 0x6fe4b4: 0x3e00008  jr          $ra
label_6fe4b8:
    if (ctx->pc == 0x6FE4B8u) {
        ctx->pc = 0x6FE4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE4B4u;
        // 0x6fe4b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE4BCu;
        goto label_fallthrough_0x6fe4b4;
    }
    ctx->pc = 0x6FE4B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE4B4u;
        // 0x6fe4b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE4B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6fe4b4:
    ctx->pc = 0x6FE4BCu;
}
