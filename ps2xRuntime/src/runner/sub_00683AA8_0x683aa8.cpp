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

// Function: sub_00683AA8
// Address: 0x683aa8 - 0x683b00
void sub_00683AA8_0x683aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00683AA8_0x683aa8");
#endif

    switch (ctx->pc) {
        case 0x683accu: goto label_683acc;
        case 0x683ad8u: goto label_683ad8;
        default: break;
    }

    ctx->pc = 0x683aa8u;

    // 0x683aa8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x683aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x683aac: 0x2882001a  slti        $v0, $a0, 0x1A
    ctx->pc = 0x683aacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x683ab0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x683ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x683ab4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x683ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x683ab8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x683AB8u;
    {
        const bool branch_taken_0x683ab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x683ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683AB8u;
        // 0x683abc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683ab8) {
            ctx->pc = 0x683AE0u;
            goto label_683ae0;
        }
    }
    ctx->pc = 0x683AC0u;
    // 0x683ac0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x683ac0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683ac4: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x683AC4u;
    SET_GPR_U32(ctx, 31, 0x683ACCu);
    ctx->pc = 0x683AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683AC4u;
    // 0x683ac8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x683AC4u, 0x683ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683ACCu;
label_683acc:
    // 0x683acc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x683accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683ad0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x683AD0u;
    SET_GPR_U32(ctx, 31, 0x683AD8u);
    ctx->pc = 0x683AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683AD0u;
    // 0x683ad4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x683AD0u, 0x683AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683AD8u;
label_683ad8:
    // 0x683ad8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x683AD8u;
    {
        const bool branch_taken_0x683ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x683ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683AD8u;
        // 0x683adc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683ad8) {
            ctx->pc = 0x683AF0u;
            goto label_683af0;
        }
    }
    ctx->pc = 0x683AE0u;
label_683ae0:
    // 0x683ae0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x683ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x683ae4: 0x90437f08  lbu         $v1, 0x7F08($v0)
    ctx->pc = 0x683ae4u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x907F08u));
    // 0x683ae8: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x683ae8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x683aec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x683aecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_683af0:
    // 0x683af0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x683af0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x683af4: 0x3e00008  jr          $ra
    ctx->pc = 0x683AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x683AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683AF4u;
        // 0x683af8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x683AF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x683AFCu;
    // 0x683afc: 0x0  nop
    ctx->pc = 0x683afcu;
    // NOP
}
