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

// Function: sub_00278358
// Address: 0x278358 - 0x2783c8
void sub_00278358_0x278358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00278358_0x278358");
#endif

    switch (ctx->pc) {
        case 0x278380u: goto label_278380;
        default: break;
    }

    ctx->pc = 0x278358u;

    // 0x278358: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x278358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x27835c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x27835cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x278360: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x278360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x278364: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x278364u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278368: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x278368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x27836c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x27836cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x278370: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x278370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x278374: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x278374u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278378: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x278378u;
    SET_GPR_U32(ctx, 31, 0x278380u);
    ctx->pc = 0x27837Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278378u;
    // 0x27837c: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x278378u, 0x278380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278380u;
label_278380:
    // 0x278380: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x278380u;
    {
        const bool branch_taken_0x278380 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x278384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278380u;
        // 0x278384: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278380) {
            ctx->pc = 0x278398u;
            goto label_278398;
        }
    }
    ctx->pc = 0x278388u;
    // 0x278388: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x278388u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x27838c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x27838cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x278390: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x278390u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x278394: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x278394u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_278398:
    // 0x278398: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x278398u;
    {
        const bool branch_taken_0x278398 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x27839Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278398u;
        // 0x27839c: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278398) {
            ctx->pc = 0x2783ACu;
            goto label_2783ac;
        }
    }
    ctx->pc = 0x2783A0u;
    // 0x2783a0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2783a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2783a4: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x2783a4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2783a8: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2783a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2783ac:
    // 0x2783ac: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2783acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2783b0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2783b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2783b4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2783b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2783b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2783b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2783bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2783BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2783C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2783BCu;
        // 0x2783c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2783BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2783C4u;
    // 0x2783c4: 0x0  nop
    ctx->pc = 0x2783c4u;
    // NOP
}
