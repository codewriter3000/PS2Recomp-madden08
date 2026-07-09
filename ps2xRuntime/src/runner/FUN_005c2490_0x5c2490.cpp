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

// Function: FUN_005c2490
// Address: 0x5c2490 - 0x5c2548
void FUN_005c2490_0x5c2490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c2490_0x5c2490");
#endif

    switch (ctx->pc) {
        case 0x5c24b4u: goto label_5c24b4;
        case 0x5c24ecu: goto label_5c24ec;
        case 0x5c2508u: goto label_5c2508;
        case 0x5c2514u: goto label_5c2514;
        case 0x5c2530u: goto label_5c2530;
        default: break;
    }

    ctx->pc = 0x5c2490u;

    // 0x5c2490: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5c2490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5c2494: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5c2494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5c2498: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5c2498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5c249c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5c249cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c24a0: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x5c24a0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5c24a4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5c24a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5c24a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5c24a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5c24ac: 0xc17032a  jal         func_5C0CA8
    ctx->pc = 0x5C24ACu;
    SET_GPR_U32(ctx, 31, 0x5C24B4u);
    ctx->pc = 0x5C24B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C24ACu;
    // 0x5c24b0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C0CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0CA8u, 0x5C24ACu, 0x5C24B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C24B4u;
label_5c24b4:
    // 0x5c24b4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5c24b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c24b8: 0x52200018  beql        $s1, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x5C24B8u;
    {
        const bool branch_taken_0x5c24b8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c24b8) {
            ctx->pc = 0x5C24BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C24B8u;
            // 0x5c24bc: 0x92030009  lbu         $v1, 0x9($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C251Cu;
            goto label_5c251c;
        }
    }
    ctx->pc = 0x5C24C0u;
    // 0x5c24c0: 0x1240000f  beqz        $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x5C24C0u;
    {
        const bool branch_taken_0x5c24c0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C24C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C24C0u;
        // 0x5c24c4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c24c0) {
            ctx->pc = 0x5C2500u;
            goto label_5c2500;
        }
    }
    ctx->pc = 0x5C24C8u;
    // 0x5c24c8: 0x92030009  lbu         $v1, 0x9($s0)
    ctx->pc = 0x5c24c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x5c24cc: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5C24CCu;
    {
        const bool branch_taken_0x5c24cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C24D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C24CCu;
        // 0x5c24d0: 0x3c030800  lui         $v1, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2048 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c24cc) {
            ctx->pc = 0x5C24ECu;
            goto label_5c24ec;
        }
    }
    ctx->pc = 0x5C24D4u;
    // 0x5c24d4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5c24d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5c24d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c24d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c24dc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5c24dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c24e0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5c24e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5c24e4: 0xc12c6a2  jal         func_4B1A88
    ctx->pc = 0x5C24E4u;
    SET_GPR_U32(ctx, 31, 0x5C24ECu);
    ctx->pc = 0x5C24E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C24E4u;
    // 0x5c24e8: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1A88u, 0x5C24E4u, 0x5C24ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C24ECu;
label_5c24ec:
    // 0x5c24ec: 0x8e2201c4  lw          $v0, 0x1C4($s1)
    ctx->pc = 0x5c24ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 452)));
    // 0x5c24f0: 0x2403f7ff  addiu       $v1, $zero, -0x801
    ctx->pc = 0x5c24f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965247));
    // 0x5c24f4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5c24f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5c24f8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5C24F8u;
    {
        const bool branch_taken_0x5c24f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C24FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C24F8u;
        // 0x5c24fc: 0xae2201c4  sw          $v0, 0x1C4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 452), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c24f8) {
            ctx->pc = 0x5C2530u;
            goto label_5c2530;
        }
    }
    ctx->pc = 0x5C2500u;
label_5c2500:
    // 0x5c2500: 0xc129692  jal         func_4A5A48
    ctx->pc = 0x5C2500u;
    SET_GPR_U32(ctx, 31, 0x5C2508u);
    ctx->pc = 0x5C2504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2500u;
    // 0x5c2504: 0x93a40000  lbu         $a0, 0x0($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5A48u, 0x5C2500u, 0x5C2508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2508u;
label_5c2508:
    // 0x5c2508: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c2508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c250c: 0xc12c6a2  jal         func_4B1A88
    ctx->pc = 0x5C250Cu;
    SET_GPR_U32(ctx, 31, 0x5C2514u);
    ctx->pc = 0x5C2510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C250Cu;
    // 0x5c2510: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1A88u, 0x5C250Cu, 0x5C2514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2514u;
label_5c2514:
    // 0x5c2514: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5C2514u;
    {
        const bool branch_taken_0x5c2514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C2518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2514u;
        // 0x5c2518: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2514) {
            ctx->pc = 0x5C2534u;
            goto label_5c2534;
        }
    }
    ctx->pc = 0x5C251Cu;
label_5c251c:
    // 0x5c251c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x5c251cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5c2520: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C2520u;
    {
        const bool branch_taken_0x5c2520 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C2524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2520u;
        // 0x5c2524: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2520) {
            ctx->pc = 0x5C2530u;
            goto label_5c2530;
        }
    }
    ctx->pc = 0x5C2528u;
    // 0x5c2528: 0xc12c6a2  jal         func_4B1A88
    ctx->pc = 0x5C2528u;
    SET_GPR_U32(ctx, 31, 0x5C2530u);
    ctx->pc = 0x5C252Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2528u;
    // 0x5c252c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1A88u, 0x5C2528u, 0x5C2530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2530u;
label_5c2530:
    // 0x5c2530: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5c2530u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5c2534:
    // 0x5c2534: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5c2534u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c2538: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5c2538u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c253c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5c253cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c2540: 0x3e00008  jr          $ra
    ctx->pc = 0x5C2540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C2544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2540u;
        // 0x5c2544: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C2540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C2548u;
}
