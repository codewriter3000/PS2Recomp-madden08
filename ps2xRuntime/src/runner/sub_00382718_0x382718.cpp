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

// Function: sub_00382718
// Address: 0x382718 - 0x382750
void sub_00382718_0x382718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00382718_0x382718");
#endif

    switch (ctx->pc) {
        case 0x382718u: goto label_382718;
        case 0x38271cu: goto label_38271c;
        case 0x382720u: goto label_382720;
        case 0x382724u: goto label_382724;
        case 0x382728u: goto label_382728;
        case 0x38272cu: goto label_38272c;
        case 0x382730u: goto label_382730;
        case 0x382734u: goto label_382734;
        case 0x382738u: goto label_382738;
        case 0x38273cu: goto label_38273c;
        case 0x382740u: goto label_382740;
        case 0x382744u: goto label_382744;
        case 0x382748u: goto label_382748;
        case 0x38274cu: goto label_38274c;
        default: break;
    }

    ctx->pc = 0x382718u;

label_382718:
    // 0x382718: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x382718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38271c:
    // 0x38271c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38271cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_382720:
    // 0x382720: 0x8c840020  lw          $a0, 0x20($a0)
    ctx->pc = 0x382720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_382724:
    // 0x382724: 0xc116efa  jal         func_45BBE8
label_382728:
    if (ctx->pc == 0x382728u) {
        ctx->pc = 0x382728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382724u;
        // 0x382728: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38272Cu;
        goto label_38272c;
    }
    ctx->pc = 0x382724u;
    SET_GPR_U32(ctx, 31, 0x38272Cu);
    ctx->pc = 0x382728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382724u;
    // 0x382728: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x382724u, 0x38272Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38272Cu;
label_38272c:
    // 0x38272c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38272cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_382730:
    // 0x382730: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x382730u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_382734:
    // 0x382734: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x382734u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_382738:
    // 0x382738: 0xa0f809  jalr        $a1
label_38273c:
    if (ctx->pc == 0x38273Cu) {
        ctx->pc = 0x38273Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382738u;
        // 0x38273c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382740u;
        goto label_382740;
    }
    ctx->pc = 0x382738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x382740u);
        ctx->pc = 0x38273Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382738u;
        // 0x38273c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382738u, 0x382740u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x382740u;
label_382740:
    // 0x382740: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x382740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_382744:
    // 0x382744: 0x3e00008  jr          $ra
label_382748:
    if (ctx->pc == 0x382748u) {
        ctx->pc = 0x382748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382744u;
        // 0x382748: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38274Cu;
        goto label_38274c;
    }
    ctx->pc = 0x382744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x382748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382744u;
        // 0x382748: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38274Cu;
label_38274c:
    // 0x38274c: 0x0  nop
    ctx->pc = 0x38274cu;
    // NOP
}
