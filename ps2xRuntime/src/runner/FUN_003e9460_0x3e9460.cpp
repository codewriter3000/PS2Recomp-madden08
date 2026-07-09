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

// Function: FUN_003e9460
// Address: 0x3e9460 - 0x3e94e0
void FUN_003e9460_0x3e9460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e9460_0x3e9460");
#endif

    switch (ctx->pc) {
        case 0x3e9498u: goto label_3e9498;
        case 0x3e94b8u: goto label_3e94b8;
        case 0x3e94c0u: goto label_3e94c0;
        case 0x3e94ccu: goto label_3e94cc;
        default: break;
    }

    ctx->pc = 0x3e9460u;

    // 0x3e9460: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3e9460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3e9464: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x3e9464u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x3e9468: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3e9468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3e946c: 0x24a57828  addiu       $a1, $a1, 0x7828
    ctx->pc = 0x3e946cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30760));
    // 0x3e9470: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3e9470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3e9474: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e9474u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9478: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e9478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e947c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x3e947cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e9480: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3e9480u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x3e9484: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3e9484u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9488: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x3e9488u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
    // 0x3e948c: 0xae0000e0  sw          $zero, 0xE0($s0)
    ctx->pc = 0x3e948cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 224), GPR_U32(ctx, 0));
    // 0x3e9490: 0xc10154e  jal         func_405538
    ctx->pc = 0x3E9490u;
    SET_GPR_U32(ctx, 31, 0x3E9498u);
    ctx->pc = 0x3E9494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9490u;
    // 0x3e9494: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x405538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x405538u, 0x3E9490u, 0x3E9498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9498u;
label_3e9498:
    // 0x3e9498: 0x8e0300c0  lw          $v1, 0xC0($s0)
    ctx->pc = 0x3e9498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
    // 0x3e949c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E949Cu;
    {
        const bool branch_taken_0x3e949c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E94A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E949Cu;
        // 0x3e94a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e949c) {
            ctx->pc = 0x3E94B8u;
            goto label_3e94b8;
        }
    }
    ctx->pc = 0x3E94A4u;
    // 0x3e94a4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3e94a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3e94a8: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x3e94a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x3e94ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3e94acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e94b0: 0xc101864  jal         func_406190
    ctx->pc = 0x3E94B0u;
    SET_GPR_U32(ctx, 31, 0x3E94B8u);
    ctx->pc = 0x3E94B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E94B0u;
    // 0x3e94b4: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x406190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x406190u, 0x3E94B0u, 0x3E94B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E94B8u;
label_3e94b8:
    // 0x3e94b8: 0xc101862  jal         func_406188
    ctx->pc = 0x3E94B8u;
    SET_GPR_U32(ctx, 31, 0x3E94C0u);
    ctx->pc = 0x3E94BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E94B8u;
    // 0x3e94bc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x406188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x406188u, 0x3E94B8u, 0x3E94C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E94C0u;
label_3e94c0:
    // 0x3e94c0: 0xae110014  sw          $s1, 0x14($s0)
    ctx->pc = 0x3e94c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 17));
    // 0x3e94c4: 0xc0f9aa4  jal         func_3E6A90
    ctx->pc = 0x3E94C4u;
    SET_GPR_U32(ctx, 31, 0x3E94CCu);
    ctx->pc = 0x3E94C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E94C4u;
    // 0x3e94c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6A90u, 0x3E94C4u, 0x3E94CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E94CCu;
label_3e94cc:
    // 0x3e94cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3e94ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e94d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3e94d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e94d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e94d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e94d8: 0x3e00008  jr          $ra
    ctx->pc = 0x3E94D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E94DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E94D8u;
        // 0x3e94dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E94D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E94E0u;
}
