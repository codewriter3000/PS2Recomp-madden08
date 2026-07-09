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

// Function: sub_004146F8
// Address: 0x4146f8 - 0x414790
void sub_004146F8_0x4146f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004146F8_0x4146f8");
#endif

    switch (ctx->pc) {
        case 0x414724u: goto label_414724;
        case 0x414740u: goto label_414740;
        case 0x414754u: goto label_414754;
        case 0x41475cu: goto label_41475c;
        case 0x414778u: goto label_414778;
        default: break;
    }

    ctx->pc = 0x4146f8u;

    // 0x4146f8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4146f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4146fc: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x4146fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x414700: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x414700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x414704: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x414704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x414708: 0x48080  sll         $s0, $a0, 2
    ctx->pc = 0x414708u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x41470c: 0x24d10001  addiu       $s1, $a2, 0x1
    ctx->pc = 0x41470cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x414710: 0x2058021  addu        $s0, $s0, $a1
    ctx->pc = 0x414710u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x414714: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x414714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x414718: 0x2028018  mult        $s0, $s0, $v0
    ctx->pc = 0x414718u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x41471c: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x41471Cu;
    SET_GPR_U32(ctx, 31, 0x414724u);
    ctx->pc = 0x414720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41471Cu;
    // 0x414720: 0x3231ffff  andi        $s1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x41471Cu, 0x414724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414724u;
label_414724:
    // 0x414724: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x414724u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x414728: 0x3c06534d  lui         $a2, 0x534D
    ctx->pc = 0x414728u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21325 << 16));
    // 0x41472c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x41472cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414730: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x414730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414734: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x414734u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x414738: 0xc1b614e  jal         func_6D8538
    ctx->pc = 0x414738u;
    SET_GPR_U32(ctx, 31, 0x414740u);
    ctx->pc = 0x41473Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414738u;
    // 0x41473c: 0x34c64955  ori         $a2, $a2, 0x4955 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8538u, 0x414738u, 0x414740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414740u;
label_414740:
    // 0x414740: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x414740u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414744: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x414744u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414748: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x414748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41474c: 0xc1050ac  jal         func_4142B0
    ctx->pc = 0x41474Cu;
    SET_GPR_U32(ctx, 31, 0x414754u);
    ctx->pc = 0x414750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41474Cu;
    // 0x414750: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4142B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4142B0u, 0x41474Cu, 0x414754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414754u;
label_414754:
    // 0x414754: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x414754u;
    SET_GPR_U32(ctx, 31, 0x41475Cu);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x414754u, 0x41475Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41475Cu;
label_41475c:
    // 0x41475c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x41475cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x414760: 0x3c06534d  lui         $a2, 0x534D
    ctx->pc = 0x414760u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21325 << 16));
    // 0x414764: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x414764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414768: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x414768u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x41476c: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x41476cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x414770: 0xc1b6288  jal         func_6D8A20
    ctx->pc = 0x414770u;
    SET_GPR_U32(ctx, 31, 0x414778u);
    ctx->pc = 0x414774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414770u;
    // 0x414774: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8A20u, 0x414770u, 0x414778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414778u;
label_414778:
    // 0x414778: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x414778u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x41477c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x41477cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x414780: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x414780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x414784: 0x3e00008  jr          $ra
    ctx->pc = 0x414784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x414788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414784u;
        // 0x414788: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x414784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41478Cu;
    // 0x41478c: 0x0  nop
    ctx->pc = 0x41478cu;
    // NOP
}
