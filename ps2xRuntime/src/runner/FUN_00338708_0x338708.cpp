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

// Function: FUN_00338708
// Address: 0x338708 - 0x338798
void FUN_00338708_0x338708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00338708_0x338708");
#endif

    switch (ctx->pc) {
        case 0x338728u: goto label_338728;
        case 0x33876cu: goto label_33876c;
        case 0x338788u: goto label_338788;
        default: break;
    }

    ctx->pc = 0x338708u;

    // 0x338708: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x338708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x33870c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33870cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338710: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x338710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x338714: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x338714u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338718: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x338718u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33871c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33871cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x338720: 0xc209cf0  jal         func_8273C0
    ctx->pc = 0x338720u;
    SET_GPR_U32(ctx, 31, 0x338728u);
    ctx->pc = 0x338724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338720u;
    // 0x338724: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8273C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8273C0u, 0x338720u, 0x338728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338728u;
label_338728:
    // 0x338728: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x338728u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33872c: 0x50600017  beql        $v1, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x33872Cu;
    {
        const bool branch_taken_0x33872c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x33872c) {
            ctx->pc = 0x338730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33872Cu;
            // 0x338730: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33878Cu;
            goto label_33878c;
        }
    }
    ctx->pc = 0x338734u;
    // 0x338734: 0x1c600006  bgtz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x338734u;
    {
        const bool branch_taken_0x338734 = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x338738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338734u;
        // 0x338738: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338734) {
            ctx->pc = 0x338750u;
            goto label_338750;
        }
    }
    ctx->pc = 0x33873Cu;
    // 0x33873c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x33873cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x338740: 0x5062000c  beql        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x338740u;
    {
        const bool branch_taken_0x338740 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x338740) {
            ctx->pc = 0x338744u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x338740u;
            // 0x338744: 0x9605007a  lhu         $a1, 0x7A($s0) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 122)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x338774u;
            goto label_338774;
        }
    }
    ctx->pc = 0x338748u;
    // 0x338748: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x338748u;
    {
        const bool branch_taken_0x338748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33874Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338748u;
        // 0x33874c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338748) {
            ctx->pc = 0x33878Cu;
            goto label_33878c;
        }
    }
    ctx->pc = 0x338750u;
label_338750:
    // 0x338750: 0x5462000e  bnel        $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x338750u;
    {
        const bool branch_taken_0x338750 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x338750) {
            ctx->pc = 0x338754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x338750u;
            // 0x338754: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33878Cu;
            goto label_33878c;
        }
    }
    ctx->pc = 0x338758u;
    // 0x338758: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x338758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33875c: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x33875Cu;
    {
        const bool branch_taken_0x33875c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33875c) {
            ctx->pc = 0x338760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33875Cu;
            // 0x338760: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33878Cu;
            goto label_33878c;
        }
    }
    ctx->pc = 0x338764u;
    // 0x338764: 0xc0ce1e6  jal         func_338798
    ctx->pc = 0x338764u;
    SET_GPR_U32(ctx, 31, 0x33876Cu);
    ctx->pc = 0x338768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338764u;
    // 0x338768: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338798u, 0x338764u, 0x33876Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33876Cu;
label_33876c:
    // 0x33876c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x33876Cu;
    {
        const bool branch_taken_0x33876c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33876Cu;
        // 0x338770: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33876c) {
            ctx->pc = 0x33878Cu;
            goto label_33878c;
        }
    }
    ctx->pc = 0x338774u;
label_338774:
    // 0x338774: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x338774u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338778: 0x96040078  lhu         $a0, 0x78($s0)
    ctx->pc = 0x338778u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x33877c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x33877cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338780: 0xc209d38  jal         func_8274E0
    ctx->pc = 0x338780u;
    SET_GPR_U32(ctx, 31, 0x338788u);
    ctx->pc = 0x338784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338780u;
    // 0x338784: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8274E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8274E0u, 0x338780u, 0x338788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338788u;
label_338788:
    // 0x338788: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x338788u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33878c:
    // 0x33878c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33878cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x338790: 0x3e00008  jr          $ra
    ctx->pc = 0x338790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x338794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338790u;
        // 0x338794: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x338790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x338798u;
}
