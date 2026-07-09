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

// Function: FUN_00477268
// Address: 0x477268 - 0x4772d0
void FUN_00477268_0x477268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00477268_0x477268");
#endif

    switch (ctx->pc) {
        case 0x47727cu: goto label_47727c;
        case 0x477298u: goto label_477298;
        case 0x4772a4u: goto label_4772a4;
        case 0x4772acu: goto label_4772ac;
        case 0x4772c0u: goto label_4772c0;
        default: break;
    }

    ctx->pc = 0x477268u;

    // 0x477268: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x477268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x47726c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x47726cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x477270: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x477270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x477274: 0xc11b4b6  jal         func_46D2D8
    ctx->pc = 0x477274u;
    SET_GPR_U32(ctx, 31, 0x47727Cu);
    ctx->pc = 0x477278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x477274u;
    // 0x477278: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46D2D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D2D8u, 0x477274u, 0x47727Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47727Cu;
label_47727c:
    // 0x47727c: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x47727Cu;
    {
        const bool branch_taken_0x47727c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x47727c) {
            ctx->pc = 0x4772A4u;
            goto label_4772a4;
        }
    }
    ctx->pc = 0x477284u;
    // 0x477284: 0x8e021c54  lw          $v0, 0x1C54($s0)
    ctx->pc = 0x477284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7252)));
    // 0x477288: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x477288u;
    {
        const bool branch_taken_0x477288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x477288) {
            ctx->pc = 0x4772A4u;
            goto label_4772a4;
        }
    }
    ctx->pc = 0x477290u;
    // 0x477290: 0xc1c0ef6  jal         func_703BD8
    ctx->pc = 0x477290u;
    SET_GPR_U32(ctx, 31, 0x477298u);
    ctx->pc = 0x703BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BD8u, 0x477290u, 0x477298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477298u;
label_477298:
    // 0x477298: 0x8e051c54  lw          $a1, 0x1C54($s0)
    ctx->pc = 0x477298u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7252)));
    // 0x47729c: 0xc1ebc20  jal         func_7AF080
    ctx->pc = 0x47729Cu;
    SET_GPR_U32(ctx, 31, 0x4772A4u);
    ctx->pc = 0x4772A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47729Cu;
    // 0x4772a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF080u, 0x47729Cu, 0x4772A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4772A4u;
label_4772a4:
    // 0x4772a4: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x4772A4u;
    SET_GPR_U32(ctx, 31, 0x4772ACu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x4772A4u, 0x4772ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4772ACu;
label_4772ac:
    // 0x4772ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4772acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4772b0: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x4772b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4772b4: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x4772b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x4772b8: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x4772B8u;
    SET_GPR_U32(ctx, 31, 0x4772C0u);
    ctx->pc = 0x4772BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4772B8u;
    // 0x4772bc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x4772B8u, 0x4772C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4772C0u;
label_4772c0:
    // 0x4772c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4772c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4772c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4772c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4772c8: 0x3e00008  jr          $ra
    ctx->pc = 0x4772C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4772CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4772C8u;
        // 0x4772cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4772C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4772D0u;
}
