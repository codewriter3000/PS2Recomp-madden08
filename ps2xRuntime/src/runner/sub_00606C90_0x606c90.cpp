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

// Function: sub_00606C90
// Address: 0x606c90 - 0x606cd8
void sub_00606C90_0x606c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00606C90_0x606c90");
#endif

    ctx->pc = 0x606c90u;

    // 0x606c90: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x606C90u;
    {
        const bool branch_taken_0x606c90 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x606C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606C90u;
        // 0x606c94: 0x308200ff  andi        $v0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x606c90) {
            ctx->pc = 0x606CCCu;
            goto label_606ccc;
        }
    }
    ctx->pc = 0x606C98u;
    // 0x606c98: 0x10e0000c  beqz        $a3, . + 4 + (0xC << 2)
    ctx->pc = 0x606C98u;
    {
        const bool branch_taken_0x606c98 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x606C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606C98u;
        // 0x606c9c: 0x30420003  andi        $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x606c98) {
            ctx->pc = 0x606CCCu;
            goto label_606ccc;
        }
    }
    ctx->pc = 0x606CA0u;
    // 0x606ca0: 0x527c2  srl         $a0, $a1, 31
    ctx->pc = 0x606ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x606ca4: 0x21380  sll         $v0, $v0, 14
    ctx->pc = 0x606ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 14));
    // 0x606ca8: 0x30a31fff  andi        $v1, $a1, 0x1FFF
    ctx->pc = 0x606ca8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)8191);
    // 0x606cac: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x606cacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x606cb0: 0x42340  sll         $a0, $a0, 13
    ctx->pc = 0x606cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 13));
    // 0x606cb4: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x606cb4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x606cb8: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x606cb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x606cbc: 0xa0e00000  sb          $zero, 0x0($a3)
    ctx->pc = 0x606cbcu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x606cc0: 0x41202  srl         $v0, $a0, 8
    ctx->pc = 0x606cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x606cc4: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x606cc4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x606cc8: 0xa0e40000  sb          $a0, 0x0($a3)
    ctx->pc = 0x606cc8u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 4));
label_606ccc:
    // 0x606ccc: 0x3e00008  jr          $ra
    ctx->pc = 0x606CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x606CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x606CD4u;
    // 0x606cd4: 0x0  nop
    ctx->pc = 0x606cd4u;
    // NOP
}
