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

// Function: sub_00335938
// Address: 0x335938 - 0x335988
void sub_00335938_0x335938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00335938_0x335938");
#endif

    ctx->pc = 0x335938u;

    // 0x335938: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x335938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x33593c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x33593cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x335940: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x335940u;
    {
        const bool branch_taken_0x335940 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x335944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335940u;
        // 0x335944: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335940) {
            ctx->pc = 0x335968u;
            goto label_335968;
        }
    }
    ctx->pc = 0x335948u;
    // 0x335948: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x335948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x33594c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x33594Cu;
    {
        const bool branch_taken_0x33594c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x335950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33594Cu;
        // 0x335950: 0x651026  xor         $v0, $v1, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33594c) {
            ctx->pc = 0x335978u;
            goto label_335978;
        }
    }
    ctx->pc = 0x335954u;
    // 0x335954: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x335954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x335958: 0x54a20008  bnel        $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x335958u;
    {
        const bool branch_taken_0x335958 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x335958) {
            ctx->pc = 0x33595Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x335958u;
            // 0x33595c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33597Cu;
            goto label_33597c;
        }
    }
    ctx->pc = 0x335960u;
    // 0x335960: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x335960u;
    {
        const bool branch_taken_0x335960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x335964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335960u;
        // 0x335964: 0xac85000c  sw          $a1, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335960) {
            ctx->pc = 0x33597Cu;
            goto label_33597c;
        }
    }
    ctx->pc = 0x335968u;
label_335968:
    // 0x335968: 0x54a00004  bnel        $a1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x335968u;
    {
        const bool branch_taken_0x335968 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x335968) {
            ctx->pc = 0x33596Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x335968u;
            // 0x33596c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33597Cu;
            goto label_33597c;
        }
    }
    ctx->pc = 0x335970u;
    // 0x335970: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x335970u;
    {
        const bool branch_taken_0x335970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x335974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335970u;
        // 0x335974: 0xac80000c  sw          $zero, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335970) {
            ctx->pc = 0x33597Cu;
            goto label_33597c;
        }
    }
    ctx->pc = 0x335978u;
label_335978:
    // 0x335978: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x335978u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_33597c:
    // 0x33597c: 0x3e00008  jr          $ra
    ctx->pc = 0x33597Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x335980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33597Cu;
        // 0x335980: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33597Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x335984u;
    // 0x335984: 0x0  nop
    ctx->pc = 0x335984u;
    // NOP
}
