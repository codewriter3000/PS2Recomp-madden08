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

// Function: sub_006C64A0
// Address: 0x6c64a0 - 0x6c6508
void sub_006C64A0_0x6c64a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C64A0_0x6c64a0");
#endif

    ctx->pc = 0x6c64a0u;

    // 0x6c64a0: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6c64a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6c64a4: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x6c64a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6c64a8: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C64A8u;
    {
        const bool branch_taken_0x6c64a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C64ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C64A8u;
        // 0x6c64ac: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c64a8) {
            ctx->pc = 0x6C64C4u;
            goto label_6c64c4;
        }
    }
    ctx->pc = 0x6C64B0u;
    // 0x6c64b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c64b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c64b4: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6C64B4u;
    {
        const bool branch_taken_0x6c64b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C64B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C64B4u;
        // 0x6c64b8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c64b4) {
            ctx->pc = 0x6C64E0u;
            goto label_6c64e0;
        }
    }
    ctx->pc = 0x6C64BCu;
    // 0x6c64bc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6C64BCu;
    {
        const bool branch_taken_0x6c64bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c64bc) {
            ctx->pc = 0x6C64FCu;
            goto label_6c64fc;
        }
    }
    ctx->pc = 0x6C64C4u;
label_6c64c4:
    // 0x6c64c4: 0x9782bc4c  lhu         $v0, -0x43B4($gp)
    ctx->pc = 0x6c64c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949964)));
    // 0x6c64c8: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x6c64c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6c64cc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6C64CCu;
    {
        const bool branch_taken_0x6c64cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C64D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C64CCu;
        // 0x6c64d0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c64cc) {
            ctx->pc = 0x6C64FCu;
            goto label_6c64fc;
        }
    }
    ctx->pc = 0x6C64D4u;
    // 0x6c64d4: 0x9783bc52  lhu         $v1, -0x43AE($gp)
    ctx->pc = 0x6c64d4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949970)));
    // 0x6c64d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6C64D8u;
    {
        const bool branch_taken_0x6c64d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C64DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C64D8u;
        // 0x6c64dc: 0xa785bc52  sh          $a1, -0x43AE($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294949970), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c64d8) {
            ctx->pc = 0x6C64F8u;
            goto label_6c64f8;
        }
    }
    ctx->pc = 0x6C64E0u;
label_6c64e0:
    // 0x6c64e0: 0x9782bc4e  lhu         $v0, -0x43B2($gp)
    ctx->pc = 0x6c64e0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949966)));
    // 0x6c64e4: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x6c64e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6c64e8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C64E8u;
    {
        const bool branch_taken_0x6c64e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C64ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C64E8u;
        // 0x6c64ec: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c64e8) {
            ctx->pc = 0x6C64FCu;
            goto label_6c64fc;
        }
    }
    ctx->pc = 0x6C64F0u;
    // 0x6c64f0: 0x9783bc50  lhu         $v1, -0x43B0($gp)
    ctx->pc = 0x6c64f0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949968)));
    // 0x6c64f4: 0xa785bc50  sh          $a1, -0x43B0($gp)
    ctx->pc = 0x6c64f4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294949968), (uint16_t)GPR_U32(ctx, 5));
label_6c64f8:
    // 0x6c64f8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6c64f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6c64fc:
    // 0x6c64fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6C64FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C64FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C6504u;
    // 0x6c6504: 0x0  nop
    ctx->pc = 0x6c6504u;
    // NOP
}
