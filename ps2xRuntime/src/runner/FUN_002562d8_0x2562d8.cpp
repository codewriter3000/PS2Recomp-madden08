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

// Function: FUN_002562d8
// Address: 0x2562d8 - 0x256378
void FUN_002562d8_0x2562d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002562d8_0x2562d8");
#endif

    switch (ctx->pc) {
        case 0x2562fcu: goto label_2562fc;
        case 0x25631cu: goto label_25631c;
        case 0x25633cu: goto label_25633c;
        case 0x256368u: goto label_256368;
        default: break;
    }

    ctx->pc = 0x2562d8u;

    // 0x2562d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2562d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2562dc: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2562dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2562e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2562e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2562e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2562e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2562e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2562e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2562ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2562ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2562f0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2562f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2562f4: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x2562F4u;
    SET_GPR_U32(ctx, 31, 0x2562FCu);
    ctx->pc = 0x2562F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2562F4u;
    // 0x2562f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x2562F4u, 0x2562FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2562FCu;
label_2562fc:
    // 0x2562fc: 0x3c105941  lui         $s0, 0x5941
    ctx->pc = 0x2562fcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22849 << 16));
    // 0x256300: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x256300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x256304: 0x8c42ade0  lw          $v0, -0x5220($v0)
    ctx->pc = 0x256304u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90ADE0u));
    // 0x256308: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x256308u;
    {
        const bool branch_taken_0x256308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25630Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256308u;
        // 0x25630c: 0x36104c50  ori         $s0, $s0, 0x4C50 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)19536);
        ctx->in_delay_slot = false;
        if (branch_taken_0x256308) {
            ctx->pc = 0x256320u;
            goto label_256320;
        }
    }
    ctx->pc = 0x256310u;
    // 0x256310: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x256310u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x256314: 0xc063156  jal         func_18C558
    ctx->pc = 0x256314u;
    SET_GPR_U32(ctx, 31, 0x25631Cu);
    ctx->pc = 0x256318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256314u;
    // 0x256318: 0x34844c50  ori         $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x256314u, 0x25631Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25631Cu;
label_25631c:
    // 0x25631c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25631cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_256320:
    // 0x256320: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x256320u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x256324: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x256324u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x256328: 0x24a545e0  addiu       $a1, $a1, 0x45E0
    ctx->pc = 0x256328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17888));
    // 0x25632c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25632cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256330: 0x2786e740  addiu       $a2, $gp, -0x18C0
    ctx->pc = 0x256330u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294960960));
    // 0x256334: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x256334u;
    SET_GPR_U32(ctx, 31, 0x25633Cu);
    ctx->pc = 0x256338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256334u;
    // 0x256338: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x256334u, 0x25633Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25633Cu;
label_25633c:
    // 0x25633c: 0x8f83e740  lw          $v1, -0x18C0($gp)
    ctx->pc = 0x25633cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960960)));
    // 0x256340: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x256340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x256344: 0x2c630003  sltiu       $v1, $v1, 0x3
    ctx->pc = 0x256344u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x256348: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x256348u;
    {
        const bool branch_taken_0x256348 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25634Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256348u;
        // 0x25634c: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256348) {
            ctx->pc = 0x256368u;
            goto label_256368;
        }
    }
    ctx->pc = 0x256350u;
    // 0x256350: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x256350u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x256354: 0x24a54610  addiu       $a1, $a1, 0x4610
    ctx->pc = 0x256354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17936));
    // 0x256358: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x256358u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25635c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25635cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256360: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x256360u;
    SET_GPR_U32(ctx, 31, 0x256368u);
    ctx->pc = 0x256364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256360u;
    // 0x256364: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x256360u, 0x256368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256368u;
label_256368:
    // 0x256368: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x256368u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25636c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25636cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x256370: 0x3e00008  jr          $ra
    ctx->pc = 0x256370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256370u;
        // 0x256374: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256378u;
}
