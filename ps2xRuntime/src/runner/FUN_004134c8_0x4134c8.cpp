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

// Function: FUN_004134c8
// Address: 0x4134c8 - 0x413578
void FUN_004134c8_0x4134c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004134c8_0x4134c8");
#endif

    switch (ctx->pc) {
        case 0x4134f0u: goto label_4134f0;
        case 0x413524u: goto label_413524;
        case 0x413548u: goto label_413548;
        case 0x413564u: goto label_413564;
        default: break;
    }

    ctx->pc = 0x4134c8u;

    // 0x4134c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4134c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4134cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4134ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4134d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4134d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4134d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4134d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4134d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4134d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4134dc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4134dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4134e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4134E0u;
    {
        const bool branch_taken_0x4134e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4134E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4134E0u;
        // 0x4134e4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4134e0) {
            ctx->pc = 0x4134F0u;
            goto label_4134f0;
        }
    }
    ctx->pc = 0x4134E8u;
    // 0x4134e8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x4134E8u;
    SET_GPR_U32(ctx, 31, 0x4134F0u);
    ctx->pc = 0x4134ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4134E8u;
    // 0x4134ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x4134E8u, 0x4134F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4134F0u;
label_4134f0:
    // 0x4134f0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4134f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x4134f4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x4134f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x4134f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4134f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4134fc: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x4134fcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x413500: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x413500u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x413504: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x413504u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x413508: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x413508u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x41350c: 0x24a55278  addiu       $a1, $a1, 0x5278
    ctx->pc = 0x41350cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21112));
    // 0x413510: 0x8f8209a0  lw          $v0, 0x9A0($gp)
    ctx->pc = 0x413510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
    // 0x413514: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x413514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413518: 0x8c4700d8  lw          $a3, 0xD8($v0)
    ctx->pc = 0x413518u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 216)));
    // 0x41351c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x41351Cu;
    SET_GPR_U32(ctx, 31, 0x413524u);
    ctx->pc = 0x413520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41351Cu;
    // 0x413520: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x41351Cu, 0x413524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413524u;
label_413524:
    // 0x413524: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x413524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x413528: 0x12230007  beq         $s1, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x413528u;
    {
        const bool branch_taken_0x413528 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x41352Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413528u;
        // 0x41352c: 0x8f8209a0  lw          $v0, 0x9A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413528) {
            ctx->pc = 0x413548u;
            goto label_413548;
        }
    }
    ctx->pc = 0x413530u;
    // 0x413530: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x413530u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x413534: 0x24a55298  addiu       $a1, $a1, 0x5298
    ctx->pc = 0x413534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21144));
    // 0x413538: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x413538u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41353c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x41353cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x413540: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x413540u;
    SET_GPR_U32(ctx, 31, 0x413548u);
    ctx->pc = 0x413544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413540u;
    // 0x413544: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x413540u, 0x413548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413548u;
label_413548:
    // 0x413548: 0x8f8209a0  lw          $v0, 0x9A0($gp)
    ctx->pc = 0x413548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
    // 0x41354c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x41354cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x413550: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x413550u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413554: 0x24a552b8  addiu       $a1, $a1, 0x52B8
    ctx->pc = 0x413554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21176));
    // 0x413558: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x413558u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x41355c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x41355Cu;
    SET_GPR_U32(ctx, 31, 0x413564u);
    ctx->pc = 0x413560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41355Cu;
    // 0x413560: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x41355Cu, 0x413564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413564u;
label_413564:
    // 0x413564: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x413564u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x413568: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x413568u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41356c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41356cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x413570: 0x3e00008  jr          $ra
    ctx->pc = 0x413570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x413574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413570u;
        // 0x413574: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x413570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x413578u;
}
