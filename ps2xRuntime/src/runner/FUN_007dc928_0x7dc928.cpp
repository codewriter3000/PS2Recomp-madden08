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

// Function: FUN_007dc928
// Address: 0x7dc928 - 0x7dc990
void FUN_007dc928_0x7dc928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007dc928_0x7dc928");
#endif

    switch (ctx->pc) {
        case 0x7dc968u: goto label_7dc968;
        case 0x7dc970u: goto label_7dc970;
        case 0x7dc97cu: goto label_7dc97c;
        default: break;
    }

    ctx->pc = 0x7dc928u;

    // 0x7dc928: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7dc928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7dc92c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dc92cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dc930: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7dc930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7dc934: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x7dc934u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x7dc938: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7dc938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7dc93c: 0x34a5ff00  ori         $a1, $a1, 0xFF00
    ctx->pc = 0x7dc93cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65280);
    // 0x7dc940: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dc940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dc944: 0x24519880  addiu       $s1, $v0, -0x6780
    ctx->pc = 0x7dc944u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x7dc948: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7dc948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7dc94c: 0x8e230038  lw          $v1, 0x38($s1)
    ctx->pc = 0x7dc94cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9598B8u));
    // 0x7dc950: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x7dc950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x7dc954: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x7dc954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x7dc958: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7DC958u;
    {
        const bool branch_taken_0x7dc958 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DC95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC958u;
        // 0x7dc95c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc958) {
            ctx->pc = 0x7DC97Cu;
            goto label_7dc97c;
        }
    }
    ctx->pc = 0x7DC960u;
    // 0x7dc960: 0xc1e3278  jal         func_78C9E0
    ctx->pc = 0x7DC960u;
    SET_GPR_U32(ctx, 31, 0x7DC968u);
    ctx->pc = 0x7DC964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DC960u;
    // 0x7dc964: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78C9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78C9E0u, 0x7DC960u, 0x7DC968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC968u;
label_7dc968:
    // 0x7dc968: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7DC968u;
    SET_GPR_U32(ctx, 31, 0x7DC970u);
    ctx->pc = 0x7DC96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DC968u;
    // 0x7dc96c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7DC968u, 0x7DC970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC970u;
label_7dc970:
    // 0x7dc970: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x7dc970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x7dc974: 0xc1ecee0  jal         func_7B3B80
    ctx->pc = 0x7DC974u;
    SET_GPR_U32(ctx, 31, 0x7DC97Cu);
    ctx->pc = 0x7DC978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DC974u;
    // 0x7dc978: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B80u, 0x7DC974u, 0x7DC97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC97Cu;
label_7dc97c:
    // 0x7dc97c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7dc97cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dc980: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7dc980u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dc984: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dc984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dc988: 0x3e00008  jr          $ra
    ctx->pc = 0x7DC988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DC98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC988u;
        // 0x7dc98c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DC988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DC990u;
}
