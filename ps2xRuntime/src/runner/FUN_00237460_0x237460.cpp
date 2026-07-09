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

// Function: FUN_00237460
// Address: 0x237460 - 0x2374d8
void FUN_00237460_0x237460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00237460_0x237460");
#endif

    switch (ctx->pc) {
        case 0x237484u: goto label_237484;
        case 0x237494u: goto label_237494;
        case 0x2374a8u: goto label_2374a8;
        case 0x2374c0u: goto label_2374c0;
        default: break;
    }

    ctx->pc = 0x237460u;

    // 0x237460: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x237460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x237464: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x237464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x237468: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x237468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x23746c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23746cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237470: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x237470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x237474: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x237474u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237478: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23747c: 0xc11c15c  jal         func_470570
    ctx->pc = 0x23747Cu;
    SET_GPR_U32(ctx, 31, 0x237484u);
    ctx->pc = 0x237480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23747Cu;
    // 0x237480: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470570u, 0x23747Cu, 0x237484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237484u;
label_237484:
    // 0x237484: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x237484u;
    {
        const bool branch_taken_0x237484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x237484) {
            ctx->pc = 0x237488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237484u;
            // 0x237488: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2374C4u;
            goto label_2374c4;
        }
    }
    ctx->pc = 0x23748Cu;
    // 0x23748c: 0xc11c366  jal         func_470D98
    ctx->pc = 0x23748Cu;
    SET_GPR_U32(ctx, 31, 0x237494u);
    ctx->pc = 0x237490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23748Cu;
    // 0x237490: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D98u, 0x23748Cu, 0x237494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237494u;
label_237494:
    // 0x237494: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x237494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x237498: 0x5043000a  beql        $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x237498u;
    {
        const bool branch_taken_0x237498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x237498) {
            ctx->pc = 0x23749Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237498u;
            // 0x23749c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2374C4u;
            goto label_2374c4;
        }
    }
    ctx->pc = 0x2374A0u;
    // 0x2374a0: 0xc11c402  jal         func_471008
    ctx->pc = 0x2374A0u;
    SET_GPR_U32(ctx, 31, 0x2374A8u);
    ctx->pc = 0x2374A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2374A0u;
    // 0x2374a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471008u, 0x2374A0u, 0x2374A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2374A8u;
label_2374a8:
    // 0x2374a8: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x2374a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x2374ac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2374ACu;
    {
        const bool branch_taken_0x2374ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2374B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2374ACu;
        // 0x2374b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2374ac) {
            ctx->pc = 0x2374C0u;
            goto label_2374c0;
        }
    }
    ctx->pc = 0x2374B4u;
    // 0x2374b4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2374b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2374b8: 0xc11c3a6  jal         func_470E98
    ctx->pc = 0x2374B8u;
    SET_GPR_U32(ctx, 31, 0x2374C0u);
    ctx->pc = 0x2374BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2374B8u;
    // 0x2374bc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470E98u, 0x2374B8u, 0x2374C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2374C0u;
label_2374c0:
    // 0x2374c0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2374c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2374c4:
    // 0x2374c4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2374c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2374c8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2374c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2374cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2374ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2374d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2374D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2374D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2374D0u;
        // 0x2374d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2374D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2374D8u;
}
