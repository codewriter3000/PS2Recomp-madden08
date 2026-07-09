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

// Function: sub_0070AB48
// Address: 0x70ab48 - 0x70abd8
void sub_0070AB48_0x70ab48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070AB48_0x70ab48");
#endif

    switch (ctx->pc) {
        case 0x70ab5cu: goto label_70ab5c;
        case 0x70ab64u: goto label_70ab64;
        case 0x70ab80u: goto label_70ab80;
        case 0x70ab88u: goto label_70ab88;
        case 0x70ab98u: goto label_70ab98;
        case 0x70aba4u: goto label_70aba4;
        case 0x70abbcu: goto label_70abbc;
        case 0x70abc4u: goto label_70abc4;
        default: break;
    }

    ctx->pc = 0x70ab48u;

    // 0x70ab48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x70ab48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x70ab4c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x70ab4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x70ab50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70ab50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70ab54: 0xc1c2944  jal         func_70A510
    ctx->pc = 0x70AB54u;
    SET_GPR_U32(ctx, 31, 0x70AB5Cu);
    ctx->pc = 0x70AB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70AB54u;
    // 0x70ab58: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70A510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70A510u, 0x70AB54u, 0x70AB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AB5Cu;
label_70ab5c:
    // 0x70ab5c: 0xc0b46bc  jal         func_2D1AF0
    ctx->pc = 0x70AB5Cu;
    SET_GPR_U32(ctx, 31, 0x70AB64u);
    ctx->pc = 0x2D1AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1AF0u, 0x70AB5Cu, 0x70AB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AB64u;
label_70ab64:
    // 0x70ab64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70ab64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ab68: 0x8f83cad0  lw          $v1, -0x3530($gp)
    ctx->pc = 0x70ab68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953680)));
    // 0x70ab6c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x70ab6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x70ab70: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x70AB70u;
    {
        const bool branch_taken_0x70ab70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x70AB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70AB70u;
        // 0x70ab74: 0xaf84cad8  sw          $a0, -0x3528($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953688), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ab70) {
            ctx->pc = 0x70ABACu;
            goto label_70abac;
        }
    }
    ctx->pc = 0x70AB78u;
    // 0x70ab78: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x70AB78u;
    {
        const bool branch_taken_0x70ab78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x70ab78) {
            ctx->pc = 0x70ABACu;
            goto label_70abac;
        }
    }
    ctx->pc = 0x70AB80u;
label_70ab80:
    // 0x70ab80: 0xc0b4722  jal         func_2D1C88
    ctx->pc = 0x70AB80u;
    SET_GPR_U32(ctx, 31, 0x70AB88u);
    ctx->pc = 0x70AB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70AB80u;
    // 0x70ab84: 0x8f84cad8  lw          $a0, -0x3528($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953688)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1C88u, 0x70AB80u, 0x70AB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AB88u;
label_70ab88:
    // 0x70ab88: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x70ab88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x70ab8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x70ab8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ab90: 0xc1ec73e  jal         func_7B1CF8
    ctx->pc = 0x70AB90u;
    SET_GPR_U32(ctx, 31, 0x70AB98u);
    ctx->pc = 0x70AB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70AB90u;
    // 0x70ab94: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1CF8u, 0x70AB90u, 0x70AB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AB98u;
label_70ab98:
    // 0x70ab98: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x70ab98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x70ab9c: 0xc1ec76a  jal         func_7B1DA8
    ctx->pc = 0x70AB9Cu;
    SET_GPR_U32(ctx, 31, 0x70ABA4u);
    ctx->pc = 0x70ABA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70AB9Cu;
    // 0x70aba0: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1DA8u, 0x70AB9Cu, 0x70ABA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70ABA4u;
label_70aba4:
    // 0x70aba4: 0x1200fff6  beqz        $s0, . + 4 + (-0xA << 2)
    ctx->pc = 0x70ABA4u;
    {
        const bool branch_taken_0x70aba4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x70aba4) {
            ctx->pc = 0x70AB80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70ab80;
        }
    }
    ctx->pc = 0x70ABACu;
label_70abac:
    // 0x70abac: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x70ABACu;
    {
        const bool branch_taken_0x70abac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x70ABB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70ABACu;
        // 0x70abb0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70abac) {
            ctx->pc = 0x70ABC8u;
            goto label_70abc8;
        }
    }
    ctx->pc = 0x70ABB4u;
    // 0x70abb4: 0xc0b4774  jal         func_2D1DD0
    ctx->pc = 0x70ABB4u;
    SET_GPR_U32(ctx, 31, 0x70ABBCu);
    ctx->pc = 0x70ABB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70ABB4u;
    // 0x70abb8: 0x8f84cad8  lw          $a0, -0x3528($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953688)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1DD0u, 0x70ABB4u, 0x70ABBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70ABBCu;
label_70abbc:
    // 0x70abbc: 0xc1c2950  jal         func_70A540
    ctx->pc = 0x70ABBCu;
    SET_GPR_U32(ctx, 31, 0x70ABC4u);
    ctx->pc = 0x70A540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70A540u, 0x70ABBCu, 0x70ABC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70ABC4u;
label_70abc4:
    // 0x70abc4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x70abc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_70abc8:
    // 0x70abc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70abc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70abcc: 0x3e00008  jr          $ra
    ctx->pc = 0x70ABCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70ABD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70ABCCu;
        // 0x70abd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70ABCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70ABD4u;
    // 0x70abd4: 0x0  nop
    ctx->pc = 0x70abd4u;
    // NOP
}
