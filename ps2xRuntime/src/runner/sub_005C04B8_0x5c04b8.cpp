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

// Function: sub_005C04B8
// Address: 0x5c04b8 - 0x5c0548
void sub_005C04B8_0x5c04b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C04B8_0x5c04b8");
#endif

    ctx->pc = 0x5c04b8u;

    // 0x5c04b8: 0x2c820015  sltiu       $v0, $a0, 0x15
    ctx->pc = 0x5c04b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x5c04bc: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x5C04BCu;
    {
        const bool branch_taken_0x5c04bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C04C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C04BCu;
        // 0x5c04c0: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c04bc) {
            ctx->pc = 0x5C053Cu;
            goto label_5c053c;
        }
    }
    ctx->pc = 0x5C04C4u;
    // 0x5c04c4: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5c04c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5c04c8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x5c04c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5c04cc: 0x2442c050  addiu       $v0, $v0, -0x3FB0
    ctx->pc = 0x5c04ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950992));
    // 0x5c04d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5c04d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5c04d4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5c04d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5c04d8: 0x800008  jr          $a0
    ctx->pc = 0x5C04D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5C04E0u: goto label_5c04e0;
            case 0x5C04E8u: goto label_5c04e8;
            case 0x5C04F0u: goto label_5c04f0;
            case 0x5C04F8u: goto label_5c04f8;
            case 0x5C0500u: goto label_5c0500;
            case 0x5C0508u: goto label_5c0508;
            case 0x5C0510u: goto label_5c0510;
            case 0x5C0518u: goto label_5c0518;
            case 0x5C0520u: goto label_5c0520;
            case 0x5C0528u: goto label_5c0528;
            case 0x5C0530u: goto label_5c0530;
            case 0x5C0538u: goto label_5c0538;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C04D8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5C04E0u;
label_5c04e0:
    // 0x5c04e0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x5C04E0u;
    {
        const bool branch_taken_0x5c04e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C04E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C04E0u;
        // 0x5c04e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c04e0) {
            ctx->pc = 0x5C053Cu;
            goto label_5c053c;
        }
    }
    ctx->pc = 0x5C04E8u;
label_5c04e8:
    // 0x5c04e8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5C04E8u;
    {
        const bool branch_taken_0x5c04e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C04ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C04E8u;
        // 0x5c04ec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c04e8) {
            ctx->pc = 0x5C053Cu;
            goto label_5c053c;
        }
    }
    ctx->pc = 0x5C04F0u;
label_5c04f0:
    // 0x5c04f0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x5C04F0u;
    {
        const bool branch_taken_0x5c04f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C04F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C04F0u;
        // 0x5c04f4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c04f0) {
            ctx->pc = 0x5C053Cu;
            goto label_5c053c;
        }
    }
    ctx->pc = 0x5C04F8u;
label_5c04f8:
    // 0x5c04f8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5C04F8u;
    {
        const bool branch_taken_0x5c04f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C04FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C04F8u;
        // 0x5c04fc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c04f8) {
            ctx->pc = 0x5C053Cu;
            goto label_5c053c;
        }
    }
    ctx->pc = 0x5C0500u;
label_5c0500:
    // 0x5c0500: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5C0500u;
    {
        const bool branch_taken_0x5c0500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0500u;
        // 0x5c0504: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0500) {
            ctx->pc = 0x5C053Cu;
            goto label_5c053c;
        }
    }
    ctx->pc = 0x5C0508u;
label_5c0508:
    // 0x5c0508: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5C0508u;
    {
        const bool branch_taken_0x5c0508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C050Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0508u;
        // 0x5c050c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0508) {
            ctx->pc = 0x5C053Cu;
            goto label_5c053c;
        }
    }
    ctx->pc = 0x5C0510u;
label_5c0510:
    // 0x5c0510: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5C0510u;
    {
        const bool branch_taken_0x5c0510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0510u;
        // 0x5c0514: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0510) {
            ctx->pc = 0x5C053Cu;
            goto label_5c053c;
        }
    }
    ctx->pc = 0x5C0518u;
label_5c0518:
    // 0x5c0518: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5C0518u;
    {
        const bool branch_taken_0x5c0518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C051Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0518u;
        // 0x5c051c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0518) {
            ctx->pc = 0x5C053Cu;
            goto label_5c053c;
        }
    }
    ctx->pc = 0x5C0520u;
label_5c0520:
    // 0x5c0520: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5C0520u;
    {
        const bool branch_taken_0x5c0520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0520u;
        // 0x5c0524: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0520) {
            ctx->pc = 0x5C053Cu;
            goto label_5c053c;
        }
    }
    ctx->pc = 0x5C0528u;
label_5c0528:
    // 0x5c0528: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5C0528u;
    {
        const bool branch_taken_0x5c0528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C052Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0528u;
        // 0x5c052c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0528) {
            ctx->pc = 0x5C053Cu;
            goto label_5c053c;
        }
    }
    ctx->pc = 0x5C0530u;
label_5c0530:
    // 0x5c0530: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5C0530u;
    {
        const bool branch_taken_0x5c0530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0530u;
        // 0x5c0534: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0530) {
            ctx->pc = 0x5C053Cu;
            goto label_5c053c;
        }
    }
    ctx->pc = 0x5C0538u;
label_5c0538:
    // 0x5c0538: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x5c0538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_5c053c:
    // 0x5c053c: 0x3e00008  jr          $ra
    ctx->pc = 0x5C053Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C0540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C053Cu;
        // 0x5c0540: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C053Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C0544u;
    // 0x5c0544: 0x0  nop
    ctx->pc = 0x5c0544u;
    // NOP
}
