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

// Function: FUN_003ab150
// Address: 0x3ab150 - 0x3ab1b4
void FUN_003ab150_0x3ab150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ab150_0x3ab150");
#endif

    switch (ctx->pc) {
        case 0x3ab180u: goto label_3ab180;
        case 0x3ab18cu: goto label_3ab18c;
        case 0x3ab1a0u: goto label_3ab1a0;
        default: break;
    }

    ctx->pc = 0x3ab150u;

    // 0x3ab150: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ab150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ab154: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ab154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3ab158: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ab158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ab15c: 0x24420f98  addiu       $v0, $v0, 0xF98
    ctx->pc = 0x3ab15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3992));
    // 0x3ab160: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ab160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3ab164: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3ab164u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab168: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ab168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ab16c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ab16cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab170: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3ab170u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3ab174: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3ab174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3ab178: 0xc0eac78  jal         func_3AB1E0
    ctx->pc = 0x3AB178u;
    SET_GPR_U32(ctx, 31, 0x3AB180u);
    ctx->pc = 0x3AB17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB178u;
    // 0x3ab17c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AB1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AB1E0u, 0x3AB178u, 0x3AB180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB180u;
label_3ab180:
    // 0x3ab180: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ab180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab184: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3AB184u;
    SET_GPR_U32(ctx, 31, 0x3AB18Cu);
    ctx->pc = 0x3AB188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB184u;
    // 0x3ab188: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3AB184u, 0x3AB18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB18Cu;
label_3ab18c:
    // 0x3ab18c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3ab18cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3ab190: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AB190u;
    {
        const bool branch_taken_0x3ab190 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AB194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB190u;
        // 0x3ab194: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ab190) {
            ctx->pc = 0x3AB1A0u;
            goto label_3ab1a0;
        }
    }
    ctx->pc = 0x3AB198u;
    // 0x3ab198: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3AB198u;
    SET_GPR_U32(ctx, 31, 0x3AB1A0u);
    ctx->pc = 0x3AB19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB198u;
    // 0x3ab19c: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3AB198u, 0x3AB1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB1A0u;
label_3ab1a0:
    // 0x3ab1a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ab1a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ab1a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ab1a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ab1a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ab1a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ab1ac: 0x3e00008  jr          $ra
    ctx->pc = 0x3AB1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AB1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB1ACu;
        // 0x3ab1b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AB1ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AB1B4u;
}
