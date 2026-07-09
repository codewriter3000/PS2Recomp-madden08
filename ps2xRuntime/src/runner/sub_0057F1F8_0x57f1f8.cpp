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

// Function: sub_0057F1F8
// Address: 0x57f1f8 - 0x57f268
void sub_0057F1F8_0x57f1f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057F1F8_0x57f1f8");
#endif

    switch (ctx->pc) {
        case 0x57f21cu: goto label_57f21c;
        case 0x57f23cu: goto label_57f23c;
        case 0x57f254u: goto label_57f254;
        default: break;
    }

    ctx->pc = 0x57f1f8u;

    // 0x57f1f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x57f1f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x57f1fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x57f1fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x57f200: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57f200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57f204: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x57f204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f208: 0x8e040d10  lw          $a0, 0xD10($s0)
    ctx->pc = 0x57f208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3344)));
    // 0x57f20c: 0x50800012  beql        $a0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x57F20Cu;
    {
        const bool branch_taken_0x57f20c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x57f20c) {
            ctx->pc = 0x57F210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57F20Cu;
            // 0x57f210: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57F258u;
            goto label_57f258;
        }
    }
    ctx->pc = 0x57F214u;
    // 0x57f214: 0xc1d6284  jal         func_758A10
    ctx->pc = 0x57F214u;
    SET_GPR_U32(ctx, 31, 0x57F21Cu);
    ctx->pc = 0x758A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758A10u, 0x57F214u, 0x57F21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F21Cu;
label_57f21c:
    // 0x57f21c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x57f21cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f220: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x57F220u;
    {
        const bool branch_taken_0x57f220 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x57F224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F220u;
        // 0x57f224: 0x26040f29  addiu       $a0, $s0, 0xF29 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3881));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57f220) {
            ctx->pc = 0x57F244u;
            goto label_57f244;
        }
    }
    ctx->pc = 0x57F228u;
    // 0x57f228: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x57f228u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x57f22c: 0x24650005  addiu       $a1, $v1, 0x5
    ctx->pc = 0x57f22cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
    // 0x57f230: 0xa2020f28  sb          $v0, 0xF28($s0)
    ctx->pc = 0x57f230u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3880), (uint8_t)GPR_U32(ctx, 2));
    // 0x57f234: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x57F234u;
    SET_GPR_U32(ctx, 31, 0x57F23Cu);
    ctx->pc = 0x57F238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F234u;
    // 0x57f238: 0x90660004  lbu         $a2, 0x4($v1) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x57F234u, 0x57F23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F23Cu;
label_57f23c:
    // 0x57f23c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x57F23Cu;
    {
        const bool branch_taken_0x57f23c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57F240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F23Cu;
        // 0x57f240: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57f23c) {
            ctx->pc = 0x57F258u;
            goto label_57f258;
        }
    }
    ctx->pc = 0x57F244u;
label_57f244:
    // 0x57f244: 0xa2000f28  sb          $zero, 0xF28($s0)
    ctx->pc = 0x57f244u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3880), (uint8_t)GPR_U32(ctx, 0));
    // 0x57f248: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x57f248u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f24c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x57F24Cu;
    SET_GPR_U32(ctx, 31, 0x57F254u);
    ctx->pc = 0x57F250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F24Cu;
    // 0x57f250: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x57F24Cu, 0x57F254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F254u;
label_57f254:
    // 0x57f254: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x57f254u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_57f258:
    // 0x57f258: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57f258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57f25c: 0x3e00008  jr          $ra
    ctx->pc = 0x57F25Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57F260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F25Cu;
        // 0x57f260: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57F25Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57F264u;
    // 0x57f264: 0x0  nop
    ctx->pc = 0x57f264u;
    // NOP
}
