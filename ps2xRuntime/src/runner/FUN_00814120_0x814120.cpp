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

// Function: FUN_00814120
// Address: 0x814120 - 0x814190
void FUN_00814120_0x814120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00814120_0x814120");
#endif

    switch (ctx->pc) {
        case 0x81414cu: goto label_81414c;
        case 0x814160u: goto label_814160;
        default: break;
    }

    ctx->pc = 0x814120u;

    // 0x814120: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x814120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x814124: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x814124u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814128: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x814128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x81412c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x81412cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x814130: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x814130u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814134: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x814134u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814138: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x814138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81413c: 0xae300008  sw          $s0, 0x8($s1)
    ctx->pc = 0x81413cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
    // 0x814140: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x814140u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814144: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x814144u;
    SET_GPR_U32(ctx, 31, 0x81414Cu);
    ctx->pc = 0x814148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x814144u;
    // 0x814148: 0x102080  sll         $a0, $s0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x814144u, 0x81414Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81414Cu;
label_81414c:
    // 0x81414c: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x81414cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x814150: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x814150u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x814154: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x814154u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x814158: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x814158u;
    {
        const bool branch_taken_0x814158 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x81415Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814158u;
        // 0x81415c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814158) {
            ctx->pc = 0x81417Cu;
            goto label_81417c;
        }
    }
    ctx->pc = 0x814160u;
label_814160:
    // 0x814160: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x814160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x814164: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x814164u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x814168: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x814168u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x81416c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x81416cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x814170: 0xb0202b  sltu        $a0, $a1, $s0
    ctx->pc = 0x814170u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x814174: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x814174u;
    {
        const bool branch_taken_0x814174 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x814178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814174u;
        // 0x814178: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814174) {
            ctx->pc = 0x814160u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_814160;
        }
    }
    ctx->pc = 0x81417Cu;
label_81417c:
    // 0x81417c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x81417cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x814180: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x814180u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x814184: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x814184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x814188: 0x3e00008  jr          $ra
    ctx->pc = 0x814188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81418Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814188u;
        // 0x81418c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x814188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x814190u;
}
