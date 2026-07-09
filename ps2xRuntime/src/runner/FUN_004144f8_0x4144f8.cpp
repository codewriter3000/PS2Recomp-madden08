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

// Function: FUN_004144f8
// Address: 0x4144f8 - 0x414580
void FUN_004144f8_0x4144f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004144f8_0x4144f8");
#endif

    switch (ctx->pc) {
        case 0x414518u: goto label_414518;
        case 0x414534u: goto label_414534;
        case 0x414548u: goto label_414548;
        case 0x414550u: goto label_414550;
        case 0x41456cu: goto label_41456c;
        default: break;
    }

    ctx->pc = 0x4144f8u;

    // 0x4144f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4144f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4144fc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4144fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x414500: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x414500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x414504: 0x48080  sll         $s0, $a0, 2
    ctx->pc = 0x414504u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x414508: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x414508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x41450c: 0x30d100ff  andi        $s1, $a2, 0xFF
    ctx->pc = 0x41450cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x414510: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x414510u;
    SET_GPR_U32(ctx, 31, 0x414518u);
    ctx->pc = 0x414514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414510u;
    // 0x414514: 0x2058021  addu        $s0, $s0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x414510u, 0x414518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414518u;
label_414518:
    // 0x414518: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x414518u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x41451c: 0x3c06474d  lui         $a2, 0x474D
    ctx->pc = 0x41451cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18253 << 16));
    // 0x414520: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x414520u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414524: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x414524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414528: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x414528u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x41452c: 0xc1b614e  jal         func_6D8538
    ctx->pc = 0x41452Cu;
    SET_GPR_U32(ctx, 31, 0x414534u);
    ctx->pc = 0x414530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41452Cu;
    // 0x414530: 0x34c64955  ori         $a2, $a2, 0x4955 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8538u, 0x41452Cu, 0x414534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414534u;
label_414534:
    // 0x414534: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x414534u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414538: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x414538u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41453c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x41453cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414540: 0xc1050ac  jal         func_4142B0
    ctx->pc = 0x414540u;
    SET_GPR_U32(ctx, 31, 0x414548u);
    ctx->pc = 0x414544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414540u;
    // 0x414544: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4142B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4142B0u, 0x414540u, 0x414548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414548u;
label_414548:
    // 0x414548: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x414548u;
    SET_GPR_U32(ctx, 31, 0x414550u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x414548u, 0x414550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414550u;
label_414550:
    // 0x414550: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x414550u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x414554: 0x3c06474d  lui         $a2, 0x474D
    ctx->pc = 0x414554u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18253 << 16));
    // 0x414558: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x414558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41455c: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x41455cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x414560: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x414560u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x414564: 0xc1b6288  jal         func_6D8A20
    ctx->pc = 0x414564u;
    SET_GPR_U32(ctx, 31, 0x41456Cu);
    ctx->pc = 0x414568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414564u;
    // 0x414568: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8A20u, 0x414564u, 0x41456Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41456Cu;
label_41456c:
    // 0x41456c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x41456cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x414570: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x414570u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x414574: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x414574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x414578: 0x3e00008  jr          $ra
    ctx->pc = 0x414578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41457Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414578u;
        // 0x41457c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x414578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x414580u;
}
