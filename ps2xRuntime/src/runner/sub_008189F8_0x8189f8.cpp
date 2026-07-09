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

// Function: sub_008189F8
// Address: 0x8189f8 - 0x818a68
void sub_008189F8_0x8189f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008189F8_0x8189f8");
#endif

    ctx->pc = 0x8189f8u;

    // 0x8189f8: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x8189f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x8189fc: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x8189fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x818a00: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x818a00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x818a04: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x818A04u;
    {
        const bool branch_taken_0x818a04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x818A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818A04u;
        // 0x818a08: 0x8c830034  lw          $v1, 0x34($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x818a04) {
            ctx->pc = 0x818A5Cu;
            goto label_818a5c;
        }
    }
    ctx->pc = 0x818A0Cu;
    // 0x818a0c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x818a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x818a10: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x818a10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x818a14: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x818A14u;
    {
        const bool branch_taken_0x818a14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x818A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818A14u;
        // 0x818a18: 0x631c0  sll         $a2, $a2, 7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x818a14) {
            ctx->pc = 0x818A5Cu;
            goto label_818a5c;
        }
    }
    ctx->pc = 0x818A1Cu;
    // 0x818a1c: 0x9103c  dsll32      $v0, $t1, 0
    ctx->pc = 0x818a1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) << (32 + 0));
    // 0x818a20: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x818a20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x818a24: 0x216ba  dsrl        $v0, $v0, 26
    ctx->pc = 0x818a24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 26);
    // 0x818a28: 0x7183c  dsll32      $v1, $a3, 0
    ctx->pc = 0x818a28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << (32 + 0));
    // 0x818a2c: 0xdcc40040  ld          $a0, 0x40($a2)
    ctx->pc = 0x818a2cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 64)));
    // 0x818a30: 0x31b7a  dsrl        $v1, $v1, 13
    ctx->pc = 0x818a30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 13);
    // 0x818a34: 0x8283c  dsll32      $a1, $t0, 0
    ctx->pc = 0x818a34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) << (32 + 0));
    // 0x818a38: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x818a38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x818a3c: 0x3c038007  lui         $v1, 0x8007
    ctx->pc = 0x818a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32775 << 16));
    // 0x818a40: 0x3463ff3f  ori         $v1, $v1, 0xFF3F
    ctx->pc = 0x818a40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65343);
    // 0x818a44: 0x31b78  dsll        $v1, $v1, 13
    ctx->pc = 0x818a44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 13);
    // 0x818a48: 0x34631e3f  ori         $v1, $v1, 0x1E3F
    ctx->pc = 0x818a48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7743);
    // 0x818a4c: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x818a4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x818a50: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x818a50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x818a54: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x818a54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x818a58: 0xfcc40040  sd          $a0, 0x40($a2)
    ctx->pc = 0x818a58u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 64), GPR_U64(ctx, 4));
label_818a5c:
    // 0x818a5c: 0x3e00008  jr          $ra
    ctx->pc = 0x818A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x818A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x818A64u;
    // 0x818a64: 0x0  nop
    ctx->pc = 0x818a64u;
    // NOP
}
