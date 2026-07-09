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

// Function: FUN_00288fd8
// Address: 0x288fd8 - 0x289070
void FUN_00288fd8_0x288fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00288fd8_0x288fd8");
#endif

    switch (ctx->pc) {
        case 0x288ff8u: goto label_288ff8;
        case 0x289018u: goto label_289018;
        case 0x289028u: goto label_289028;
        case 0x289048u: goto label_289048;
        default: break;
    }

    ctx->pc = 0x288fd8u;

    // 0x288fd8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x288fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x288fdc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x288fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x288fe0: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x288fe0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x288fe4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x288fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x288fe8: 0x8f84f7bc  lw          $a0, -0x844($gp)
    ctx->pc = 0x288fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965180)));
    // 0x288fec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x288fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x288ff0: 0xc0a25be  jal         func_2896F8
    ctx->pc = 0x288FF0u;
    SET_GPR_U32(ctx, 31, 0x288FF8u);
    ctx->pc = 0x288FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288FF0u;
    // 0x288ff4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2896F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2896F8u, 0x288FF0u, 0x288FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288FF8u;
label_288ff8:
    // 0x288ff8: 0x1450000d  bne         $v0, $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x288FF8u;
    {
        const bool branch_taken_0x288ff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x288FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288FF8u;
        // 0x288ffc: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288ff8) {
            ctx->pc = 0x289030u;
            goto label_289030;
        }
    }
    ctx->pc = 0x289000u;
    // 0x289000: 0x9782f7c6  lhu         $v0, -0x83A($gp)
    ctx->pc = 0x289000u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965190)));
    // 0x289004: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x289004u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x289008: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x289008u;
    {
        const bool branch_taken_0x289008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28900Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289008u;
        // 0x28900c: 0x8f84f7c0  lw          $a0, -0x840($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289008) {
            ctx->pc = 0x289020u;
            goto label_289020;
        }
    }
    ctx->pc = 0x289010u;
    // 0x289010: 0xc0a243a  jal         func_2890E8
    ctx->pc = 0x289010u;
    SET_GPR_U32(ctx, 31, 0x289018u);
    ctx->pc = 0x289014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289010u;
    // 0x289014: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2890E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2890E8u, 0x289010u, 0x289018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289018u;
label_289018:
    // 0x289018: 0xaf82f7c0  sw          $v0, -0x840($gp)
    ctx->pc = 0x289018u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965184), GPR_U32(ctx, 2));
    // 0x28901c: 0x8f84f7c0  lw          $a0, -0x840($gp)
    ctx->pc = 0x28901cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965184)));
label_289020:
    // 0x289020: 0xc1b3448  jal         func_6CD120
    ctx->pc = 0x289020u;
    SET_GPR_U32(ctx, 31, 0x289028u);
    ctx->pc = 0x289024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289020u;
    // 0x289024: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CD120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CD120u, 0x289020u, 0x289028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289028u;
label_289028:
    // 0x289028: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x289028u;
    {
        const bool branch_taken_0x289028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28902Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289028u;
        // 0x28902c: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289028) {
            ctx->pc = 0x289058u;
            goto label_289058;
        }
    }
    ctx->pc = 0x289030u;
label_289030:
    // 0x289030: 0x8f87f7bc  lw          $a3, -0x844($gp)
    ctx->pc = 0x289030u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965180)));
    // 0x289034: 0x24a553d0  addiu       $a1, $a1, 0x53D0
    ctx->pc = 0x289034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21456));
    // 0x289038: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x289038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28903c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x28903cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x289040: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x289040u;
    SET_GPR_U32(ctx, 31, 0x289048u);
    ctx->pc = 0x289044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289040u;
    // 0x289044: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x289040u, 0x289048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289048u;
label_289048:
    // 0x289048: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x289048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28904c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x28904cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x289050: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x289050u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x289054: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x289054u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_289058:
    // 0x289058: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x289058u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28905c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x28905cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x289060: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x289060u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x289064: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x289064u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x289068: 0x3e00008  jr          $ra
    ctx->pc = 0x289068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28906Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289068u;
        // 0x28906c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x289068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x289070u;
}
