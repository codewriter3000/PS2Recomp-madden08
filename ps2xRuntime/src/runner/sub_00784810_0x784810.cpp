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

// Function: sub_00784810
// Address: 0x784810 - 0x784890
void sub_00784810_0x784810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00784810_0x784810");
#endif

    switch (ctx->pc) {
        case 0x784834u: goto label_784834;
        case 0x784848u: goto label_784848;
        case 0x784874u: goto label_784874;
        default: break;
    }

    ctx->pc = 0x784810u;

    // 0x784810: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x784810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x784814: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x784814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x784818: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x784818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x78481c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x78481cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x784820: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x784820u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x784824: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x784824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x784828: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x784828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x78482c: 0xc1e11e2  jal         func_784788
    ctx->pc = 0x78482Cu;
    SET_GPR_U32(ctx, 31, 0x784834u);
    ctx->pc = 0x784830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78482Cu;
    // 0x784830: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x784788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784788u, 0x78482Cu, 0x784834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784834u;
label_784834:
    // 0x784834: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x784834u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x784838: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x784838u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78483c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x78483cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x784840: 0xc1e11e2  jal         func_784788
    ctx->pc = 0x784840u;
    SET_GPR_U32(ctx, 31, 0x784848u);
    ctx->pc = 0x784844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x784840u;
    // 0x784844: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x784788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784788u, 0x784840u, 0x784848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784848u;
label_784848:
    // 0x784848: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x784848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78484c: 0x2a22001f  slti        $v0, $s1, 0x1F
    ctx->pc = 0x78484cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x784850: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x784850u;
    {
        const bool branch_taken_0x784850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x784850) {
            ctx->pc = 0x784854u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x784850u;
            // 0x784854: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78486Cu;
            goto label_78486c;
        }
    }
    ctx->pc = 0x784858u;
    // 0x784858: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x784858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x78485c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x78485cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x784860: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x784860u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x784864: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x784864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x784868: 0x62300a  movz        $a2, $v1, $v0
    ctx->pc = 0x784868u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
label_78486c:
    // 0x78486c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x78486Cu;
    SET_GPR_U32(ctx, 31, 0x784874u);
    ctx->pc = 0x784870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78486Cu;
    // 0x784870: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x78486Cu, 0x784874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784874u;
label_784874:
    // 0x784874: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x784874u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x784878: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x784878u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78487c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x78487cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x784880: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x784880u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x784884: 0x3e00008  jr          $ra
    ctx->pc = 0x784884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x784888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784884u;
        // 0x784888: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x784884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78488Cu;
    // 0x78488c: 0x0  nop
    ctx->pc = 0x78488cu;
    // NOP
}
