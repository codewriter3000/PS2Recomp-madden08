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

// Function: FUN_00774400
// Address: 0x774400 - 0x774460
void FUN_00774400_0x774400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00774400_0x774400");
#endif

    ctx->pc = 0x774400u;

    // 0x774400: 0x24a3ffee  addiu       $v1, $a1, -0x12
    ctx->pc = 0x774400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967278));
    // 0x774404: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x774404u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x774408: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x774408u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77440c: 0x2c620016  sltiu       $v0, $v1, 0x16
    ctx->pc = 0x77440cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x774410: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x774410u;
    {
        const bool branch_taken_0x774410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x774414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x774410u;
        // 0x774414: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x774410) {
            ctx->pc = 0x774458u;
            goto label_774458;
        }
    }
    ctx->pc = 0x774418u;
    // 0x774418: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x774418u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x77441c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x77441cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x774420: 0x2442e420  addiu       $v0, $v0, -0x1BE0
    ctx->pc = 0x774420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960160));
    // 0x774424: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x774424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x774428: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x774428u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x77442c: 0x800008  jr          $a0
    ctx->pc = 0x77442Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x774434u: goto label_774434;
            case 0x77443Cu: goto label_77443c;
            case 0x774444u: goto label_774444;
            case 0x77444Cu: goto label_77444c;
            case 0x774454u: goto label_774454;
            case 0x774458u: goto label_774458;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77442Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x774434u;
label_774434:
    // 0x774434: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x774434u;
    {
        const bool branch_taken_0x774434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x774438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x774434u;
        // 0x774438: 0x90e60f7e  lbu         $a2, 0xF7E($a3) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3966)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x774434) {
            ctx->pc = 0x774458u;
            goto label_774458;
        }
    }
    ctx->pc = 0x77443Cu;
label_77443c:
    // 0x77443c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x77443Cu;
    {
        const bool branch_taken_0x77443c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x774440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77443Cu;
        // 0x774440: 0x90e60f7f  lbu         $a2, 0xF7F($a3) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3967)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77443c) {
            ctx->pc = 0x774458u;
            goto label_774458;
        }
    }
    ctx->pc = 0x774444u;
label_774444:
    // 0x774444: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x774444u;
    {
        const bool branch_taken_0x774444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x774448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x774444u;
        // 0x774448: 0x90e60f83  lbu         $a2, 0xF83($a3) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3971)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x774444) {
            ctx->pc = 0x774458u;
            goto label_774458;
        }
    }
    ctx->pc = 0x77444Cu;
label_77444c:
    // 0x77444c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x77444Cu;
    {
        const bool branch_taken_0x77444c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x774450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77444Cu;
        // 0x774450: 0x90e60f82  lbu         $a2, 0xF82($a3) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3970)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77444c) {
            ctx->pc = 0x774458u;
            goto label_774458;
        }
    }
    ctx->pc = 0x774454u;
label_774454:
    // 0x774454: 0x90e60f85  lbu         $a2, 0xF85($a3)
    ctx->pc = 0x774454u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3973)));
label_774458:
    // 0x774458: 0x3e00008  jr          $ra
    ctx->pc = 0x774458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77445Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x774458u;
        // 0x77445c: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x774458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x774460u;
}
