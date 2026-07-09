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

// Function: sub_00797038
// Address: 0x797038 - 0x7970a0
void sub_00797038_0x797038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00797038_0x797038");
#endif

    switch (ctx->pc) {
        case 0x797050u: goto label_797050;
        default: break;
    }

    ctx->pc = 0x797038u;

    // 0x797038: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x797038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x79703c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x79703cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x797040: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x797040u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x797044: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x797044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x797048: 0xc1e4c2c  jal         func_7930B0
    ctx->pc = 0x797048u;
    SET_GPR_U32(ctx, 31, 0x797050u);
    ctx->pc = 0x79704Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x797048u;
    // 0x79704c: 0x24040840  addiu       $a0, $zero, 0x840 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x797048u, 0x797050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x797050u;
label_797050:
    // 0x797050: 0x3c050095  lui         $a1, 0x95
    ctx->pc = 0x797050u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
    // 0x797054: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x797054u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x797058: 0x8ca30838  lw          $v1, 0x838($a1)
    ctx->pc = 0x797058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2104)));
    // 0x79705c: 0x24a60838  addiu       $a2, $a1, 0x838
    ctx->pc = 0x79705cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 2104));
    // 0x797060: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x797060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x797064: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x797064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x797068: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x797068u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x79706c: 0x8ca40838  lw          $a0, 0x838($a1)
    ctx->pc = 0x79706cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2104)));
    // 0x797070: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x797070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x797074: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x797074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x797078: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x797078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x79707c: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x79707cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x797080: 0x2442003f  addiu       $v0, $v0, 0x3F
    ctx->pc = 0x797080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x797084: 0x21182  srl         $v0, $v0, 6
    ctx->pc = 0x797084u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 6));
    // 0x797088: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x797088u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x79708c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x79708cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x797090: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x797090u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x797094: 0x3e00008  jr          $ra
    ctx->pc = 0x797094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x797098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797094u;
        // 0x797098: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x797094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79709Cu;
    // 0x79709c: 0x0  nop
    ctx->pc = 0x79709cu;
    // NOP
}
