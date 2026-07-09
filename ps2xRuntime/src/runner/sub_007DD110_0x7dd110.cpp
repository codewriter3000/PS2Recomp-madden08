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

// Function: sub_007DD110
// Address: 0x7dd110 - 0x7dd160
void sub_007DD110_0x7dd110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DD110_0x7dd110");
#endif

    switch (ctx->pc) {
        case 0x7dd150u: goto label_7dd150;
        default: break;
    }

    ctx->pc = 0x7dd110u;

    // 0x7dd110: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7dd110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7dd114: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dd114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dd118: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dd118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dd11c: 0x24469880  addiu       $a2, $v0, -0x6780
    ctx->pc = 0x7dd11cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x7dd120: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x7dd120u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x7dd124: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7dd124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7dd128: 0x8cc30038  lw          $v1, 0x38($a2)
    ctx->pc = 0x7dd128u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9598B8u));
    // 0x7dd12c: 0x34a5ff00  ori         $a1, $a1, 0xFF00
    ctx->pc = 0x7dd12cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65280);
    // 0x7dd130: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x7dd130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x7dd134: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x7dd134u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x7dd138: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7DD138u;
    {
        const bool branch_taken_0x7dd138 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DD13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD138u;
        // 0x7dd13c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dd138) {
            ctx->pc = 0x7DD154u;
            goto label_7dd154;
        }
    }
    ctx->pc = 0x7DD140u;
    // 0x7dd140: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x7dd140u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7dd144: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x7dd144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7dd148: 0xc20e9d0  jal         func_83A740
    ctx->pc = 0x7DD148u;
    SET_GPR_U32(ctx, 31, 0x7DD150u);
    ctx->pc = 0x7DD14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD148u;
    // 0x7dd14c: 0x8c440054  lw          $a0, 0x54($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83A740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83A740u, 0x7DD148u, 0x7DD150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD150u;
label_7dd150:
    // 0x7dd150: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dd150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7dd154:
    // 0x7dd154: 0x3e00008  jr          $ra
    ctx->pc = 0x7DD154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DD158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD154u;
        // 0x7dd158: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DD154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DD15Cu;
    // 0x7dd15c: 0x0  nop
    ctx->pc = 0x7dd15cu;
    // NOP
}
