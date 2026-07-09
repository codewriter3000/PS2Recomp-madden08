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

// Function: FUN_00777730
// Address: 0x777730 - 0x777790
void FUN_00777730_0x777730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00777730_0x777730");
#endif

    switch (ctx->pc) {
        case 0x777754u: goto label_777754;
        default: break;
    }

    ctx->pc = 0x777730u;

    // 0x777730: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x777730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x777734: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x777734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x777738: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x777738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77773c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x77773cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777740: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x777740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x777744: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x777744u;
    {
        const bool branch_taken_0x777744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x777748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777744u;
        // 0x777748: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x777744) {
            ctx->pc = 0x77777Cu;
            goto label_77777c;
        }
    }
    ctx->pc = 0x77774Cu;
    // 0x77774c: 0xc1dd9b2  jal         func_7766C8
    ctx->pc = 0x77774Cu;
    SET_GPR_U32(ctx, 31, 0x777754u);
    ctx->pc = 0x777750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77774Cu;
    // 0x777750: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7766C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7766C8u, 0x77774Cu, 0x777754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777754u;
label_777754:
    // 0x777754: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x777754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x777758: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x777758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x77775c: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x77775cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x777760: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x777760u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x777764: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x777764u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x777768: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x777768u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x77776c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x77776cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x777770: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x777770u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x777774: 0x52a00  sll         $a1, $a1, 8
    ctx->pc = 0x777774u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x777778: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x777778u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
label_77777c:
    // 0x77777c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x77777cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x777780: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x777780u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777784: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x777784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x777788: 0x3e00008  jr          $ra
    ctx->pc = 0x777788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77778Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777788u;
        // 0x77778c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x777788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x777790u;
}
