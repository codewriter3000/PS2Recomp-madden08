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

// Function: FUN_004427d0
// Address: 0x4427d0 - 0x442890
void FUN_004427d0_0x4427d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004427d0_0x4427d0");
#endif

    switch (ctx->pc) {
        case 0x4427f4u: goto label_4427f4;
        case 0x442804u: goto label_442804;
        case 0x442818u: goto label_442818;
        case 0x442828u: goto label_442828;
        case 0x44283cu: goto label_44283c;
        case 0x44284cu: goto label_44284c;
        case 0x44285cu: goto label_44285c;
        case 0x442870u: goto label_442870;
        default: break;
    }

    ctx->pc = 0x4427d0u;

    // 0x4427d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4427d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4427d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4427d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4427d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4427d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4427dc: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x4427dcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x4427e0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4427e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4427e4: 0x2610e3a8  addiu       $s0, $s0, -0x1C58
    ctx->pc = 0x4427e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960040));
    // 0x4427e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4427e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4427ec: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x4427ECu;
    SET_GPR_U32(ctx, 31, 0x4427F4u);
    ctx->pc = 0x4427F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4427ECu;
    // 0x4427f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x4427ECu, 0x4427F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4427F4u;
label_4427f4:
    // 0x4427f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4427f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4427f8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4427f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4427fc: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x4427FCu;
    SET_GPR_U32(ctx, 31, 0x442804u);
    ctx->pc = 0x442800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4427FCu;
    // 0x442800: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x4427FCu, 0x442804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442804u;
label_442804:
    // 0x442804: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x442804u;
    {
        const bool branch_taken_0x442804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x442808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442804u;
        // 0x442808: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x442804) {
            ctx->pc = 0x442878u;
            goto label_442878;
        }
    }
    ctx->pc = 0x44280Cu;
    // 0x44280c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44280cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x442810: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x442810u;
    SET_GPR_U32(ctx, 31, 0x442818u);
    ctx->pc = 0x442814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442810u;
    // 0x442814: 0x2610e3c8  addiu       $s0, $s0, -0x1C38 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x442810u, 0x442818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442818u;
label_442818:
    // 0x442818: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x442818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44281c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x44281cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x442820: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x442820u;
    SET_GPR_U32(ctx, 31, 0x442828u);
    ctx->pc = 0x442824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442820u;
    // 0x442824: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x442820u, 0x442828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442828u;
label_442828:
    // 0x442828: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x442828u;
    {
        const bool branch_taken_0x442828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44282Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442828u;
        // 0x44282c: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x442828) {
            ctx->pc = 0x442878u;
            goto label_442878;
        }
    }
    ctx->pc = 0x442830u;
    // 0x442830: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x442830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x442834: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x442834u;
    SET_GPR_U32(ctx, 31, 0x44283Cu);
    ctx->pc = 0x442838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442834u;
    // 0x442838: 0x2610e3d8  addiu       $s0, $s0, -0x1C28 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x442834u, 0x44283Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44283Cu;
label_44283c:
    // 0x44283c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x44283cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x442840: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x442840u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x442844: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x442844u;
    SET_GPR_U32(ctx, 31, 0x44284Cu);
    ctx->pc = 0x442848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442844u;
    // 0x442848: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x442844u, 0x44284Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44284Cu;
label_44284c:
    // 0x44284c: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x44284Cu;
    {
        const bool branch_taken_0x44284c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x44284c) {
            ctx->pc = 0x442850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44284Cu;
            // 0x442850: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44287Cu;
            goto label_44287c;
        }
    }
    ctx->pc = 0x442854u;
    // 0x442854: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x442854u;
    SET_GPR_U32(ctx, 31, 0x44285Cu);
    ctx->pc = 0x442858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442854u;
    // 0x442858: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x442854u, 0x44285Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44285Cu;
label_44285c:
    // 0x44285c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44285cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x442860: 0x8ca51b80  lw          $a1, 0x1B80($a1)
    ctx->pc = 0x442860u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x911B80u));
    // 0x442864: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x442864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x442868: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x442868u;
    SET_GPR_U32(ctx, 31, 0x442870u);
    ctx->pc = 0x44286Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442868u;
    // 0x44286c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x442868u, 0x442870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442870u;
label_442870:
    // 0x442870: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x442870u;
    {
        const bool branch_taken_0x442870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x442874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442870u;
        // 0x442874: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x442870) {
            ctx->pc = 0x44287Cu;
            goto label_44287c;
        }
    }
    ctx->pc = 0x442878u;
label_442878:
    // 0x442878: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x442878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44287c:
    // 0x44287c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44287cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x442880: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x442880u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x442884: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x442884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x442888: 0x3e00008  jr          $ra
    ctx->pc = 0x442888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44288Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442888u;
        // 0x44288c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x442888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x442890u;
}
