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

// Function: sub_00387240
// Address: 0x387240 - 0x387290
void sub_00387240_0x387240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00387240_0x387240");
#endif

    switch (ctx->pc) {
        case 0x387240u: goto label_387240;
        case 0x387244u: goto label_387244;
        case 0x387248u: goto label_387248;
        case 0x38724cu: goto label_38724c;
        case 0x387250u: goto label_387250;
        case 0x387254u: goto label_387254;
        case 0x387258u: goto label_387258;
        case 0x38725cu: goto label_38725c;
        case 0x387260u: goto label_387260;
        case 0x387264u: goto label_387264;
        case 0x387268u: goto label_387268;
        case 0x38726cu: goto label_38726c;
        case 0x387270u: goto label_387270;
        case 0x387274u: goto label_387274;
        case 0x387278u: goto label_387278;
        case 0x38727cu: goto label_38727c;
        case 0x387280u: goto label_387280;
        case 0x387284u: goto label_387284;
        case 0x387288u: goto label_387288;
        case 0x38728cu: goto label_38728c;
        default: break;
    }

    ctx->pc = 0x387240u;

label_387240:
    // 0x387240: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x387240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_387244:
    // 0x387244: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x387244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_387248:
    // 0x387248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x387248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38724c:
    // 0x38724c: 0x8c85002c  lw          $a1, 0x2C($a0)
    ctx->pc = 0x38724cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_387250:
    // 0x387250: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x387250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_387254:
    // 0x387254: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x387254u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_387258:
    // 0x387258: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x387258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_38725c:
    // 0x38725c: 0x40f809  jalr        $v0
label_387260:
    if (ctx->pc == 0x387260u) {
        ctx->pc = 0x387260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38725Cu;
        // 0x387260: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387264u;
        goto label_387264;
    }
    ctx->pc = 0x38725Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x387264u);
        ctx->pc = 0x387260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38725Cu;
        // 0x387260: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38725Cu, 0x387264u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387264u;
label_387264:
    // 0x387264: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x387264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_387268:
    // 0x387268: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_38726c:
    if (ctx->pc == 0x38726Cu) {
        ctx->pc = 0x38726Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387268u;
        // 0x38726c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387270u;
        goto label_387270;
    }
    ctx->pc = 0x387268u;
    {
        const bool branch_taken_0x387268 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x38726Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387268u;
        // 0x38726c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x387268) {
            ctx->pc = 0x38727Cu;
            goto label_38727c;
        }
    }
    ctx->pc = 0x387270u;
label_387270:
    // 0x387270: 0xc0e1740  jal         func_385D00
label_387274:
    if (ctx->pc == 0x387274u) {
        ctx->pc = 0x387274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387270u;
        // 0x387274: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387278u;
        goto label_387278;
    }
    ctx->pc = 0x387270u;
    SET_GPR_U32(ctx, 31, 0x387278u);
    ctx->pc = 0x387274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387270u;
    // 0x387274: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385D00u, 0x387270u, 0x387278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387278u;
label_387278:
    // 0x387278: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x387278u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38727c:
    // 0x38727c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38727cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_387280:
    // 0x387280: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x387280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_387284:
    // 0x387284: 0x3e00008  jr          $ra
label_387288:
    if (ctx->pc == 0x387288u) {
        ctx->pc = 0x387288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387284u;
        // 0x387288: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38728Cu;
        goto label_38728c;
    }
    ctx->pc = 0x387284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x387288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387284u;
        // 0x387288: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38728Cu;
label_38728c:
    // 0x38728c: 0x0  nop
    ctx->pc = 0x38728cu;
    // NOP
}
