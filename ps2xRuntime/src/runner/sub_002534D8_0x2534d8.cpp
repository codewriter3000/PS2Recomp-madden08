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

// Function: sub_002534D8
// Address: 0x2534d8 - 0x253598
void sub_002534D8_0x2534d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002534D8_0x2534d8");
#endif

    switch (ctx->pc) {
        case 0x253500u: goto label_253500;
        case 0x25352cu: goto label_25352c;
        case 0x253544u: goto label_253544;
        case 0x253564u: goto label_253564;
        case 0x25357cu: goto label_25357c;
        default: break;
    }

    ctx->pc = 0x2534d8u;

    // 0x2534d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2534d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2534dc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2534dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2534e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2534e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2534e4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2534e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2534e8: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x2534e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x2534ec: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2534ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2534f0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2534f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2534f4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2534f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2534f8: 0xc063156  jal         func_18C558
    ctx->pc = 0x2534F8u;
    SET_GPR_U32(ctx, 31, 0x253500u);
    ctx->pc = 0x2534FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2534F8u;
    // 0x2534fc: 0x34844c50  ori         $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x2534F8u, 0x253500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253500u;
label_253500:
    // 0x253500: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x253500u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253504: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x253504u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x253508: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x253508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x25350c: 0x5202001c  beql        $s0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x25350Cu;
    {
        const bool branch_taken_0x25350c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x25350c) {
            ctx->pc = 0x253510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25350Cu;
            // 0x253510: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x253580u;
            goto label_253580;
        }
    }
    ctx->pc = 0x253514u;
    // 0x253514: 0x1620000d  bnez        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x253514u;
    {
        const bool branch_taken_0x253514 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x253518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253514u;
        // 0x253518: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253514) {
            ctx->pc = 0x25354Cu;
            goto label_25354c;
        }
    }
    ctx->pc = 0x25351Cu;
    // 0x25351c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25351cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253520: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x253520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253524: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x253524u;
    SET_GPR_U32(ctx, 31, 0x25352Cu);
    ctx->pc = 0x253528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253524u;
    // 0x253528: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x253524u, 0x25352Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25352Cu;
label_25352c:
    // 0x25352c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25352cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x253530: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x253530u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253534: 0x24a53b40  addiu       $a1, $a1, 0x3B40
    ctx->pc = 0x253534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15168));
    // 0x253538: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x253538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25353c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25353Cu;
    SET_GPR_U32(ctx, 31, 0x253544u);
    ctx->pc = 0x253540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25353Cu;
    // 0x253540: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25353Cu, 0x253544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253544u;
label_253544:
    // 0x253544: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x253544u;
    {
        const bool branch_taken_0x253544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253544u;
        // 0x253548: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253544) {
            ctx->pc = 0x253580u;
            goto label_253580;
        }
    }
    ctx->pc = 0x25354Cu;
label_25354c:
    // 0x25354c: 0x5622000c  bnel        $s1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x25354Cu;
    {
        const bool branch_taken_0x25354c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x25354c) {
            ctx->pc = 0x253550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25354Cu;
            // 0x253550: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x253580u;
            goto label_253580;
        }
    }
    ctx->pc = 0x253554u;
    // 0x253554: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x253554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253558: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x253558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25355c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x25355Cu;
    SET_GPR_U32(ctx, 31, 0x253564u);
    ctx->pc = 0x253560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25355Cu;
    // 0x253560: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x25355Cu, 0x253564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253564u;
label_253564:
    // 0x253564: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x253564u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x253568: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x253568u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25356c: 0x24a53b60  addiu       $a1, $a1, 0x3B60
    ctx->pc = 0x25356cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15200));
    // 0x253570: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x253570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253574: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x253574u;
    SET_GPR_U32(ctx, 31, 0x25357Cu);
    ctx->pc = 0x253578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253574u;
    // 0x253578: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x253574u, 0x25357Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25357Cu;
label_25357c:
    // 0x25357c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x25357cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_253580:
    // 0x253580: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x253580u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x253584: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x253584u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x253588: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x253588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25358c: 0x3e00008  jr          $ra
    ctx->pc = 0x25358Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x253590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25358Cu;
        // 0x253590: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25358Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253594u;
    // 0x253594: 0x0  nop
    ctx->pc = 0x253594u;
    // NOP
}
