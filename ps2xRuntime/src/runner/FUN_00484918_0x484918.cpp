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

// Function: FUN_00484918
// Address: 0x484918 - 0x48497c
void FUN_00484918_0x484918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00484918_0x484918");
#endif

    switch (ctx->pc) {
        case 0x484928u: goto label_484928;
        case 0x48493cu: goto label_48493c;
        case 0x484954u: goto label_484954;
        case 0x48496cu: goto label_48496c;
        default: break;
    }

    ctx->pc = 0x484918u;

    // 0x484918: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x484918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x48491c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x48491cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x484920: 0xc1c087e  jal         func_7021F8
    ctx->pc = 0x484920u;
    SET_GPR_U32(ctx, 31, 0x484928u);
    ctx->pc = 0x7021F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7021F8u, 0x484920u, 0x484928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484928u;
label_484928:
    // 0x484928: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x484928u;
    {
        const bool branch_taken_0x484928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48492Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484928u;
        // 0x48492c: 0x3c05008b  lui         $a1, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x484928) {
            ctx->pc = 0x484944u;
            goto label_484944;
        }
    }
    ctx->pc = 0x484930u;
    // 0x484930: 0x2404012c  addiu       $a0, $zero, 0x12C
    ctx->pc = 0x484930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    // 0x484934: 0xc175648  jal         func_5D5920
    ctx->pc = 0x484934u;
    SET_GPR_U32(ctx, 31, 0x48493Cu);
    ctx->pc = 0x484938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484934u;
    // 0x484938: 0x2405003c  addiu       $a1, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5920u, 0x484934u, 0x48493Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48493Cu;
label_48493c:
    // 0x48493c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x48493Cu;
    {
        const bool branch_taken_0x48493c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x484940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48493Cu;
        // 0x484940: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48493c) {
            ctx->pc = 0x484970u;
            goto label_484970;
        }
    }
    ctx->pc = 0x484944u;
label_484944:
    // 0x484944: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x484944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x484948: 0x24a59690  addiu       $a1, $a1, -0x6970
    ctx->pc = 0x484948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940304));
    // 0x48494c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x48494Cu;
    SET_GPR_U32(ctx, 31, 0x484954u);
    ctx->pc = 0x484950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48494Cu;
    // 0x484950: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x48494Cu, 0x484954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484954u;
label_484954:
    // 0x484954: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x484954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484958: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x484958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x48495c: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x48495cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x484960: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x484960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x484964: 0xc175648  jal         func_5D5920
    ctx->pc = 0x484964u;
    SET_GPR_U32(ctx, 31, 0x48496Cu);
    ctx->pc = 0x484968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484964u;
    // 0x484968: 0x822018  mult        $a0, $a0, $v0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5920u, 0x484964u, 0x48496Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48496Cu;
label_48496c:
    // 0x48496c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x48496cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_484970:
    // 0x484970: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484974: 0x3e00008  jr          $ra
    ctx->pc = 0x484974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484974u;
        // 0x484978: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48497Cu;
}
