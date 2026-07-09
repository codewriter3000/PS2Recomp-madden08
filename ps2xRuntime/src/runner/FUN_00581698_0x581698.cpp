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

// Function: FUN_00581698
// Address: 0x581698 - 0x581770
void FUN_00581698_0x581698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00581698_0x581698");
#endif

    switch (ctx->pc) {
        case 0x5816d4u: goto label_5816d4;
        case 0x5816ecu: goto label_5816ec;
        case 0x5816f8u: goto label_5816f8;
        case 0x581714u: goto label_581714;
        case 0x581728u: goto label_581728;
        case 0x581738u: goto label_581738;
        case 0x581750u: goto label_581750;
        default: break;
    }

    ctx->pc = 0x581698u;

    // 0x581698: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x581698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x58169c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x58169cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5816a0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5816a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5816a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5816a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5816a8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5816a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5816ac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5816acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5816b0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5816b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5816b4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x5816b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5816b8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5816b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5816bc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x5816bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5816c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5816c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5816c4: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5816C4u;
    {
        const bool branch_taken_0x5816c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5816C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5816C4u;
        // 0x5816c8: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5816c4) {
            ctx->pc = 0x5816E0u;
            goto label_5816e0;
        }
    }
    ctx->pc = 0x5816CCu;
    // 0x5816cc: 0xc1d2586  jal         func_749618
    ctx->pc = 0x5816CCu;
    SET_GPR_U32(ctx, 31, 0x5816D4u);
    ctx->pc = 0x5816D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5816CCu;
    // 0x5816d0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x5816CCu, 0x5816D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5816D4u;
label_5816d4:
    // 0x5816d4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5816d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5816d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5816D8u;
    {
        const bool branch_taken_0x5816d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5816DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5816D8u;
        // 0x5816dc: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5816d8) {
            ctx->pc = 0x5816ECu;
            goto label_5816ec;
        }
    }
    ctx->pc = 0x5816E0u;
label_5816e0:
    // 0x5816e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5816e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5816e4: 0xc1d25ce  jal         func_749738
    ctx->pc = 0x5816E4u;
    SET_GPR_U32(ctx, 31, 0x5816ECu);
    ctx->pc = 0x5816E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5816E4u;
    // 0x5816e8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749738u, 0x5816E4u, 0x5816ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5816ECu;
label_5816ec:
    // 0x5816ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5816ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5816f0: 0xc1603f2  jal         func_580FC8
    ctx->pc = 0x5816F0u;
    SET_GPR_U32(ctx, 31, 0x5816F8u);
    ctx->pc = 0x5816F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5816F0u;
    // 0x5816f4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x580FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x580FC8u, 0x5816F0u, 0x5816F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5816F8u;
label_5816f8:
    // 0x5816f8: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x5816F8u;
    {
        const bool branch_taken_0x5816f8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5816FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5816F8u;
        // 0x5816fc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5816f8) {
            ctx->pc = 0x58171Cu;
            goto label_58171c;
        }
    }
    ctx->pc = 0x581700u;
    // 0x581700: 0x3c014380  lui         $at, 0x4380
    ctx->pc = 0x581700u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17280 << 16));
    // 0x581704: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x581704u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x581708: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x581708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58170c: 0xc11f1a0  jal         func_47C680
    ctx->pc = 0x58170Cu;
    SET_GPR_U32(ctx, 31, 0x581714u);
    ctx->pc = 0x581710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58170Cu;
    // 0x581710: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C680u, 0x58170Cu, 0x581714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581714u;
label_581714:
    // 0x581714: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x581714u;
    {
        const bool branch_taken_0x581714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x581714) {
            ctx->pc = 0x581728u;
            goto label_581728;
        }
    }
    ctx->pc = 0x58171Cu;
label_58171c:
    // 0x58171c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58171cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581720: 0xc1d25ce  jal         func_749738
    ctx->pc = 0x581720u;
    SET_GPR_U32(ctx, 31, 0x581728u);
    ctx->pc = 0x581724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581720u;
    // 0x581724: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749738u, 0x581720u, 0x581728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581728u;
label_581728:
    // 0x581728: 0x12800007  beqz        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x581728u;
    {
        const bool branch_taken_0x581728 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x58172Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581728u;
        // 0x58172c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x581728) {
            ctx->pc = 0x581748u;
            goto label_581748;
        }
    }
    ctx->pc = 0x581730u;
    // 0x581730: 0xc1d2586  jal         func_749618
    ctx->pc = 0x581730u;
    SET_GPR_U32(ctx, 31, 0x581738u);
    ctx->pc = 0x581734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581730u;
    // 0x581734: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x581730u, 0x581738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581738u;
label_581738:
    // 0x581738: 0x2153c  dsll32      $v0, $v0, 20
    ctx->pc = 0x581738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 20));
    // 0x58173c: 0x2123e  dsrl32      $v0, $v0, 8
    ctx->pc = 0x58173cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 8));
    // 0x581740: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x581740u;
    {
        const bool branch_taken_0x581740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x581744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581740u;
        // 0x581744: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x581740) {
            ctx->pc = 0x581750u;
            goto label_581750;
        }
    }
    ctx->pc = 0x581748u;
label_581748:
    // 0x581748: 0xc1d25ce  jal         func_749738
    ctx->pc = 0x581748u;
    SET_GPR_U32(ctx, 31, 0x581750u);
    ctx->pc = 0x58174Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581748u;
    // 0x58174c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749738u, 0x581748u, 0x581750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581750u;
label_581750:
    // 0x581750: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x581750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x581754: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x581754u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x581758: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x581758u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58175c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x58175cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x581760: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x581760u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x581764: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x581764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x581768: 0x3e00008  jr          $ra
    ctx->pc = 0x581768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58176Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581768u;
        // 0x58176c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x581768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x581770u;
}
