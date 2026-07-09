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

// Function: FUN_0068f948
// Address: 0x68f948 - 0x68f9e8
void FUN_0068f948_0x68f948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068f948_0x68f948");
#endif

    switch (ctx->pc) {
        case 0x68f960u: goto label_68f960;
        case 0x68f970u: goto label_68f970;
        case 0x68f980u: goto label_68f980;
        case 0x68f998u: goto label_68f998;
        case 0x68f9a0u: goto label_68f9a0;
        case 0x68f9acu: goto label_68f9ac;
        case 0x68f9b4u: goto label_68f9b4;
        case 0x68f9c8u: goto label_68f9c8;
        case 0x68f9dcu: goto label_68f9dc;
        default: break;
    }

    ctx->pc = 0x68f948u;

    // 0x68f948: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x68f948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x68f94c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x68f94cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x68f950: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x68f950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x68f954: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x68f954u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f958: 0xc1c2194  jal         func_708650
    ctx->pc = 0x68F958u;
    SET_GPR_U32(ctx, 31, 0x68F960u);
    ctx->pc = 0x68F95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F958u;
    // 0x68f95c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708650u, 0x68F958u, 0x68F960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F960u;
label_68f960:
    // 0x68f960: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x68f960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f964: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x68f964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x68f968: 0xc1c2542  jal         func_709508
    ctx->pc = 0x68F968u;
    SET_GPR_U32(ctx, 31, 0x68F970u);
    ctx->pc = 0x68F96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F968u;
    // 0x68f96c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709508u, 0x68F968u, 0x68F970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F970u;
label_68f970:
    // 0x68f970: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x68f970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x68f974: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x68f974u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f978: 0xc1c237e  jal         func_708DF8
    ctx->pc = 0x68F978u;
    SET_GPR_U32(ctx, 31, 0x68F980u);
    ctx->pc = 0x68F97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F978u;
    // 0x68f97c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708DF8u, 0x68F978u, 0x68F980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F980u;
label_68f980:
    // 0x68f980: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x68f980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x68f984: 0x84429ff8  lh          $v0, -0x6008($v0)
    ctx->pc = 0x68f984u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x909FF8u));
    // 0x68f988: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x68F988u;
    {
        const bool branch_taken_0x68f988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x68f988) {
            ctx->pc = 0x68F998u;
            goto label_68f998;
        }
    }
    ctx->pc = 0x68F990u;
    // 0x68f990: 0xc15624a  jal         func_558928
    ctx->pc = 0x68F990u;
    SET_GPR_U32(ctx, 31, 0x68F998u);
    ctx->pc = 0x68F994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F990u;
    // 0x68f994: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x558928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558928u, 0x68F990u, 0x68F998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F998u;
label_68f998:
    // 0x68f998: 0xc1ba580  jal         func_6E9600
    ctx->pc = 0x68F998u;
    SET_GPR_U32(ctx, 31, 0x68F9A0u);
    ctx->pc = 0x6E9600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9600u, 0x68F998u, 0x68F9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F9A0u;
label_68f9a0:
    // 0x68f9a0: 0xaf82afa0  sw          $v0, -0x5060($gp)
    ctx->pc = 0x68f9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946720), GPR_U32(ctx, 2));
    // 0x68f9a4: 0xc1ba780  jal         func_6E9E00
    ctx->pc = 0x68F9A4u;
    SET_GPR_U32(ctx, 31, 0x68F9ACu);
    ctx->pc = 0x68F9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F9A4u;
    // 0x68f9a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E00u, 0x68F9A4u, 0x68F9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F9ACu;
label_68f9ac:
    // 0x68f9ac: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x68F9ACu;
    SET_GPR_U32(ctx, 31, 0x68F9B4u);
    ctx->pc = 0x68F9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F9ACu;
    // 0x68f9b0: 0xa382af9c  sb          $v0, -0x5064($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946716), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x68F9ACu, 0x68F9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F9B4u;
label_68f9b4:
    // 0x68f9b4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x68F9B4u;
    {
        const bool branch_taken_0x68f9b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68F9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F9B4u;
        // 0x68f9b8: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f9b4) {
            ctx->pc = 0x68F9C8u;
            goto label_68f9c8;
        }
    }
    ctx->pc = 0x68F9BCu;
    // 0x68f9bc: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x68f9bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x68f9c0: 0xc11e4c6  jal         func_479318
    ctx->pc = 0x68F9C0u;
    SET_GPR_U32(ctx, 31, 0x68F9C8u);
    ctx->pc = 0x68F9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F9C0u;
    // 0x68f9c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479318u, 0x68F9C0u, 0x68F9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F9C8u;
label_68f9c8:
    // 0x68f9c8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x68f9c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x68f9cc: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x68f9ccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x68f9d0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x68f9d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x68f9d4: 0xc11e4c6  jal         func_479318
    ctx->pc = 0x68F9D4u;
    SET_GPR_U32(ctx, 31, 0x68F9DCu);
    ctx->pc = 0x68F9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F9D4u;
    // 0x68f9d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479318u, 0x68F9D4u, 0x68F9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F9DCu;
label_68f9dc:
    // 0x68f9dc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x68f9dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68f9e0: 0x3e00008  jr          $ra
    ctx->pc = 0x68F9E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68F9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F9E0u;
        // 0x68f9e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68F9E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68F9E8u;
}
