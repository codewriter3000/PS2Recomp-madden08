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

// Function: sub_007AB988
// Address: 0x7ab988 - 0x7aba00
void sub_007AB988_0x7ab988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AB988_0x7ab988");
#endif

    switch (ctx->pc) {
        case 0x7ab9b0u: goto label_7ab9b0;
        case 0x7ab9ccu: goto label_7ab9cc;
        default: break;
    }

    ctx->pc = 0x7ab988u;

    // 0x7ab988: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7ab988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7ab98c: 0x8f8258c8  lw          $v0, 0x58C8($gp)
    ctx->pc = 0x7ab98cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22728)));
    // 0x7ab990: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7ab990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7ab994: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7ab994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7ab998: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7ab998u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ab99c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7ab99cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7ab9a0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7AB9A0u;
    {
        const bool branch_taken_0x7ab9a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AB9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB9A0u;
        // 0x7ab9a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab9a0) {
            ctx->pc = 0x7AB9E4u;
            goto label_7ab9e4;
        }
    }
    ctx->pc = 0x7AB9A8u;
    // 0x7ab9a8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7ab9a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ab9ac: 0x0  nop
    ctx->pc = 0x7ab9acu;
    // NOP
label_7ab9b0:
    // 0x7ab9b0: 0x8f8258c4  lw          $v0, 0x58C4($gp)
    ctx->pc = 0x7ab9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22724)));
    // 0x7ab9b4: 0x528021  addu        $s0, $v0, $s2
    ctx->pc = 0x7ab9b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x7ab9b8: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x7ab9b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7ab9bc: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7AB9BCu;
    {
        const bool branch_taken_0x7ab9bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AB9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB9BCu;
        // 0x7ab9c0: 0x8f8258c8  lw          $v0, 0x58C8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22728)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab9bc) {
            ctx->pc = 0x7AB9D4u;
            goto label_7ab9d4;
        }
    }
    ctx->pc = 0x7AB9C4u;
    // 0x7ab9c4: 0xc1e9e2c  jal         func_7A78B0
    ctx->pc = 0x7AB9C4u;
    SET_GPR_U32(ctx, 31, 0x7AB9CCu);
    ctx->pc = 0x7AB9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AB9C4u;
    // 0x7ab9c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A78B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A78B0u, 0x7AB9C4u, 0x7AB9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AB9CCu;
label_7ab9cc:
    // 0x7ab9cc: 0xa2000002  sb          $zero, 0x2($s0)
    ctx->pc = 0x7ab9ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x7ab9d0: 0x8f8258c8  lw          $v0, 0x58C8($gp)
    ctx->pc = 0x7ab9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22728)));
label_7ab9d4:
    // 0x7ab9d4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7ab9d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7ab9d8: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7ab9d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7ab9dc: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x7AB9DCu;
    {
        const bool branch_taken_0x7ab9dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AB9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB9DCu;
        // 0x7ab9e0: 0x26520014  addiu       $s2, $s2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab9dc) {
            ctx->pc = 0x7AB9B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ab9b0;
        }
    }
    ctx->pc = 0x7AB9E4u;
label_7ab9e4:
    // 0x7ab9e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7ab9e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ab9e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7ab9e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ab9ec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7ab9ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ab9f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ab9f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ab9f4: 0x3e00008  jr          $ra
    ctx->pc = 0x7AB9F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AB9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB9F4u;
        // 0x7ab9f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AB9F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AB9FCu;
    // 0x7ab9fc: 0x0  nop
    ctx->pc = 0x7ab9fcu;
    // NOP
}
