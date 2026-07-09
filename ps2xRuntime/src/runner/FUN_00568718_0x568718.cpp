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

// Function: FUN_00568718
// Address: 0x568718 - 0x5687b0
void FUN_00568718_0x568718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00568718_0x568718");
#endif

    switch (ctx->pc) {
        case 0x568744u: goto label_568744;
        case 0x56876cu: goto label_56876c;
        case 0x56878cu: goto label_56878c;
        default: break;
    }

    ctx->pc = 0x568718u;

    // 0x568718: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x568718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x56871c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x56871cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x568720: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x568720u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x568724: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x568724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x568728: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x568728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x56872c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x56872cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x568730: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x568730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x568734: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x568734u;
    {
        const bool branch_taken_0x568734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x568738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568734u;
        // 0x568738: 0x309100ff  andi        $s1, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x568734) {
            ctx->pc = 0x56874Cu;
            goto label_56874c;
        }
    }
    ctx->pc = 0x56873Cu;
    // 0x56873c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x56873Cu;
    SET_GPR_U32(ctx, 31, 0x568744u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x56873Cu, 0x568744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568744u;
label_568744:
    // 0x568744: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x568744u;
    {
        const bool branch_taken_0x568744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x568748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568744u;
        // 0x568748: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x568744) {
            ctx->pc = 0x568754u;
            goto label_568754;
        }
    }
    ctx->pc = 0x56874Cu;
label_56874c:
    // 0x56874c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x56874cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568750: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x568750u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_568754:
    // 0x568754: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x568754u;
    {
        const bool branch_taken_0x568754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x568754) {
            ctx->pc = 0x568764u;
            goto label_568764;
        }
    }
    ctx->pc = 0x56875Cu;
    // 0x56875c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x56875Cu;
    {
        const bool branch_taken_0x56875c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x568760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56875Cu;
        // 0x568760: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56875c) {
            ctx->pc = 0x568798u;
            goto label_568798;
        }
    }
    ctx->pc = 0x568764u;
label_568764:
    // 0x568764: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x568764u;
    SET_GPR_U32(ctx, 31, 0x56876Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x568764u, 0x56876Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56876Cu;
label_56876c:
    // 0x56876c: 0x1622000b  bne         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x56876Cu;
    {
        const bool branch_taken_0x56876c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x568770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56876Cu;
        // 0x568770: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56876c) {
            ctx->pc = 0x56879Cu;
            goto label_56879c;
        }
    }
    ctx->pc = 0x568774u;
    // 0x568774: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x568774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x568778: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x568778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56877c: 0x8c43015c  lw          $v1, 0x15C($v0)
    ctx->pc = 0x56877cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 348)));
    // 0x568780: 0x38630002  xori        $v1, $v1, 0x2
    ctx->pc = 0x568780u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x568784: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x568784u;
    SET_GPR_U32(ctx, 31, 0x56878Cu);
    ctx->pc = 0x568788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568784u;
    // 0x568788: 0x3800a  movz        $s0, $zero, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x568784u, 0x56878Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56878Cu;
label_56878c:
    // 0x56878c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x56878cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x568790: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x568790u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x568794: 0x3800a  movz        $s0, $zero, $v1
    ctx->pc = 0x568794u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_568798:
    // 0x568798: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x568798u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_56879c:
    // 0x56879c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x56879cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5687a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5687a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5687a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5687a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5687a8: 0x3e00008  jr          $ra
    ctx->pc = 0x5687A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5687ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5687A8u;
        // 0x5687ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5687A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5687B0u;
}
