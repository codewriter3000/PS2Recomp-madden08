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

// Function: sub_00248708
// Address: 0x248708 - 0x2487d8
void sub_00248708_0x248708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00248708_0x248708");
#endif

    switch (ctx->pc) {
        case 0x24878cu: goto label_24878c;
        case 0x2487c8u: goto label_2487c8;
        default: break;
    }

    ctx->pc = 0x248708u;

    // 0x248708: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x248708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x24870c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24870cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x248710: 0x9043ba90  lbu         $v1, -0x4570($v0)
    ctx->pc = 0x248710u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90BA90u));
    // 0x248714: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x248714u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248718: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x248718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24871c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x24871cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x248720: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x248720u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x248724: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x248724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x248728: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x248728u;
    {
        const bool branch_taken_0x248728 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x24872Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248728u;
        // 0x24872c: 0xa0c30000  sb          $v1, 0x0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248728) {
            ctx->pc = 0x24876Cu;
            goto label_24876c;
        }
    }
    ctx->pc = 0x248730u;
    // 0x248730: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x248730u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x248734: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x248734u;
    {
        const bool branch_taken_0x248734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x248734) {
            ctx->pc = 0x248738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x248734u;
            // 0x248738: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24874Cu;
            goto label_24874c;
        }
    }
    ctx->pc = 0x24873Cu;
    // 0x24873c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x24873Cu;
    {
        const bool branch_taken_0x24873c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x248740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24873Cu;
        // 0x248740: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24873c) {
            ctx->pc = 0x24875Cu;
            goto label_24875c;
        }
    }
    ctx->pc = 0x248744u;
    // 0x248744: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x248744u;
    {
        const bool branch_taken_0x248744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x248744) {
            ctx->pc = 0x2487CCu;
            goto label_2487cc;
        }
    }
    ctx->pc = 0x24874Cu;
label_24874c:
    // 0x24874c: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x24874Cu;
    {
        const bool branch_taken_0x24874c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x248750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24874Cu;
        // 0x248750: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24874c) {
            ctx->pc = 0x248794u;
            goto label_248794;
        }
    }
    ctx->pc = 0x248754u;
    // 0x248754: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x248754u;
    {
        const bool branch_taken_0x248754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x248754) {
            ctx->pc = 0x2487CCu;
            goto label_2487cc;
        }
    }
    ctx->pc = 0x24875Cu;
label_24875c:
    // 0x24875c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x24875cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x248760: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x248760u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x248764: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x248764u;
    {
        const bool branch_taken_0x248764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248764u;
        // 0x248768: 0x24420970  addiu       $v0, $v0, 0x970 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248764) {
            ctx->pc = 0x248778u;
            goto label_248778;
        }
    }
    ctx->pc = 0x24876Cu;
label_24876c:
    // 0x24876c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x24876cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x248770: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x248770u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x248774: 0x24420950  addiu       $v0, $v0, 0x950
    ctx->pc = 0x248774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2384));
label_248778:
    // 0x248778: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x248778u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24877c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24877cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x248780: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x248780u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248784: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x248784u;
    SET_GPR_U32(ctx, 31, 0x24878Cu);
    ctx->pc = 0x248788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248784u;
    // 0x248788: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x248784u, 0x24878Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24878Cu;
label_24878c:
    // 0x24878c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x24878Cu;
    {
        const bool branch_taken_0x24878c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24878Cu;
        // 0x248790: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24878c) {
            ctx->pc = 0x2487CCu;
            goto label_2487cc;
        }
    }
    ctx->pc = 0x248794u;
label_248794:
    // 0x248794: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x248794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x248798: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x248798u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x24879c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x24879cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x2487a0: 0x24420970  addiu       $v0, $v0, 0x970
    ctx->pc = 0x2487a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2416));
    // 0x2487a4: 0x24840950  addiu       $a0, $a0, 0x950
    ctx->pc = 0x2487a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2384));
    // 0x2487a8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2487a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2487ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2487acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2487b0: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x2487b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2487b4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2487b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2487b8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2487b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2487bc: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x2487bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2487c0: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x2487C0u;
    SET_GPR_U32(ctx, 31, 0x2487C8u);
    ctx->pc = 0x2487C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2487C0u;
    // 0x2487c4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x2487C0u, 0x2487C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2487C8u;
label_2487c8:
    // 0x2487c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2487c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2487cc:
    // 0x2487cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2487CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2487D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2487CCu;
        // 0x2487d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2487CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2487D4u;
    // 0x2487d4: 0x0  nop
    ctx->pc = 0x2487d4u;
    // NOP
}
