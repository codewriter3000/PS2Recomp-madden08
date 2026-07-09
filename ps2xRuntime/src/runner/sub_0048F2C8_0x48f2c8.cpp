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

// Function: sub_0048F2C8
// Address: 0x48f2c8 - 0x48f338
void sub_0048F2C8_0x48f2c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048F2C8_0x48f2c8");
#endif

    switch (ctx->pc) {
        case 0x48f2e0u: goto label_48f2e0;
        case 0x48f2f4u: goto label_48f2f4;
        case 0x48f300u: goto label_48f300;
        case 0x48f30cu: goto label_48f30c;
        case 0x48f320u: goto label_48f320;
        default: break;
    }

    ctx->pc = 0x48f2c8u;

    // 0x48f2c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x48f2c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x48f2cc: 0x8f8489f0  lw          $a0, -0x7610($gp)
    ctx->pc = 0x48f2ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937072)));
    // 0x48f2d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x48f2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x48f2d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48f2d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48f2d8: 0xc206aac  jal         func_81AAB0
    ctx->pc = 0x48F2D8u;
    SET_GPR_U32(ctx, 31, 0x48F2E0u);
    ctx->pc = 0x81AAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81AAB0u, 0x48F2D8u, 0x48F2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48F2E0u;
label_48f2e0:
    // 0x48f2e0: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x48f2e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x48f2e4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x48F2E4u;
    {
        const bool branch_taken_0x48f2e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48F2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F2E4u;
        // 0x48f2e8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f2e4) {
            ctx->pc = 0x48F324u;
            goto label_48f324;
        }
    }
    ctx->pc = 0x48F2ECu;
    // 0x48f2ec: 0xc206aac  jal         func_81AAB0
    ctx->pc = 0x48F2ECu;
    SET_GPR_U32(ctx, 31, 0x48F2F4u);
    ctx->pc = 0x48F2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48F2ECu;
    // 0x48f2f0: 0x8f8489f0  lw          $a0, -0x7610($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937072)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81AAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81AAB0u, 0x48F2ECu, 0x48F2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48F2F4u;
label_48f2f4:
    // 0x48f2f4: 0x8f8489f0  lw          $a0, -0x7610($gp)
    ctx->pc = 0x48f2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937072)));
    // 0x48f2f8: 0xc206a70  jal         func_81A9C0
    ctx->pc = 0x48F2F8u;
    SET_GPR_U32(ctx, 31, 0x48F300u);
    ctx->pc = 0x48F2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48F2F8u;
    // 0x48f2fc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A9C0u, 0x48F2F8u, 0x48F300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48F300u;
label_48f300:
    // 0x48f300: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x48f300u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48f304: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x48F304u;
    SET_GPR_U32(ctx, 31, 0x48F30Cu);
    ctx->pc = 0x48F308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48F304u;
    // 0x48f308: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x48F304u, 0x48F30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48F30Cu;
label_48f30c:
    // 0x48f30c: 0x9605001c  lhu         $a1, 0x1C($s0)
    ctx->pc = 0x48f30cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x48f310: 0x8f8489f0  lw          $a0, -0x7610($gp)
    ctx->pc = 0x48f310u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937072)));
    // 0x48f314: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x48f314u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x48f318: 0xc206a7e  jal         func_81A9F8
    ctx->pc = 0x48F318u;
    SET_GPR_U32(ctx, 31, 0x48F320u);
    ctx->pc = 0x48F31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48F318u;
    // 0x48f31c: 0x2ca50047  sltiu       $a1, $a1, 0x47 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)71) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A9F8u, 0x48F318u, 0x48F320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48F320u;
label_48f320:
    // 0x48f320: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x48f320u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_48f324:
    // 0x48f324: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48f324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48f328: 0x3e00008  jr          $ra
    ctx->pc = 0x48F328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48F32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F328u;
        // 0x48f32c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48F328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48F330u;
    // 0x48f330: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x48f330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x48f334: 0x0  nop
    ctx->pc = 0x48f334u;
    // NOP
}
