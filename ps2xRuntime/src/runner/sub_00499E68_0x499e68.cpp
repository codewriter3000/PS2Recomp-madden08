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

// Function: sub_00499E68
// Address: 0x499e68 - 0x499ec0
void sub_00499E68_0x499e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00499E68_0x499e68");
#endif

    switch (ctx->pc) {
        case 0x499e88u: goto label_499e88;
        default: break;
    }

    ctx->pc = 0x499e68u;

    // 0x499e68: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x499e68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x499e6c: 0x3086ffff  andi        $a2, $a0, 0xFFFF
    ctx->pc = 0x499e6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x499e70: 0x9443eb28  lhu         $v1, -0x14D8($v0)
    ctx->pc = 0x499e70u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x8AEB28u));
    // 0x499e74: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x499e74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499e78: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x499e78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499e7c: 0x1066000b  beq         $v1, $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x499E7Cu;
    {
        const bool branch_taken_0x499e7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x499E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499E7Cu;
        // 0x499e80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499e7c) {
            ctx->pc = 0x499EACu;
            goto label_499eac;
        }
    }
    ctx->pc = 0x499E84u;
    // 0x499e84: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x499e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_499e88:
    // 0x499e88: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x499e88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x499e8c: 0x2ca30005  sltiu       $v1, $a1, 0x5
    ctx->pc = 0x499e8cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x499e90: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x499E90u;
    {
        const bool branch_taken_0x499e90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x499E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499E90u;
        // 0x499e94: 0x2502eb28  addiu       $v0, $t0, -0x14D8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294961960));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499e90) {
            ctx->pc = 0x499EB0u;
            goto label_499eb0;
        }
    }
    ctx->pc = 0x499E98u;
    // 0x499e98: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x499e98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x499e9c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x499e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x499ea0: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x499ea0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x499ea4: 0x1486fff8  bne         $a0, $a2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x499EA4u;
    {
        const bool branch_taken_0x499ea4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x499EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499EA4u;
        // 0x499ea8: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499ea4) {
            ctx->pc = 0x499E88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_499e88;
        }
    }
    ctx->pc = 0x499EACu;
label_499eac:
    // 0x499eac: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x499eacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_499eb0:
    // 0x499eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x499EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x499EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499EB0u;
        // 0x499eb4: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x499EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x499EB8u;
    // 0x499eb8: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x499eb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499ebc: 0x0  nop
    ctx->pc = 0x499ebcu;
    // NOP
}
