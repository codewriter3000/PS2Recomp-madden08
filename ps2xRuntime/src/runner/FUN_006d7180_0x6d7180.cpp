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

// Function: FUN_006d7180
// Address: 0x6d7180 - 0x6d7210
void FUN_006d7180_0x6d7180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d7180_0x6d7180");
#endif

    switch (ctx->pc) {
        case 0x6d71b0u: goto label_6d71b0;
        case 0x6d71c8u: goto label_6d71c8;
        case 0x6d71e4u: goto label_6d71e4;
        case 0x6d71f0u: goto label_6d71f0;
        case 0x6d71fcu: goto label_6d71fc;
        default: break;
    }

    ctx->pc = 0x6d7180u;

    // 0x6d7180: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6d7180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6d7184: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x6d7184u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x6d7188: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6d7188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6d718c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6d718cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6d7190: 0x48e03  sra         $s1, $a0, 24
    ctx->pc = 0x6d7190u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 4), 24));
    // 0x6d7194: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6d7194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6d7198: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6d7198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6d719c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6d719cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d71a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6d71a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6d71a4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6d71a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d71a8: 0xc1b62d4  jal         func_6D8B50
    ctx->pc = 0x6D71A8u;
    SET_GPR_U32(ctx, 31, 0x6D71B0u);
    ctx->pc = 0x6D71ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D71A8u;
    // 0x6d71ac: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B50u, 0x6D71A8u, 0x6D71B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D71B0u;
label_6d71b0:
    // 0x6d71b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6d71b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d71b4: 0x2402003b  addiu       $v0, $zero, 0x3B
    ctx->pc = 0x6d71b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x6d71b8: 0x52020011  beql        $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6D71B8u;
    {
        const bool branch_taken_0x6d71b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x6d71b8) {
            ctx->pc = 0x6D71BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D71B8u;
            // 0x6d71bc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D7200u;
            goto label_6d7200;
        }
    }
    ctx->pc = 0x6D71C0u;
    // 0x6d71c0: 0xc1fe144  jal         func_7F8510
    ctx->pc = 0x6D71C0u;
    SET_GPR_U32(ctx, 31, 0x6D71C8u);
    ctx->pc = 0x6D71C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D71C0u;
    // 0x6d71c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8510u, 0x6D71C0u, 0x6D71C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D71C8u;
label_6d71c8:
    // 0x6d71c8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x6d71c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d71cc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x6d71ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6d71d0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6d71d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d71d4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6d71d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d71d8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x6d71d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d71dc: 0xc1bc9e4  jal         func_6F2790
    ctx->pc = 0x6D71DCu;
    SET_GPR_U32(ctx, 31, 0x6D71E4u);
    ctx->pc = 0x6D71E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D71DCu;
    // 0x6d71e0: 0x26050028  addiu       $a1, $s0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2790u, 0x6D71DCu, 0x6D71E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D71E4u;
label_6d71e4:
    // 0x6d71e4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x6d71e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d71e8: 0xc1b5c1c  jal         func_6D7070
    ctx->pc = 0x6D71E8u;
    SET_GPR_U32(ctx, 31, 0x6D71F0u);
    ctx->pc = 0x6D71ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D71E8u;
    // 0x6d71ec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D7070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D7070u, 0x6D71E8u, 0x6D71F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D71F0u;
label_6d71f0:
    // 0x6d71f0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x6d71f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d71f4: 0xc1bca80  jal         func_6F2A00
    ctx->pc = 0x6D71F4u;
    SET_GPR_U32(ctx, 31, 0x6D71FCu);
    ctx->pc = 0x6D71F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D71F4u;
    // 0x6d71f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2A00u, 0x6D71F4u, 0x6D71FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D71FCu;
label_6d71fc:
    // 0x6d71fc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6d71fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6d7200:
    // 0x6d7200: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6d7200u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d7204: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6d7204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d7208: 0x3e00008  jr          $ra
    ctx->pc = 0x6D7208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D720Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7208u;
        // 0x6d720c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D7208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D7210u;
}
