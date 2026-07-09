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

// Function: FUN_002542c8
// Address: 0x2542c8 - 0x254398
void FUN_002542c8_0x2542c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002542c8_0x2542c8");
#endif

    switch (ctx->pc) {
        case 0x2542f8u: goto label_2542f8;
        case 0x254370u: goto label_254370;
        case 0x254380u: goto label_254380;
        default: break;
    }

    ctx->pc = 0x2542c8u;

    // 0x2542c8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2542c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2542cc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2542ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x2542d0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2542d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x2542d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2542d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2542d8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2542d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x2542dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2542dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2542e0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2542e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2542e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2542e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2542e8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2542e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2542ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2542ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2542f0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2542F0u;
    SET_GPR_U32(ctx, 31, 0x2542F8u);
    ctx->pc = 0x2542F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2542F0u;
    // 0x2542f4: 0x24060041  addiu       $a2, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2542F0u, 0x2542F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2542F8u;
label_2542f8:
    // 0x2542f8: 0x8f84e6c8  lw          $a0, -0x1938($gp)
    ctx->pc = 0x2542f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960840)));
    // 0x2542fc: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x2542fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x254300: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x254300u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x254304: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x254304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x254308: 0x94820014  lhu         $v0, 0x14($a0)
    ctx->pc = 0x254308u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x25430c: 0x1203000e  beq         $s0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x25430Cu;
    {
        const bool branch_taken_0x25430c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x254310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25430Cu;
        // 0x254310: 0xa4820004  sh          $v0, 0x4($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25430c) {
            ctx->pc = 0x254348u;
            goto label_254348;
        }
    }
    ctx->pc = 0x254314u;
    // 0x254314: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x254314u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x254318: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x254318u;
    {
        const bool branch_taken_0x254318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25431Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254318u;
        // 0x25431c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254318) {
            ctx->pc = 0x254330u;
            goto label_254330;
        }
    }
    ctx->pc = 0x254320u;
    // 0x254320: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x254320u;
    {
        const bool branch_taken_0x254320 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x254324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254320u;
        // 0x254324: 0x8f86e6c8  lw          $a2, -0x1938($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960840)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254320) {
            ctx->pc = 0x254340u;
            goto label_254340;
        }
    }
    ctx->pc = 0x254328u;
    // 0x254328: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x254328u;
    {
        const bool branch_taken_0x254328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254328u;
        // 0x25432c: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254328) {
            ctx->pc = 0x254360u;
            goto label_254360;
        }
    }
    ctx->pc = 0x254330u;
label_254330:
    // 0x254330: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x254330u;
    {
        const bool branch_taken_0x254330 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x254334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254330u;
        // 0x254334: 0x8f86e6c8  lw          $a2, -0x1938($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960840)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254330) {
            ctx->pc = 0x254350u;
            goto label_254350;
        }
    }
    ctx->pc = 0x254338u;
    // 0x254338: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x254338u;
    {
        const bool branch_taken_0x254338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25433Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254338u;
        // 0x25433c: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254338) {
            ctx->pc = 0x254360u;
            goto label_254360;
        }
    }
    ctx->pc = 0x254340u;
label_254340:
    // 0x254340: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x254340u;
    {
        const bool branch_taken_0x254340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254340u;
        // 0x254344: 0x3c073141  lui         $a3, 0x3141 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)12609 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254340) {
            ctx->pc = 0x254354u;
            goto label_254354;
        }
    }
    ctx->pc = 0x254348u;
label_254348:
    // 0x254348: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x254348u;
    {
        const bool branch_taken_0x254348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25434Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254348u;
        // 0x25434c: 0x3c073241  lui         $a3, 0x3241 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)12865 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254348) {
            ctx->pc = 0x254354u;
            goto label_254354;
        }
    }
    ctx->pc = 0x254350u;
label_254350:
    // 0x254350: 0x3c073341  lui         $a3, 0x3341
    ctx->pc = 0x254350u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)13121 << 16));
label_254354:
    // 0x254354: 0x34e75351  ori         $a3, $a3, 0x5351
    ctx->pc = 0x254354u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)21329);
    // 0x254358: 0x8f86e6c8  lw          $a2, -0x1938($gp)
    ctx->pc = 0x254358u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960840)));
    // 0x25435c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25435cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
label_254360:
    // 0x254360: 0x24a53e30  addiu       $a1, $a1, 0x3E30
    ctx->pc = 0x254360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15920));
    // 0x254364: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x254364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254368: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x254368u;
    SET_GPR_U32(ctx, 31, 0x254370u);
    ctx->pc = 0x25436Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254368u;
    // 0x25436c: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x254368u, 0x254370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254370u;
label_254370:
    // 0x254370: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x254370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254374: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x254374u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254378: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x254378u;
    SET_GPR_U32(ctx, 31, 0x254380u);
    ctx->pc = 0x25437Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254378u;
    // 0x25437c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x254378u, 0x254380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254380u;
label_254380:
    // 0x254380: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x254380u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x254384: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x254384u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x254388: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x254388u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25438c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x25438cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x254390: 0x3e00008  jr          $ra
    ctx->pc = 0x254390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x254394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254390u;
        // 0x254394: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x254398u;
}
