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

// Function: FUN_00399960
// Address: 0x399960 - 0x3999f4
void FUN_00399960_0x399960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00399960_0x399960");
#endif

    switch (ctx->pc) {
        case 0x399984u: goto label_399984;
        case 0x399990u: goto label_399990;
        case 0x39999cu: goto label_39999c;
        case 0x3999b0u: goto label_3999b0;
        case 0x3999c4u: goto label_3999c4;
        case 0x3999d4u: goto label_3999d4;
        case 0x3999dcu: goto label_3999dc;
        default: break;
    }

    ctx->pc = 0x399960u;

    // 0x399960: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x399960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x399964: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x399964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x399968: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x399968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x39996c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x39996cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x399970: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x399970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x399974: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x399974u;
    {
        const bool branch_taken_0x399974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399974u;
        // 0x399978: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399974) {
            ctx->pc = 0x3999D4u;
            goto label_3999d4;
        }
    }
    ctx->pc = 0x39997Cu;
    // 0x39997c: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x39997Cu;
    SET_GPR_U32(ctx, 31, 0x399984u);
    ctx->pc = 0x399980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39997Cu;
    // 0x399980: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39997Cu, 0x399984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399984u;
label_399984:
    // 0x399984: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x399984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x399988: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x399988u;
    SET_GPR_U32(ctx, 31, 0x399990u);
    ctx->pc = 0x39998Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399988u;
    // 0x39998c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x399988u, 0x399990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399990u;
label_399990:
    // 0x399990: 0x8f913740  lw          $s1, 0x3740($gp)
    ctx->pc = 0x399990u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14144)));
    // 0x399994: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x399994u;
    SET_GPR_U32(ctx, 31, 0x39999Cu);
    ctx->pc = 0x399998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399994u;
    // 0x399998: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x399994u, 0x39999Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39999Cu;
label_39999c:
    // 0x39999c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39999cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3999a0: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x3999a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x3999a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3999a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3999a8: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3999A8u;
    SET_GPR_U32(ctx, 31, 0x3999B0u);
    ctx->pc = 0x3999ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3999A8u;
    // 0x3999ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3999A8u, 0x3999B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3999B0u;
label_3999b0:
    // 0x3999b0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3999b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3999b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3999b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3999b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3999b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3999bc: 0xc0e0d80  jal         func_383600
    ctx->pc = 0x3999BCu;
    SET_GPR_U32(ctx, 31, 0x3999C4u);
    ctx->pc = 0x3999C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3999BCu;
    // 0x3999c0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x383600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x383600u, 0x3999BCu, 0x3999C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3999C4u;
label_3999c4:
    // 0x3999c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3999c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3999c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3999c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3999cc: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x3999CCu;
    SET_GPR_U32(ctx, 31, 0x3999D4u);
    ctx->pc = 0x3999D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3999CCu;
    // 0x3999d0: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3999CCu, 0x3999D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3999D4u;
label_3999d4:
    // 0x3999d4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3999D4u;
    SET_GPR_U32(ctx, 31, 0x3999DCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3999D4u, 0x3999DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3999DCu;
label_3999dc:
    // 0x3999dc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3999dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3999e0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3999e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3999e4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3999e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3999e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3999e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3999ec: 0x3e00008  jr          $ra
    ctx->pc = 0x3999ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3999F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3999ECu;
        // 0x3999f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3999ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3999F4u;
}
