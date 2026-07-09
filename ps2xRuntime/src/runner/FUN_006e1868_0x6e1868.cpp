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

// Function: FUN_006e1868
// Address: 0x6e1868 - 0x6e1910
void FUN_006e1868_0x6e1868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e1868_0x6e1868");
#endif

    switch (ctx->pc) {
        case 0x6e189cu: goto label_6e189c;
        case 0x6e18b4u: goto label_6e18b4;
        case 0x6e18d4u: goto label_6e18d4;
        case 0x6e18f8u: goto label_6e18f8;
        default: break;
    }

    ctx->pc = 0x6e1868u;

    // 0x6e1868: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6e1868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6e186c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x6e186cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x6e1870: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6e1870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6e1874: 0x34420041  ori         $v0, $v0, 0x41
    ctx->pc = 0x6e1874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65);
    // 0x6e1878: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6e1878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6e187c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6e187cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1880: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6e1880u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6e1884: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6e1884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6e1888: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6e1888u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6e188c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6e188cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1890: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e1890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1894: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x6E1894u;
    SET_GPR_U32(ctx, 31, 0x6E189Cu);
    ctx->pc = 0x6E1898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1894u;
    // 0x6e1898: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x6E1894u, 0x6E189Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E189Cu;
label_6e189c:
    // 0x6e189c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E189Cu;
    {
        const bool branch_taken_0x6e189c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E18A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E189Cu;
        // 0x6e18a0: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e189c) {
            ctx->pc = 0x6E18B4u;
            goto label_6e18b4;
        }
    }
    ctx->pc = 0x6E18A4u;
    // 0x6e18a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e18a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e18a8: 0x34a54952  ori         $a1, $a1, 0x4952
    ctx->pc = 0x6e18a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    // 0x6e18ac: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x6E18ACu;
    SET_GPR_U32(ctx, 31, 0x6E18B4u);
    ctx->pc = 0x6E18B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E18ACu;
    // 0x6e18b0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x6E18ACu, 0x6E18B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E18B4u;
label_6e18b4:
    // 0x6e18b4: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x6e18b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x6e18b8: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6E18B8u;
    {
        const bool branch_taken_0x6e18b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E18BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E18B8u;
        // 0x6e18bc: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e18b8) {
            ctx->pc = 0x6E18E4u;
            goto label_6e18e4;
        }
    }
    ctx->pc = 0x6E18C0u;
    // 0x6e18c0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e18c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e18c4: 0x24a5ca78  addiu       $a1, $a1, -0x3588
    ctx->pc = 0x6e18c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953592));
    // 0x6e18c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e18c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e18cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E18CCu;
    SET_GPR_U32(ctx, 31, 0x6E18D4u);
    ctx->pc = 0x6E18D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E18CCu;
    // 0x6e18d0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E18CCu, 0x6E18D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E18D4u;
label_6e18d4:
    // 0x6e18d4: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x6e18d4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e18d8: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x6e18d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x6e18dc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x6e18dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x6e18e0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x6e18e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_6e18e4:
    // 0x6e18e4: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E18E4u;
    {
        const bool branch_taken_0x6e18e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E18E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E18E4u;
        // 0x6e18e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e18e4) {
            ctx->pc = 0x6E18F8u;
            goto label_6e18f8;
        }
    }
    ctx->pc = 0x6E18ECu;
    // 0x6e18ec: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6e18ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6e18f0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x6E18F0u;
    SET_GPR_U32(ctx, 31, 0x6E18F8u);
    ctx->pc = 0x6E18F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E18F0u;
    // 0x6e18f4: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x6E18F0u, 0x6E18F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E18F8u;
label_6e18f8:
    // 0x6e18f8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6e18f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e18fc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6e18fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e1900: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6e1900u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e1904: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e1904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e1908: 0x3e00008  jr          $ra
    ctx->pc = 0x6E1908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E190Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1908u;
        // 0x6e190c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E1908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E1910u;
}
