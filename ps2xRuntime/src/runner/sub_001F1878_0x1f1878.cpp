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

// Function: sub_001F1878
// Address: 0x1f1878 - 0x1f18f8
void sub_001F1878_0x1f1878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F1878_0x1f1878");
#endif

    switch (ctx->pc) {
        case 0x1f188cu: goto label_1f188c;
        case 0x1f18a0u: goto label_1f18a0;
        case 0x1f18b4u: goto label_1f18b4;
        case 0x1f18c8u: goto label_1f18c8;
        case 0x1f18dcu: goto label_1f18dc;
        default: break;
    }

    ctx->pc = 0x1f1878u;

    // 0x1f1878: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f1878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f187c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1f187cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1f1880: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f1880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f1884: 0xc19443e  jal         func_6510F8
    ctx->pc = 0x1F1884u;
    SET_GPR_U32(ctx, 31, 0x1F188Cu);
    ctx->pc = 0x1F1888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1884u;
    // 0x1f1888: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6510F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6510F8u, 0x1F1884u, 0x1F188Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F188Cu;
label_1f188c:
    // 0x1f188c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f188cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1890: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F1890u;
    {
        const bool branch_taken_0x1f1890 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f1890) {
            ctx->pc = 0x1F18B8u;
            goto label_1f18b8;
        }
    }
    ctx->pc = 0x1F1898u;
    // 0x1f1898: 0xc07c4c8  jal         func_1F1320
    ctx->pc = 0x1F1898u;
    SET_GPR_U32(ctx, 31, 0x1F18A0u);
    ctx->pc = 0x1F1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1320u, 0x1F1898u, 0x1F18A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F18A0u;
label_1f18a0:
    // 0x1f18a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f18a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f18a4: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1F18A4u;
    {
        const bool branch_taken_0x1f18a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F18A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F18A4u;
        // 0x1f18a8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f18a4) {
            ctx->pc = 0x1F18E4u;
            goto label_1f18e4;
        }
    }
    ctx->pc = 0x1F18ACu;
    // 0x1f18ac: 0xc07c572  jal         func_1F15C8
    ctx->pc = 0x1F18ACu;
    SET_GPR_U32(ctx, 31, 0x1F18B4u);
    ctx->pc = 0x1F15C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F15C8u, 0x1F18ACu, 0x1F18B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F18B4u;
label_1f18b4:
    // 0x1f18b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f18b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f18b8:
    // 0x1f18b8: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F18B8u;
    {
        const bool branch_taken_0x1f18b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F18BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F18B8u;
        // 0x1f18bc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f18b8) {
            ctx->pc = 0x1F18E4u;
            goto label_1f18e4;
        }
    }
    ctx->pc = 0x1F18C0u;
    // 0x1f18c0: 0xc07c4f6  jal         func_1F13D8
    ctx->pc = 0x1F18C0u;
    SET_GPR_U32(ctx, 31, 0x1F18C8u);
    ctx->pc = 0x1F13D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F13D8u, 0x1F18C0u, 0x1F18C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F18C8u;
label_1f18c8:
    // 0x1f18c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f18c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f18cc: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F18CCu;
    {
        const bool branch_taken_0x1f18cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F18D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F18CCu;
        // 0x1f18d0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f18cc) {
            ctx->pc = 0x1F18E4u;
            goto label_1f18e4;
        }
    }
    ctx->pc = 0x1F18D4u;
    // 0x1f18d4: 0xc07c59a  jal         func_1F1668
    ctx->pc = 0x1F18D4u;
    SET_GPR_U32(ctx, 31, 0x1F18DCu);
    ctx->pc = 0x1F1668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1668u, 0x1F18D4u, 0x1F18DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F18DCu;
label_1f18dc:
    // 0x1f18dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f18dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f18e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f18e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f18e4:
    // 0x1f18e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f18e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f18e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1f18e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f18ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1F18ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F18F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F18ECu;
        // 0x1f18f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F18ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F18F4u;
    // 0x1f18f4: 0x0  nop
    ctx->pc = 0x1f18f4u;
    // NOP
}
