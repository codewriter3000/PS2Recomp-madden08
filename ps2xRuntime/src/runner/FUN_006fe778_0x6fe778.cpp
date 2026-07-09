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

// Function: FUN_006fe778
// Address: 0x6fe778 - 0x6fe7c4
void FUN_006fe778_0x6fe778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fe778_0x6fe778");
#endif

    switch (ctx->pc) {
        case 0x6fe778u: goto label_6fe778;
        case 0x6fe77cu: goto label_6fe77c;
        case 0x6fe780u: goto label_6fe780;
        case 0x6fe784u: goto label_6fe784;
        case 0x6fe788u: goto label_6fe788;
        case 0x6fe78cu: goto label_6fe78c;
        case 0x6fe790u: goto label_6fe790;
        case 0x6fe794u: goto label_6fe794;
        case 0x6fe798u: goto label_6fe798;
        case 0x6fe79cu: goto label_6fe79c;
        case 0x6fe7a0u: goto label_6fe7a0;
        case 0x6fe7a4u: goto label_6fe7a4;
        case 0x6fe7a8u: goto label_6fe7a8;
        case 0x6fe7acu: goto label_6fe7ac;
        case 0x6fe7b0u: goto label_6fe7b0;
        case 0x6fe7b4u: goto label_6fe7b4;
        case 0x6fe7b8u: goto label_6fe7b8;
        case 0x6fe7bcu: goto label_6fe7bc;
        case 0x6fe7c0u: goto label_6fe7c0;
        default: break;
    }

    ctx->pc = 0x6fe778u;

label_6fe778:
    // 0x6fe778: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe77c:
    // 0x6fe77c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe77cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe780:
    // 0x6fe780: 0xc1bd6da  jal         func_6F5B68
label_6fe784:
    if (ctx->pc == 0x6FE784u) {
        ctx->pc = 0x6FE788u;
        goto label_6fe788;
    }
    ctx->pc = 0x6FE780u;
    SET_GPR_U32(ctx, 31, 0x6FE788u);
    ctx->pc = 0x6F5B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5B68u, 0x6FE780u, 0x6FE788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FE788u;
label_6fe788:
    // 0x6fe788: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6fe788u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6fe78c:
    // 0x6fe78c: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x6fe78cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6fe790:
    // 0x6fe790: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_6fe794:
    if (ctx->pc == 0x6FE794u) {
        ctx->pc = 0x6FE794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE790u;
        // 0x6fe794: 0xaf83c84c  sw          $v1, -0x37B4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953036), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE798u;
        goto label_6fe798;
    }
    ctx->pc = 0x6FE790u;
    {
        const bool branch_taken_0x6fe790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE790u;
        // 0x6fe794: 0xaf83c84c  sw          $v1, -0x37B4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953036), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe790) {
            ctx->pc = 0x6FE7B8u;
            goto label_6fe7b8;
        }
    }
    ctx->pc = 0x6FE798u;
label_6fe798:
    // 0x6fe798: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe79c:
    // 0x6fe79c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe79cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe7a0:
    // 0x6fe7a0: 0x2442e0f0  addiu       $v0, $v0, -0x1F10
    ctx->pc = 0x6fe7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959344));
label_6fe7a4:
    // 0x6fe7a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe7a8:
    // 0x6fe7a8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fe7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe7ac:
    // 0x6fe7ac: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6fe7acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_6fe7b0:
    // 0x6fe7b0: 0x40f809  jalr        $v0
label_6fe7b4:
    if (ctx->pc == 0x6FE7B4u) {
        ctx->pc = 0x6FE7B8u;
        goto label_6fe7b8;
    }
    ctx->pc = 0x6FE7B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE7B8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE7B0u, 0x6FE7B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE7B8u;
label_6fe7b8:
    // 0x6fe7b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe7b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe7bc:
    // 0x6fe7bc: 0x3e00008  jr          $ra
label_6fe7c0:
    if (ctx->pc == 0x6FE7C0u) {
        ctx->pc = 0x6FE7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE7BCu;
        // 0x6fe7c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE7C4u;
        goto label_fallthrough_0x6fe7bc;
    }
    ctx->pc = 0x6FE7BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE7BCu;
        // 0x6fe7c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE7BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6fe7bc:
    ctx->pc = 0x6FE7C4u;
}
