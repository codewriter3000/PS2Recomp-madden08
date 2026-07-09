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

// Function: sub_007A8E88
// Address: 0x7a8e88 - 0x7a8ef0
void sub_007A8E88_0x7a8e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A8E88_0x7a8e88");
#endif

    ctx->pc = 0x7a8e88u;

    // 0x7a8e88: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7a8e88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8e8c: 0x94c40018  lhu         $a0, 0x18($a2)
    ctx->pc = 0x7a8e8cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x7a8e90: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x7a8e90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7a8e94: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x7a8e94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x7a8e98: 0x24670004  addiu       $a3, $v1, 0x4
    ctx->pc = 0x7a8e98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x7a8e9c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7a8e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7a8ea0: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x7a8ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x7a8ea4: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x7a8ea4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7a8ea8: 0xa4c40018  sh          $a0, 0x18($a2)
    ctx->pc = 0x7a8ea8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x7a8eac: 0x30650fff  andi        $a1, $v1, 0xFFF
    ctx->pc = 0x7a8eacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4095);
    // 0x7a8eb0: 0x30640800  andi        $a0, $v1, 0x800
    ctx->pc = 0x7a8eb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x7a8eb4: 0x34a2f000  ori         $v0, $a1, 0xF000
    ctx->pc = 0x7a8eb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)61440);
    // 0x7a8eb8: 0x30631000  andi        $v1, $v1, 0x1000
    ctx->pc = 0x7a8eb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x7a8ebc: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x7A8EBCu;
    {
        const bool branch_taken_0x7a8ebc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A8EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8EBCu;
        // 0x7a8ec0: 0x44280b  movn        $a1, $v0, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8ebc) {
            ctx->pc = 0x7A8EE4u;
            goto label_7a8ee4;
        }
    }
    ctx->pc = 0x7A8EC4u;
    // 0x7a8ec4: 0x94c20018  lhu         $v0, 0x18($a2)
    ctx->pc = 0x7a8ec4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x7a8ec8: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x7a8ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x7a8ecc: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x7a8eccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x7a8ed0: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x7a8ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x7a8ed4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7a8ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7a8ed8: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x7a8ed8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a8edc: 0xa4c20018  sh          $v0, 0x18($a2)
    ctx->pc = 0x7a8edcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 24), (uint16_t)GPR_U32(ctx, 2));
    // 0x7a8ee0: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x7a8ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_7a8ee4:
    // 0x7a8ee4: 0x3e00008  jr          $ra
    ctx->pc = 0x7A8EE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A8EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8EE4u;
        // 0x7a8ee8: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A8EE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A8EECu;
    // 0x7a8eec: 0x0  nop
    ctx->pc = 0x7a8eecu;
    // NOP
}
