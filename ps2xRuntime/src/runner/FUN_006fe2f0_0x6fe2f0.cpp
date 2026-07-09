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

// Function: FUN_006fe2f0
// Address: 0x6fe2f0 - 0x6fe33c
void FUN_006fe2f0_0x6fe2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fe2f0_0x6fe2f0");
#endif

    switch (ctx->pc) {
        case 0x6fe2f0u: goto label_6fe2f0;
        case 0x6fe2f4u: goto label_6fe2f4;
        case 0x6fe2f8u: goto label_6fe2f8;
        case 0x6fe2fcu: goto label_6fe2fc;
        case 0x6fe300u: goto label_6fe300;
        case 0x6fe304u: goto label_6fe304;
        case 0x6fe308u: goto label_6fe308;
        case 0x6fe30cu: goto label_6fe30c;
        case 0x6fe310u: goto label_6fe310;
        case 0x6fe314u: goto label_6fe314;
        case 0x6fe318u: goto label_6fe318;
        case 0x6fe31cu: goto label_6fe31c;
        case 0x6fe320u: goto label_6fe320;
        case 0x6fe324u: goto label_6fe324;
        case 0x6fe328u: goto label_6fe328;
        case 0x6fe32cu: goto label_6fe32c;
        case 0x6fe330u: goto label_6fe330;
        case 0x6fe334u: goto label_6fe334;
        case 0x6fe338u: goto label_6fe338;
        default: break;
    }

    ctx->pc = 0x6fe2f0u;

label_6fe2f0:
    // 0x6fe2f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe2f4:
    // 0x6fe2f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe2f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe2f8:
    // 0x6fe2f8: 0xc1bd6da  jal         func_6F5B68
label_6fe2fc:
    if (ctx->pc == 0x6FE2FCu) {
        ctx->pc = 0x6FE300u;
        goto label_6fe300;
    }
    ctx->pc = 0x6FE2F8u;
    SET_GPR_U32(ctx, 31, 0x6FE300u);
    ctx->pc = 0x6F5B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5B68u, 0x6FE2F8u, 0x6FE300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FE300u;
label_6fe300:
    // 0x6fe300: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6fe300u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6fe304:
    // 0x6fe304: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x6fe304u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_6fe308:
    // 0x6fe308: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_6fe30c:
    if (ctx->pc == 0x6FE30Cu) {
        ctx->pc = 0x6FE30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE308u;
        // 0x6fe30c: 0xaf83c848  sw          $v1, -0x37B8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953032), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE310u;
        goto label_6fe310;
    }
    ctx->pc = 0x6FE308u;
    {
        const bool branch_taken_0x6fe308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE308u;
        // 0x6fe30c: 0xaf83c848  sw          $v1, -0x37B8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953032), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe308) {
            ctx->pc = 0x6FE330u;
            goto label_6fe330;
        }
    }
    ctx->pc = 0x6FE310u;
label_6fe310:
    // 0x6fe310: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe314:
    // 0x6fe314: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe314u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe318:
    // 0x6fe318: 0x2442e068  addiu       $v0, $v0, -0x1F98
    ctx->pc = 0x6fe318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959208));
label_6fe31c:
    // 0x6fe31c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe31cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe320:
    // 0x6fe320: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fe320u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe324:
    // 0x6fe324: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6fe324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_6fe328:
    // 0x6fe328: 0x40f809  jalr        $v0
label_6fe32c:
    if (ctx->pc == 0x6FE32Cu) {
        ctx->pc = 0x6FE330u;
        goto label_6fe330;
    }
    ctx->pc = 0x6FE328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE330u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE328u, 0x6FE330u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE330u;
label_6fe330:
    // 0x6fe330: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe334:
    // 0x6fe334: 0x3e00008  jr          $ra
label_6fe338:
    if (ctx->pc == 0x6FE338u) {
        ctx->pc = 0x6FE338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE334u;
        // 0x6fe338: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE33Cu;
        goto label_fallthrough_0x6fe334;
    }
    ctx->pc = 0x6FE334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE334u;
        // 0x6fe338: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6fe334:
    ctx->pc = 0x6FE33Cu;
}
