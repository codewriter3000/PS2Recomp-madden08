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

// Function: FUN_00755038
// Address: 0x755038 - 0x7550a8
void FUN_00755038_0x755038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00755038_0x755038");
#endif

    switch (ctx->pc) {
        case 0x755064u: goto label_755064;
        default: break;
    }

    ctx->pc = 0x755038u;

    // 0x755038: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x755038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x75503c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x75503cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x755040: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x755040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x755044: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x755044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x755048: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x755048u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75504c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x75504cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x755050: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x755050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x755054: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x755054u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755058: 0xa2230003  sb          $v1, 0x3($s1)
    ctx->pc = 0x755058u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x75505c: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x75505Cu;
    SET_GPR_U32(ctx, 31, 0x755064u);
    ctx->pc = 0x755060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75505Cu;
    // 0x755060: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x75505Cu, 0x755064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x755064u;
label_755064:
    // 0x755064: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x755064u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x755068: 0x108140  sll         $s0, $s0, 5
    ctx->pc = 0x755068u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x75506c: 0x2463a5f0  addiu       $v1, $v1, -0x5A10
    ctx->pc = 0x75506cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944240));
    // 0x755070: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x755070u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x755074: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x755074u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x755078: 0x3c045000  lui         $a0, 0x5000
    ctx->pc = 0x755078u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20480 << 16));
    // 0x75507c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x75507cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x755080: 0x34840002  ori         $a0, $a0, 0x2
    ctx->pc = 0x755080u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
    // 0x755084: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x755084u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x755088: 0x26220010  addiu       $v0, $s1, 0x10
    ctx->pc = 0x755088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x75508c: 0xae24000c  sw          $a0, 0xC($s1)
    ctx->pc = 0x75508cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 4));
    // 0x755090: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x755090u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x755094: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x755094u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x755098: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x755098u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75509c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75509cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7550a0: 0x3e00008  jr          $ra
    ctx->pc = 0x7550A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7550A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7550A0u;
        // 0x7550a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7550A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7550A8u;
}
