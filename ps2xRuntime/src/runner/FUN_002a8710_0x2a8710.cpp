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

// Function: FUN_002a8710
// Address: 0x2a8710 - 0x2a8790
void FUN_002a8710_0x2a8710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a8710_0x2a8710");
#endif

    switch (ctx->pc) {
        case 0x2a8738u: goto label_2a8738;
        case 0x2a8770u: goto label_2a8770;
        default: break;
    }

    ctx->pc = 0x2a8710u;

    // 0x2a8710: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2a8710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2a8714: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2a8714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2a8718: 0x3c110088  lui         $s1, 0x88
    ctx->pc = 0x2a8718u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
    // 0x2a871c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2a871cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2a8720: 0x8e2260a0  lw          $v0, 0x60A0($s1)
    ctx->pc = 0x2a8720u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8860A0u));
    // 0x2a8724: 0x263060a0  addiu       $s0, $s1, 0x60A0
    ctx->pc = 0x2a8724u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 24736));
    // 0x2a8728: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A8728u;
    {
        const bool branch_taken_0x2a8728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A872Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8728u;
        // 0x2a872c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8728) {
            ctx->pc = 0x2A8738u;
            goto label_2a8738;
        }
    }
    ctx->pc = 0x2A8730u;
    // 0x2a8730: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2A8730u;
    SET_GPR_U32(ctx, 31, 0x2A8738u);
    ctx->pc = 0x2A8734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8730u;
    // 0x2a8734: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2A8730u, 0x2A8738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8738u;
label_2a8738:
    // 0x2a8738: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2a8738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2a873c: 0xae2060a0  sw          $zero, 0x60A0($s1)
    ctx->pc = 0x2a873cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24736), GPR_U32(ctx, 0));
    // 0x2a8740: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2a8740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2a8744: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a8744u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a8748: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2a8748u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x2a874c: 0x24a5ecf0  addiu       $a1, $a1, -0x1310
    ctx->pc = 0x2a874cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962416));
    // 0x2a8750: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x2a8750u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2a8754: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2a8754u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8758: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2a8758u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x2a875c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2a875cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8760: 0xaf80ffcc  sw          $zero, -0x34($gp)
    ctx->pc = 0x2a8760u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967244), GPR_U32(ctx, 0));
    // 0x2a8764: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2a8764u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8768: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A8768u;
    SET_GPR_U32(ctx, 31, 0x2A8770u);
    ctx->pc = 0x2A876Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8768u;
    // 0x2a876c: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A8768u, 0x2A8770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8770u;
label_2a8770:
    // 0x2a8770: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A8770u;
    {
        const bool branch_taken_0x2a8770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A8774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8770u;
        // 0x2a8774: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8770) {
            ctx->pc = 0x2A8780u;
            goto label_2a8780;
        }
    }
    ctx->pc = 0x2A8778u;
    // 0x2a8778: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2a8778u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a877c: 0xaf82ffcc  sw          $v0, -0x34($gp)
    ctx->pc = 0x2a877cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967244), GPR_U32(ctx, 2));
label_2a8780:
    // 0x2a8780: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2a8780u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a8784: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a8784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a8788: 0x3e00008  jr          $ra
    ctx->pc = 0x2A8788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A878Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8788u;
        // 0x2a878c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A8788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A8790u;
}
