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

// Function: sub_00671360
// Address: 0x671360 - 0x6713f8
void sub_00671360_0x671360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00671360_0x671360");
#endif

    switch (ctx->pc) {
        case 0x67137cu: goto label_67137c;
        case 0x671394u: goto label_671394;
        case 0x6713b4u: goto label_6713b4;
        case 0x6713d4u: goto label_6713d4;
        case 0x6713e0u: goto label_6713e0;
        default: break;
    }

    ctx->pc = 0x671360u;

    // 0x671360: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x671360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x671364: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x671364u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x671368: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x671368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x67136c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x67136cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x671370: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x671370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x671374: 0xc19b708  jal         func_66DC20
    ctx->pc = 0x671374u;
    SET_GPR_U32(ctx, 31, 0x67137Cu);
    ctx->pc = 0x671378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671374u;
    // 0x671378: 0x24847c98  addiu       $a0, $a0, 0x7C98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC20u, 0x671374u, 0x67137Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67137Cu;
label_67137c:
    // 0x67137c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x67137cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x671380: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x671380u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x671384: 0x24a56690  addiu       $a1, $a1, 0x6690
    ctx->pc = 0x671384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26256));
    // 0x671388: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x671388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67138c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67138Cu;
    SET_GPR_U32(ctx, 31, 0x671394u);
    ctx->pc = 0x671390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67138Cu;
    // 0x671390: 0x34c64754  ori         $a2, $a2, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67138Cu, 0x671394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671394u;
label_671394:
    // 0x671394: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x671394u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671398: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x671398u;
    {
        const bool branch_taken_0x671398 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67139Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671398u;
        // 0x67139c: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671398) {
            ctx->pc = 0x6713D8u;
            goto label_6713d8;
        }
    }
    ctx->pc = 0x6713A0u;
    // 0x6713a0: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x6713a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x6713a4: 0x24a566d0  addiu       $a1, $a1, 0x66D0
    ctx->pc = 0x6713a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26320));
    // 0x6713a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6713a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6713ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6713ACu;
    SET_GPR_U32(ctx, 31, 0x6713B4u);
    ctx->pc = 0x6713B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6713ACu;
    // 0x6713b0: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6713ACu, 0x6713B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6713B4u;
label_6713b4:
    // 0x6713b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6713b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6713b8: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6713B8u;
    {
        const bool branch_taken_0x6713b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6713BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6713B8u;
        // 0x6713bc: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6713b8) {
            ctx->pc = 0x6713D8u;
            goto label_6713d8;
        }
    }
    ctx->pc = 0x6713C0u;
    // 0x6713c0: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x6713c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x6713c4: 0x24a56710  addiu       $a1, $a1, 0x6710
    ctx->pc = 0x6713c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26384));
    // 0x6713c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6713c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6713cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6713CCu;
    SET_GPR_U32(ctx, 31, 0x6713D4u);
    ctx->pc = 0x6713D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6713CCu;
    // 0x6713d0: 0x34c64754  ori         $a2, $a2, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6713CCu, 0x6713D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6713D4u;
label_6713d4:
    // 0x6713d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6713d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6713d8:
    // 0x6713d8: 0xc19b71c  jal         func_66DC70
    ctx->pc = 0x6713D8u;
    SET_GPR_U32(ctx, 31, 0x6713E0u);
    ctx->pc = 0x66DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC70u, 0x6713D8u, 0x6713E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6713E0u;
label_6713e0:
    // 0x6713e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6713e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6713e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6713e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6713e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6713e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6713ec: 0x3e00008  jr          $ra
    ctx->pc = 0x6713ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6713F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6713ECu;
        // 0x6713f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6713ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6713F4u;
    // 0x6713f4: 0x0  nop
    ctx->pc = 0x6713f4u;
    // NOP
}
