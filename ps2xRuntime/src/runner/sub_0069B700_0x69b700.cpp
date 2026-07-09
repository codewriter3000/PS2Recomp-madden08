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

// Function: sub_0069B700
// Address: 0x69b700 - 0x69b7a8
void sub_0069B700_0x69b700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069B700_0x69b700");
#endif

    switch (ctx->pc) {
        case 0x69b760u: goto label_69b760;
        case 0x69b77cu: goto label_69b77c;
        case 0x69b78cu: goto label_69b78c;
        default: break;
    }

    ctx->pc = 0x69b700u;

    // 0x69b700: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69b700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69b704: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x69b704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x69b708: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x69b708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x69b70c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x69b70cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x69b710: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69b710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69b714: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x69B714u;
    {
        const bool branch_taken_0x69b714 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x69B718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B714u;
        // 0x69b718: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b714) {
            ctx->pc = 0x69B768u;
            goto label_69b768;
        }
    }
    ctx->pc = 0x69B71Cu;
    // 0x69b71c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x69b71cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x69b720: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x69B720u;
    {
        const bool branch_taken_0x69b720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x69b720) {
            ctx->pc = 0x69B740u;
            goto label_69b740;
        }
    }
    ctx->pc = 0x69B728u;
    // 0x69b728: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x69b728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x69b72c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x69b72cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x69b730: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x69B730u;
    {
        const bool branch_taken_0x69b730 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x69B734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B730u;
        // 0x69b734: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b730) {
            ctx->pc = 0x69B758u;
            goto label_69b758;
        }
    }
    ctx->pc = 0x69B738u;
    // 0x69b738: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x69B738u;
    {
        const bool branch_taken_0x69b738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B738u;
        // 0x69b73c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b738) {
            ctx->pc = 0x69B798u;
            goto label_69b798;
        }
    }
    ctx->pc = 0x69B740u;
label_69b740:
    // 0x69b740: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x69b740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x69b744: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x69b744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x69b748: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x69B748u;
    {
        const bool branch_taken_0x69b748 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x69B74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B748u;
        // 0x69b74c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b748) {
            ctx->pc = 0x69B784u;
            goto label_69b784;
        }
    }
    ctx->pc = 0x69B750u;
    // 0x69b750: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x69B750u;
    {
        const bool branch_taken_0x69b750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B750u;
        // 0x69b754: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b750) {
            ctx->pc = 0x69B798u;
            goto label_69b798;
        }
    }
    ctx->pc = 0x69B758u;
label_69b758:
    // 0x69b758: 0xc179cc8  jal         func_5E7320
    ctx->pc = 0x69B758u;
    SET_GPR_U32(ctx, 31, 0x69B760u);
    ctx->pc = 0x5E7320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7320u, 0x69B758u, 0x69B760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B760u;
label_69b760:
    // 0x69b760: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x69B760u;
    {
        const bool branch_taken_0x69b760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B760u;
        // 0x69b764: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b760) {
            ctx->pc = 0x69B790u;
            goto label_69b790;
        }
    }
    ctx->pc = 0x69B768u;
label_69b768:
    // 0x69b768: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x69b768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x69b76c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x69b76cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x69b770: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x69b770u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x69b774: 0xc179cd0  jal         func_5E7340
    ctx->pc = 0x69B774u;
    SET_GPR_U32(ctx, 31, 0x69B77Cu);
    ctx->pc = 0x69B778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B774u;
    // 0x69b778: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7340u, 0x69B774u, 0x69B77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B77Cu;
label_69b77c:
    // 0x69b77c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x69B77Cu;
    {
        const bool branch_taken_0x69b77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B77Cu;
        // 0x69b780: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b77c) {
            ctx->pc = 0x69B794u;
            goto label_69b794;
        }
    }
    ctx->pc = 0x69B784u;
label_69b784:
    // 0x69b784: 0xc179cda  jal         func_5E7368
    ctx->pc = 0x69B784u;
    SET_GPR_U32(ctx, 31, 0x69B78Cu);
    ctx->pc = 0x5E7368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7368u, 0x69B784u, 0x69B78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B78Cu;
label_69b78c:
    // 0x69b78c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x69b78cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_69b790:
    // 0x69b790: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69b790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_69b794:
    // 0x69b794: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x69b794u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_69b798:
    // 0x69b798: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69b798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69b79c: 0x3e00008  jr          $ra
    ctx->pc = 0x69B79Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69B7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B79Cu;
        // 0x69b7a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69B79Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69B7A4u;
    // 0x69b7a4: 0x0  nop
    ctx->pc = 0x69b7a4u;
    // NOP
}
