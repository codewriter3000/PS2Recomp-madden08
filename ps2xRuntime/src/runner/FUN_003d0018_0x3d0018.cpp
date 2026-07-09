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

// Function: FUN_003d0018
// Address: 0x3d0018 - 0x3d006c
void FUN_003d0018_0x3d0018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d0018_0x3d0018");
#endif

    switch (ctx->pc) {
        case 0x3d0044u: goto label_3d0044;
        case 0x3d0058u: goto label_3d0058;
        default: break;
    }

    ctx->pc = 0x3d0018u;

    // 0x3d0018: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d0018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3d001c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d001cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3d0020: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d0020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3d0024: 0x244233f0  addiu       $v0, $v0, 0x33F0
    ctx->pc = 0x3d0024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13296));
    // 0x3d0028: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d0028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3d002c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d002cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0030: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d0030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d0034: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d0034u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0038: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3d0038u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3d003c: 0xc115cda  jal         func_457368
    ctx->pc = 0x3D003Cu;
    SET_GPR_U32(ctx, 31, 0x3D0044u);
    ctx->pc = 0x3D0040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D003Cu;
    // 0x3d0040: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3D003Cu, 0x3D0044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0044u;
label_3d0044:
    // 0x3d0044: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d0044u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3d0048: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D0048u;
    {
        const bool branch_taken_0x3d0048 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D004Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0048u;
        // 0x3d004c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d0048) {
            ctx->pc = 0x3D005Cu;
            goto label_3d005c;
        }
    }
    ctx->pc = 0x3D0050u;
    // 0x3d0050: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3D0050u;
    SET_GPR_U32(ctx, 31, 0x3D0058u);
    ctx->pc = 0x3D0054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0050u;
    // 0x3d0054: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3D0050u, 0x3D0058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0058u;
label_3d0058:
    // 0x3d0058: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d0058u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d005c:
    // 0x3d005c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d005cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d0060: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d0060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d0064: 0x3e00008  jr          $ra
    ctx->pc = 0x3D0064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D0068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0064u;
        // 0x3d0068: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D0064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D006Cu;
}
