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

// Function: sub_003ED0F8
// Address: 0x3ed0f8 - 0x3ed160
void sub_003ED0F8_0x3ed0f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003ED0F8_0x3ed0f8");
#endif

    switch (ctx->pc) {
        case 0x3ed134u: goto label_3ed134;
        case 0x3ed140u: goto label_3ed140;
        default: break;
    }

    ctx->pc = 0x3ed0f8u;

    // 0x3ed0f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ed0f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ed0fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ed0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ed100: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ed100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ed104: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ed104u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed108: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3ed108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3ed10c: 0x5080000e  beql        $a0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x3ED10Cu;
    {
        const bool branch_taken_0x3ed10c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ed10c) {
            ctx->pc = 0x3ED110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3ED10Cu;
            // 0x3ed110: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3ED148u;
            goto label_3ed148;
        }
    }
    ctx->pc = 0x3ED114u;
    // 0x3ed114: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3ed114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3ed118: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x3ED118u;
    {
        const bool branch_taken_0x3ed118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ed118) {
            ctx->pc = 0x3ED11Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3ED118u;
            // 0x3ed11c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3ED148u;
            goto label_3ed148;
        }
    }
    ctx->pc = 0x3ED120u;
    // 0x3ed120: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3ed120u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3ed124: 0x18a00004  blez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3ED124u;
    {
        const bool branch_taken_0x3ed124 = (GPR_S32(ctx, 5) <= 0);
        if (branch_taken_0x3ed124) {
            ctx->pc = 0x3ED138u;
            goto label_3ed138;
        }
    }
    ctx->pc = 0x3ED12Cu;
    // 0x3ed12c: 0xc0f572a  jal         func_3D5CA8
    ctx->pc = 0x3ED12Cu;
    SET_GPR_U32(ctx, 31, 0x3ED134u);
    ctx->pc = 0x3D5CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CA8u, 0x3ED12Cu, 0x3ED134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED134u;
label_3ed134:
    // 0x3ed134: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3ed134u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_3ed138:
    // 0x3ed138: 0xc0fcdca  jal         func_3F3728
    ctx->pc = 0x3ED138u;
    SET_GPR_U32(ctx, 31, 0x3ED140u);
    ctx->pc = 0x3ED13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED138u;
    // 0x3ed13c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F3728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F3728u, 0x3ED138u, 0x3ED140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED140u;
label_3ed140:
    // 0x3ed140: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x3ed140u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x3ed144: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ed144u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ed148:
    // 0x3ed148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ed148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ed14c: 0x3e00008  jr          $ra
    ctx->pc = 0x3ED14Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ED150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED14Cu;
        // 0x3ed150: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ED14Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ED154u;
    // 0x3ed154: 0x0  nop
    ctx->pc = 0x3ed154u;
    // NOP
    // 0x3ed158: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3ed158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3ed15c: 0x0  nop
    ctx->pc = 0x3ed15cu;
    // NOP
}
