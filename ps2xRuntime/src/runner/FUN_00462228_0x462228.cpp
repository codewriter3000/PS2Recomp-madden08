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

// Function: FUN_00462228
// Address: 0x462228 - 0x46226c
void FUN_00462228_0x462228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00462228_0x462228");
#endif

    switch (ctx->pc) {
        case 0x462228u: goto label_462228;
        case 0x46222cu: goto label_46222c;
        case 0x462230u: goto label_462230;
        case 0x462234u: goto label_462234;
        case 0x462238u: goto label_462238;
        case 0x46223cu: goto label_46223c;
        case 0x462240u: goto label_462240;
        case 0x462244u: goto label_462244;
        case 0x462248u: goto label_462248;
        case 0x46224cu: goto label_46224c;
        case 0x462250u: goto label_462250;
        case 0x462254u: goto label_462254;
        case 0x462258u: goto label_462258;
        case 0x46225cu: goto label_46225c;
        case 0x462260u: goto label_462260;
        case 0x462264u: goto label_462264;
        case 0x462268u: goto label_462268;
        default: break;
    }

    ctx->pc = 0x462228u;

label_462228:
    // 0x462228: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x462228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_46222c:
    // 0x46222c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x46222cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_462230:
    // 0x462230: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x462230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_462234:
    // 0x462234: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x462234u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_462238:
    // 0x462238: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x462238u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_46223c:
    // 0x46223c: 0xc102b90  jal         func_40AE40
label_462240:
    if (ctx->pc == 0x462240u) {
        ctx->pc = 0x462240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46223Cu;
        // 0x462240: 0x8e05003c  lw          $a1, 0x3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462244u;
        goto label_462244;
    }
    ctx->pc = 0x46223Cu;
    SET_GPR_U32(ctx, 31, 0x462244u);
    ctx->pc = 0x462240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46223Cu;
    // 0x462240: 0x8e05003c  lw          $a1, 0x3C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40AE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40AE40u, 0x46223Cu, 0x462244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462244u;
label_462244:
    // 0x462244: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x462244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_462248:
    // 0x462248: 0x26100028  addiu       $s0, $s0, 0x28
    ctx->pc = 0x462248u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_46224c:
    // 0x46224c: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x46224cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_462250:
    // 0x462250: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x462250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_462254:
    // 0x462254: 0x60f809  jalr        $v1
label_462258:
    if (ctx->pc == 0x462258u) {
        ctx->pc = 0x462258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462254u;
        // 0x462258: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46225Cu;
        goto label_46225c;
    }
    ctx->pc = 0x462254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x46225Cu);
        ctx->pc = 0x462258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462254u;
        // 0x462258: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462254u, 0x46225Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46225Cu;
label_46225c:
    // 0x46225c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x46225cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_462260:
    // 0x462260: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x462260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_462264:
    // 0x462264: 0x3e00008  jr          $ra
label_462268:
    if (ctx->pc == 0x462268u) {
        ctx->pc = 0x462268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462264u;
        // 0x462268: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46226Cu;
        goto label_fallthrough_0x462264;
    }
    ctx->pc = 0x462264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x462268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462264u;
        // 0x462268: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x462264:
    ctx->pc = 0x46226Cu;
}
