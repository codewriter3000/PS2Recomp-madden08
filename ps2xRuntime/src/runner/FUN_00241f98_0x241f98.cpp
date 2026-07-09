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

// Function: FUN_00241f98
// Address: 0x241f98 - 0x242020
void FUN_00241f98_0x241f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00241f98_0x241f98");
#endif

    switch (ctx->pc) {
        case 0x241ffcu: goto label_241ffc;
        case 0x242010u: goto label_242010;
        default: break;
    }

    ctx->pc = 0x241f98u;

    // 0x241f98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x241f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x241f9c: 0x8f82e0dc  lw          $v0, -0x1F24($gp)
    ctx->pc = 0x241f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959324)));
    // 0x241fa0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x241fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x241fa4: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x241fa4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241fa8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x241fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x241fac: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x241FACu;
    {
        const bool branch_taken_0x241fac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x241FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241FACu;
        // 0x241fb0: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241fac) {
            ctx->pc = 0x241FC4u;
            goto label_241fc4;
        }
    }
    ctx->pc = 0x241FB4u;
    // 0x241fb4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x241fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x241fb8: 0x9043b868  lbu         $v1, -0x4798($v0)
    ctx->pc = 0x241fb8u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90B868u));
    // 0x241fbc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x241FBCu;
    {
        const bool branch_taken_0x241fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241FBCu;
        // 0x241fc0: 0xa2030000  sb          $v1, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241fbc) {
            ctx->pc = 0x242010u;
            goto label_242010;
        }
    }
    ctx->pc = 0x241FC4u;
label_241fc4:
    // 0x241fc4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x241fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x241fc8: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x241fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x241fcc: 0x2442e2b0  addiu       $v0, $v0, -0x1D50
    ctx->pc = 0x241fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959792));
    // 0x241fd0: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x241fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x241fd4: 0x24844b88  addiu       $a0, $a0, 0x4B88
    ctx->pc = 0x241fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19336));
    // 0x241fd8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x241fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x241fdc: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x241fdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241fe0: 0xa4880004  sh          $t0, 0x4($a0)
    ctx->pc = 0x241fe0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x884B8Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x884B8Cu, _value); } while (0);
    // 0x241fe4: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x241fe4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x241fe8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x241fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x241fec: 0x24a5e128  addiu       $a1, $a1, -0x1ED8
    ctx->pc = 0x241fecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959400));
    // 0x241ff0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x241ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241ff4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x241FF4u;
    SET_GPR_U32(ctx, 31, 0x241FFCu);
    ctx->pc = 0x241FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241FF4u;
    // 0x241ff8: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x241FF4u, 0x241FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241FFCu;
label_241ffc:
    // 0x241ffc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x241ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x242000: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x242000u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x242004: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x242004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242008: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x242008u;
    SET_GPR_U32(ctx, 31, 0x242010u);
    ctx->pc = 0x24200Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242008u;
    // 0x24200c: 0x24a5b690  addiu       $a1, $a1, -0x4970 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x242008u, 0x242010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242010u;
label_242010:
    // 0x242010: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x242010u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x242014: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x242014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x242018: 0x3e00008  jr          $ra
    ctx->pc = 0x242018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24201Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242018u;
        // 0x24201c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242020u;
}
