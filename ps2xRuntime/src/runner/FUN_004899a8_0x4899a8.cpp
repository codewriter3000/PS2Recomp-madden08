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

// Function: FUN_004899a8
// Address: 0x4899a8 - 0x489a14
void FUN_004899a8_0x4899a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004899a8_0x4899a8");
#endif

    switch (ctx->pc) {
        case 0x4899c8u: goto label_4899c8;
        case 0x4899dcu: goto label_4899dc;
        case 0x4899ecu: goto label_4899ec;
        case 0x4899fcu: goto label_4899fc;
        default: break;
    }

    ctx->pc = 0x4899a8u;

    // 0x4899a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4899a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4899ac: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x4899acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x4899b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4899b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4899b4: 0x2484ce98  addiu       $a0, $a0, -0x3168
    ctx->pc = 0x4899b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954648));
    // 0x4899b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4899b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4899bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4899bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4899c0: 0xc15e2a6  jal         func_578A98
    ctx->pc = 0x4899C0u;
    SET_GPR_U32(ctx, 31, 0x4899C8u);
    ctx->pc = 0x4899C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4899C0u;
    // 0x4899c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x578A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x578A98u, 0x4899C0u, 0x4899C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4899C8u;
label_4899c8:
    // 0x4899c8: 0x28430006  slti        $v1, $v0, 0x6
    ctx->pc = 0x4899c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x4899cc: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x4899ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x4899d0: 0x43880b  movn        $s1, $v0, $v1
    ctx->pc = 0x4899d0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x4899d4: 0xc1c2760  jal         func_709D80
    ctx->pc = 0x4899D4u;
    SET_GPR_U32(ctx, 31, 0x4899DCu);
    ctx->pc = 0x4899D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4899D4u;
    // 0x4899d8: 0x24848548  addiu       $a0, $a0, -0x7AB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D80u, 0x4899D4u, 0x4899DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4899DCu;
label_4899dc:
    // 0x4899dc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4899dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4899e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4899e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4899e4: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x4899E4u;
    SET_GPR_U32(ctx, 31, 0x4899ECu);
    ctx->pc = 0x4899E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4899E4u;
    // 0x4899e8: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x4899E4u, 0x4899ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4899ECu;
label_4899ec:
    // 0x4899ec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4899ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4899f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4899f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4899f4: 0xc165422  jal         func_595088
    ctx->pc = 0x4899F4u;
    SET_GPR_U32(ctx, 31, 0x4899FCu);
    ctx->pc = 0x4899F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4899F4u;
    // 0x4899f8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x595088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x595088u, 0x4899F4u, 0x4899FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4899FCu;
label_4899fc:
    // 0x4899fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4899fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x489a00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489a04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x489a04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x489a08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489a08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489a0c: 0x3e00008  jr          $ra
    ctx->pc = 0x489A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489A0Cu;
        // 0x489a10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489A0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489A14u;
}
