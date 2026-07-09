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

// Function: FUN_006fe420
// Address: 0x6fe420 - 0x6fe464
void FUN_006fe420_0x6fe420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fe420_0x6fe420");
#endif

    switch (ctx->pc) {
        case 0x6fe420u: goto label_6fe420;
        case 0x6fe424u: goto label_6fe424;
        case 0x6fe428u: goto label_6fe428;
        case 0x6fe42cu: goto label_6fe42c;
        case 0x6fe430u: goto label_6fe430;
        case 0x6fe434u: goto label_6fe434;
        case 0x6fe438u: goto label_6fe438;
        case 0x6fe43cu: goto label_6fe43c;
        case 0x6fe440u: goto label_6fe440;
        case 0x6fe444u: goto label_6fe444;
        case 0x6fe448u: goto label_6fe448;
        case 0x6fe44cu: goto label_6fe44c;
        case 0x6fe450u: goto label_6fe450;
        case 0x6fe454u: goto label_6fe454;
        case 0x6fe458u: goto label_6fe458;
        case 0x6fe45cu: goto label_6fe45c;
        case 0x6fe460u: goto label_6fe460;
        default: break;
    }

    ctx->pc = 0x6fe420u;

label_6fe420:
    // 0x6fe420: 0x8f83c848  lw          $v1, -0x37B8($gp)
    ctx->pc = 0x6fe420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953032)));
label_6fe424:
    // 0x6fe424: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe424u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe428:
    // 0x6fe428: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe42c:
    // 0x6fe42c: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x6fe42cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_6fe430:
    // 0x6fe430: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_6fe434:
    if (ctx->pc == 0x6FE434u) {
        ctx->pc = 0x6FE434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE430u;
        // 0x6fe434: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE438u;
        goto label_6fe438;
    }
    ctx->pc = 0x6FE430u;
    {
        const bool branch_taken_0x6fe430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE430u;
        // 0x6fe434: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe430) {
            ctx->pc = 0x6FE458u;
            goto label_6fe458;
        }
    }
    ctx->pc = 0x6FE438u;
label_6fe438:
    // 0x6fe438: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe43c:
    // 0x6fe43c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe43cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe440:
    // 0x6fe440: 0x2442e068  addiu       $v0, $v0, -0x1F98
    ctx->pc = 0x6fe440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959208));
label_6fe444:
    // 0x6fe444: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe448:
    // 0x6fe448: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x6fe448u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe44c:
    // 0x6fe44c: 0x8ce20010  lw          $v0, 0x10($a3)
    ctx->pc = 0x6fe44cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
label_6fe450:
    // 0x6fe450: 0x40f809  jalr        $v0
label_6fe454:
    if (ctx->pc == 0x6FE454u) {
        ctx->pc = 0x6FE458u;
        goto label_6fe458;
    }
    ctx->pc = 0x6FE450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE458u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE450u, 0x6FE458u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE458u;
label_6fe458:
    // 0x6fe458: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe45c:
    // 0x6fe45c: 0x3e00008  jr          $ra
label_6fe460:
    if (ctx->pc == 0x6FE460u) {
        ctx->pc = 0x6FE460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE45Cu;
        // 0x6fe460: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE464u;
        goto label_fallthrough_0x6fe45c;
    }
    ctx->pc = 0x6FE45Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE45Cu;
        // 0x6fe460: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE45Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6fe45c:
    ctx->pc = 0x6FE464u;
}
