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

// Function: FUN_003a4218
// Address: 0x3a4218 - 0x3a4294
void FUN_003a4218_0x3a4218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a4218_0x3a4218");
#endif

    switch (ctx->pc) {
        case 0x3a4238u: goto label_3a4238;
        case 0x3a4244u: goto label_3a4244;
        case 0x3a4258u: goto label_3a4258;
        case 0x3a4268u: goto label_3a4268;
        case 0x3a4278u: goto label_3a4278;
        case 0x3a4280u: goto label_3a4280;
        default: break;
    }

    ctx->pc = 0x3a4218u;

    // 0x3a4218: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a4218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a421c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a421cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a4220: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a4220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a4224: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a4224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a4228: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x3A4228u;
    {
        const bool branch_taken_0x3a4228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A422Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4228u;
        // 0x3a422c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4228) {
            ctx->pc = 0x3A4278u;
            goto label_3a4278;
        }
    }
    ctx->pc = 0x3A4230u;
    // 0x3a4230: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A4230u;
    SET_GPR_U32(ctx, 31, 0x3A4238u);
    ctx->pc = 0x3A4234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4230u;
    // 0x3a4234: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A4230u, 0x3A4238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4238u;
label_3a4238:
    // 0x3a4238: 0x8f9140f8  lw          $s1, 0x40F8($gp)
    ctx->pc = 0x3a4238u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16632)));
    // 0x3a423c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3A423Cu;
    SET_GPR_U32(ctx, 31, 0x3A4244u);
    ctx->pc = 0x3A4240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A423Cu;
    // 0x3a4240: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A423Cu, 0x3A4244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4244u;
label_3a4244:
    // 0x3a4244: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a4244u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a4248: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x3a4248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x3a424c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a424cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a4250: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3A4250u;
    SET_GPR_U32(ctx, 31, 0x3A4258u);
    ctx->pc = 0x3A4254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4250u;
    // 0x3a4254: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A4250u, 0x3A4258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4258u;
label_3a4258:
    // 0x3a4258: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a4258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a425c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a425cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a4260: 0xc0e4efa  jal         func_393BE8
    ctx->pc = 0x3A4260u;
    SET_GPR_U32(ctx, 31, 0x3A4268u);
    ctx->pc = 0x3A4264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4260u;
    // 0x3a4264: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x393BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x393BE8u, 0x3A4260u, 0x3A4268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4268u;
label_3a4268:
    // 0x3a4268: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a4268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a426c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a426cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a4270: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x3A4270u;
    SET_GPR_U32(ctx, 31, 0x3A4278u);
    ctx->pc = 0x3A4274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4270u;
    // 0x3a4274: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3A4270u, 0x3A4278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4278u;
label_3a4278:
    // 0x3a4278: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A4278u;
    SET_GPR_U32(ctx, 31, 0x3A4280u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4278u, 0x3A4280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4280u;
label_3a4280:
    // 0x3a4280: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a4280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a4284: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a4284u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a4288: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a428c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A428Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A428Cu;
        // 0x3a4290: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A428Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4294u;
}
