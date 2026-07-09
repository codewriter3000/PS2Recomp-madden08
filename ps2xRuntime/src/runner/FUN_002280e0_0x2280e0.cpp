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

// Function: FUN_002280e0
// Address: 0x2280e0 - 0x2281a0
void FUN_002280e0_0x2280e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002280e0_0x2280e0");
#endif

    switch (ctx->pc) {
        case 0x228100u: goto label_228100;
        case 0x228110u: goto label_228110;
        case 0x228120u: goto label_228120;
        case 0x22813cu: goto label_22813c;
        case 0x228158u: goto label_228158;
        case 0x228168u: goto label_228168;
        case 0x228188u: goto label_228188;
        case 0x228190u: goto label_228190;
        default: break;
    }

    ctx->pc = 0x2280e0u;

    // 0x2280e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2280e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2280e4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2280e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2280e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2280e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2280ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2280ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2280f0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2280f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x2280f4: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x2280f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x2280f8: 0xc089d68  jal         func_2275A0
    ctx->pc = 0x2280F8u;
    SET_GPR_U32(ctx, 31, 0x228100u);
    ctx->pc = 0x2280FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2280F8u;
    // 0x2280fc: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2275A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2275A0u, 0x2280F8u, 0x228100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228100u;
label_228100:
    // 0x228100: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x228100u;
    {
        const bool branch_taken_0x228100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x228100) {
            ctx->pc = 0x228188u;
            goto label_228188;
        }
    }
    ctx->pc = 0x228108u;
    // 0x228108: 0xc089dc4  jal         func_227710
    ctx->pc = 0x228108u;
    SET_GPR_U32(ctx, 31, 0x228110u);
    ctx->pc = 0x22810Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228108u;
    // 0x22810c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227710u, 0x228108u, 0x228110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228110u;
label_228110:
    // 0x228110: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x228110u;
    {
        const bool branch_taken_0x228110 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x228110) {
            ctx->pc = 0x228188u;
            goto label_228188;
        }
    }
    ctx->pc = 0x228118u;
    // 0x228118: 0xc089dd8  jal         func_227760
    ctx->pc = 0x228118u;
    SET_GPR_U32(ctx, 31, 0x228120u);
    ctx->pc = 0x22811Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228118u;
    // 0x22811c: 0x27a40014  addiu       $a0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227760u, 0x228118u, 0x228120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228120u;
label_228120:
    // 0x228120: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x228120u;
    {
        const bool branch_taken_0x228120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x228124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228120u;
        // 0x228124: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228120) {
            ctx->pc = 0x228188u;
            goto label_228188;
        }
    }
    ctx->pc = 0x228128u;
    // 0x228128: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x228128u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22812c: 0x24a557c8  addiu       $a1, $a1, 0x57C8
    ctx->pc = 0x22812cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22472));
    // 0x228130: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x228130u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228134: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x228134u;
    SET_GPR_U32(ctx, 31, 0x22813Cu);
    ctx->pc = 0x228138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228134u;
    // 0x228138: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x228134u, 0x22813Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22813Cu;
label_22813c:
    // 0x22813c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x22813Cu;
    {
        const bool branch_taken_0x22813c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x228140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22813Cu;
        // 0x228140: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22813c) {
            ctx->pc = 0x228188u;
            goto label_228188;
        }
    }
    ctx->pc = 0x228144u;
    // 0x228144: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x228144u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x228148: 0x24a55790  addiu       $a1, $a1, 0x5790
    ctx->pc = 0x228148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22416));
    // 0x22814c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22814cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228150: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x228150u;
    SET_GPR_U32(ctx, 31, 0x228158u);
    ctx->pc = 0x228154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228150u;
    // 0x228154: 0x27a60018  addiu       $a2, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x228150u, 0x228158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228158u;
label_228158:
    // 0x228158: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x228158u;
    {
        const bool branch_taken_0x228158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22815Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228158u;
        // 0x22815c: 0x8fa40018  lw          $a0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228158) {
            ctx->pc = 0x228188u;
            goto label_228188;
        }
    }
    ctx->pc = 0x228160u;
    // 0x228160: 0xc087cc4  jal         func_21F310
    ctx->pc = 0x228160u;
    SET_GPR_U32(ctx, 31, 0x228168u);
    ctx->pc = 0x228164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228160u;
    // 0x228164: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21F310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F310u, 0x228160u, 0x228168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228168u;
label_228168:
    // 0x228168: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x228168u;
    {
        const bool branch_taken_0x228168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22816Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228168u;
        // 0x22816c: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228168) {
            ctx->pc = 0x228188u;
            goto label_228188;
        }
    }
    ctx->pc = 0x228170u;
    // 0x228170: 0x2404004f  addiu       $a0, $zero, 0x4F
    ctx->pc = 0x228170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x228174: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x228174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x228178: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x228178u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22817c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x22817cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x228180: 0xc197a10  jal         func_65E840
    ctx->pc = 0x228180u;
    SET_GPR_U32(ctx, 31, 0x228188u);
    ctx->pc = 0x228184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228180u;
    // 0x228184: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x228180u, 0x228188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228188u;
label_228188:
    // 0x228188: 0xc089d94  jal         func_227650
    ctx->pc = 0x228188u;
    SET_GPR_U32(ctx, 31, 0x228190u);
    ctx->pc = 0x227650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227650u, 0x228188u, 0x228190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228190u;
label_228190:
    // 0x228190: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x228190u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x228194: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x228194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228198: 0x3e00008  jr          $ra
    ctx->pc = 0x228198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22819Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228198u;
        // 0x22819c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2281A0u;
}
