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

// Function: FUN_002736e8
// Address: 0x2736e8 - 0x2737b0
void FUN_002736e8_0x2736e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002736e8_0x2736e8");
#endif

    switch (ctx->pc) {
        case 0x273728u: goto label_273728;
        case 0x273744u: goto label_273744;
        case 0x273764u: goto label_273764;
        case 0x27377cu: goto label_27377c;
        default: break;
    }

    ctx->pc = 0x2736e8u;

    // 0x2736e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2736e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2736ec: 0x8f82f078  lw          $v0, -0xF88($gp)
    ctx->pc = 0x2736ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963320)));
    // 0x2736f0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2736f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2736f4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2736f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2736f8: 0x21827  nor         $v1, $zero, $v0
    ctx->pc = 0x2736f8u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x2736fc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2736fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273700: 0x9384f07c  lbu         $a0, -0xF84($gp)
    ctx->pc = 0x273700u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294963324)));
    // 0x273704: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x273704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x273708: 0x3c120088  lui         $s2, 0x88
    ctx->pc = 0x273708u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)136 << 16));
    // 0x27370c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x27370cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x273710: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x273710u;
    {
        const bool branch_taken_0x273710 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x273714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273710u;
        // 0x273714: 0x43880b  movn        $s1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273710) {
            ctx->pc = 0x273768u;
            goto label_273768;
        }
    }
    ctx->pc = 0x273718u;
    // 0x273718: 0x1220000d  beqz        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x273718u;
    {
        const bool branch_taken_0x273718 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x27371Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273718u;
        // 0x27371c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273718) {
            ctx->pc = 0x273750u;
            goto label_273750;
        }
    }
    ctx->pc = 0x273720u;
    // 0x273720: 0x8f83f060  lw          $v1, -0xFA0($gp)
    ctx->pc = 0x273720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963296)));
    // 0x273724: 0x0  nop
    ctx->pc = 0x273724u;
    // NOP
label_273728:
    // 0x273728: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x273728u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x27372c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x27372cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x273730: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x273730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x273734: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x273734u;
    {
        const bool branch_taken_0x273734 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x273738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273734u;
        // 0x273738: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273734) {
            ctx->pc = 0x273744u;
            goto label_273744;
        }
    }
    ctx->pc = 0x27373Cu;
    // 0x27373c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x27373Cu;
    SET_GPR_U32(ctx, 31, 0x273744u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x27373Cu, 0x273744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273744u;
label_273744:
    // 0x273744: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x273744u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x273748: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x273748u;
    {
        const bool branch_taken_0x273748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27374Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273748u;
        // 0x27374c: 0x8f83f060  lw          $v1, -0xFA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963296)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273748) {
            ctx->pc = 0x273728u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_273728;
        }
    }
    ctx->pc = 0x273750u;
label_273750:
    // 0x273750: 0x8f84f060  lw          $a0, -0xFA0($gp)
    ctx->pc = 0x273750u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963296)));
    // 0x273754: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x273754u;
    {
        const bool branch_taken_0x273754 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x273754) {
            ctx->pc = 0x273758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x273754u;
            // 0x273758: 0xa380f07c  sb          $zero, -0xF84($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294963324), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x273768u;
            goto label_273768;
        }
    }
    ctx->pc = 0x27375Cu;
    // 0x27375c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x27375Cu;
    SET_GPR_U32(ctx, 31, 0x273764u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x27375Cu, 0x273764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273764u;
label_273764:
    // 0x273764: 0xa380f07c  sb          $zero, -0xF84($gp)
    ctx->pc = 0x273764u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294963324), (uint8_t)GPR_U32(ctx, 0));
label_273768:
    // 0x273768: 0x8e425600  lw          $v0, 0x5600($s2)
    ctx->pc = 0x273768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 22016)));
    // 0x27376c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x27376Cu;
    {
        const bool branch_taken_0x27376c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x273770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27376Cu;
        // 0x273770: 0x26505600  addiu       $s0, $s2, 0x5600 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 22016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27376c) {
            ctx->pc = 0x273798u;
            goto label_273798;
        }
    }
    ctx->pc = 0x273774u;
    // 0x273774: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x273774u;
    SET_GPR_U32(ctx, 31, 0x27377Cu);
    ctx->pc = 0x273778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273774u;
    // 0x273778: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x273774u, 0x27377Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27377Cu;
label_27377c:
    // 0x27377c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x27377cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x273780: 0xae405600  sw          $zero, 0x5600($s2)
    ctx->pc = 0x273780u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 22016), GPR_U32(ctx, 0));
    // 0x273784: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x273784u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x273788: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x273788u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x27378c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x27378cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x273790: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x273790u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x273794: 0xaf80f078  sw          $zero, -0xF88($gp)
    ctx->pc = 0x273794u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963320), GPR_U32(ctx, 0));
label_273798:
    // 0x273798: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x273798u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27379c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x27379cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2737a0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2737a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2737a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2737a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2737a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2737A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2737ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2737A8u;
        // 0x2737ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2737A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2737B0u;
}
