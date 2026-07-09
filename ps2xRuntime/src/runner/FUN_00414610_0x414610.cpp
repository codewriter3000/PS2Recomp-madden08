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

// Function: FUN_00414610
// Address: 0x414610 - 0x414698
void FUN_00414610_0x414610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00414610_0x414610");
#endif

    switch (ctx->pc) {
        case 0x414630u: goto label_414630;
        case 0x41464cu: goto label_41464c;
        case 0x414660u: goto label_414660;
        case 0x414668u: goto label_414668;
        case 0x414684u: goto label_414684;
        default: break;
    }

    ctx->pc = 0x414610u;

    // 0x414610: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x414610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x414614: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x414614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x414618: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x414618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x41461c: 0x48080  sll         $s0, $a0, 2
    ctx->pc = 0x41461cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x414620: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x414620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x414624: 0x30d100ff  andi        $s1, $a2, 0xFF
    ctx->pc = 0x414624u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x414628: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x414628u;
    SET_GPR_U32(ctx, 31, 0x414630u);
    ctx->pc = 0x41462Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414628u;
    // 0x41462c: 0x2058021  addu        $s0, $s0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x414628u, 0x414630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414630u;
label_414630:
    // 0x414630: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x414630u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x414634: 0x3c06434d  lui         $a2, 0x434D
    ctx->pc = 0x414634u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17229 << 16));
    // 0x414638: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x414638u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41463c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41463cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414640: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x414640u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x414644: 0xc1b614e  jal         func_6D8538
    ctx->pc = 0x414644u;
    SET_GPR_U32(ctx, 31, 0x41464Cu);
    ctx->pc = 0x414648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414644u;
    // 0x414648: 0x34c64955  ori         $a2, $a2, 0x4955 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8538u, 0x414644u, 0x41464Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41464Cu;
label_41464c:
    // 0x41464c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x41464cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414650: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x414650u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414654: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x414654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414658: 0xc1050ac  jal         func_4142B0
    ctx->pc = 0x414658u;
    SET_GPR_U32(ctx, 31, 0x414660u);
    ctx->pc = 0x41465Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414658u;
    // 0x41465c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4142B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4142B0u, 0x414658u, 0x414660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414660u;
label_414660:
    // 0x414660: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x414660u;
    SET_GPR_U32(ctx, 31, 0x414668u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x414660u, 0x414668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414668u;
label_414668:
    // 0x414668: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x414668u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x41466c: 0x3c06434d  lui         $a2, 0x434D
    ctx->pc = 0x41466cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17229 << 16));
    // 0x414670: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x414670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414674: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x414674u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x414678: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x414678u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x41467c: 0xc1b6288  jal         func_6D8A20
    ctx->pc = 0x41467Cu;
    SET_GPR_U32(ctx, 31, 0x414684u);
    ctx->pc = 0x414680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41467Cu;
    // 0x414680: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8A20u, 0x41467Cu, 0x414684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414684u;
label_414684:
    // 0x414684: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x414684u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x414688: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x414688u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41468c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x41468cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x414690: 0x3e00008  jr          $ra
    ctx->pc = 0x414690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x414694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414690u;
        // 0x414694: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x414690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x414698u;
}
