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

// Function: sub_0042DFA8
// Address: 0x42dfa8 - 0x42e010
void sub_0042DFA8_0x42dfa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0042DFA8_0x42dfa8");
#endif

    switch (ctx->pc) {
        case 0x42dfecu: goto label_42dfec;
        default: break;
    }

    ctx->pc = 0x42dfa8u;

    // 0x42dfa8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x42dfa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x42dfac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x42dfacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x42dfb0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x42dfb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x42dfb4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x42dfb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42dfb8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x42dfb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x42dfbc: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x42dfbcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x42dfc0: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x42DFC0u;
    {
        const bool branch_taken_0x42dfc0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x42DFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42DFC0u;
        // 0x42dfc4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42dfc0) {
            ctx->pc = 0x42DFF4u;
            goto label_42dff4;
        }
    }
    ctx->pc = 0x42DFC8u;
    // 0x42dfc8: 0x2ca2000d  sltiu       $v0, $a1, 0xD
    ctx->pc = 0x42dfc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x42dfcc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x42DFCCu;
    {
        const bool branch_taken_0x42dfcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42DFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42DFCCu;
        // 0x42dfd0: 0x58040  sll         $s0, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42dfcc) {
            ctx->pc = 0x42DFF4u;
            goto label_42dff4;
        }
    }
    ctx->pc = 0x42DFD4u;
    // 0x42dfd4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x42dfd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42dfd8: 0x260400c0  addiu       $a0, $s0, 0xC0
    ctx->pc = 0x42dfd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x42dfdc: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x42dfdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x42dfe0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x42dfe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42dfe4: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x42DFE4u;
    SET_GPR_U32(ctx, 31, 0x42DFECu);
    ctx->pc = 0x42DFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DFE4u;
    // 0x42dfe8: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x42DFE4u, 0x42DFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DFECu;
label_42dfec:
    // 0x42dfec: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x42dfecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x42dff0: 0xa21200c0  sb          $s2, 0xC0($s0)
    ctx->pc = 0x42dff0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 192), (uint8_t)GPR_U32(ctx, 18));
label_42dff4:
    // 0x42dff4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x42dff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x42dff8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x42dff8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42dffc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x42dffcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42e000: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42e000u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42e004: 0x3e00008  jr          $ra
    ctx->pc = 0x42E004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42E008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E004u;
        // 0x42e008: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42E004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42E00Cu;
    // 0x42e00c: 0x0  nop
    ctx->pc = 0x42e00cu;
    // NOP
}
