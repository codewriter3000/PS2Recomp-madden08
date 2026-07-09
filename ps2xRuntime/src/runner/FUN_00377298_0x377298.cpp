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

// Function: FUN_00377298
// Address: 0x377298 - 0x3772f0
void FUN_00377298_0x377298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00377298_0x377298");
#endif

    switch (ctx->pc) {
        case 0x377298u: goto label_377298;
        case 0x37729cu: goto label_37729c;
        case 0x3772a0u: goto label_3772a0;
        case 0x3772a4u: goto label_3772a4;
        case 0x3772a8u: goto label_3772a8;
        case 0x3772acu: goto label_3772ac;
        case 0x3772b0u: goto label_3772b0;
        case 0x3772b4u: goto label_3772b4;
        case 0x3772b8u: goto label_3772b8;
        case 0x3772bcu: goto label_3772bc;
        case 0x3772c0u: goto label_3772c0;
        case 0x3772c4u: goto label_3772c4;
        case 0x3772c8u: goto label_3772c8;
        case 0x3772ccu: goto label_3772cc;
        case 0x3772d0u: goto label_3772d0;
        case 0x3772d4u: goto label_3772d4;
        case 0x3772d8u: goto label_3772d8;
        case 0x3772dcu: goto label_3772dc;
        case 0x3772e0u: goto label_3772e0;
        case 0x3772e4u: goto label_3772e4;
        case 0x3772e8u: goto label_3772e8;
        case 0x3772ecu: goto label_3772ec;
        default: break;
    }

    ctx->pc = 0x377298u;

label_377298:
    // 0x377298: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x377298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_37729c:
    // 0x37729c: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x37729cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3772a0:
    // 0x3772a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3772a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3772a4:
    // 0x3772a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3772a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3772a8:
    // 0x3772a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3772a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3772ac:
    // 0x3772ac: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x3772acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_3772b0:
    // 0x3772b0: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3772b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3772b4:
    // 0x3772b4: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x3772b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3772b8:
    // 0x3772b8: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x3772b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3772bc:
    // 0x3772bc: 0x84a40080  lh          $a0, 0x80($a1)
    ctx->pc = 0x3772bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 128)));
label_3772c0:
    // 0x3772c0: 0x8ca20084  lw          $v0, 0x84($a1)
    ctx->pc = 0x3772c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 132)));
label_3772c4:
    // 0x3772c4: 0x40f809  jalr        $v0
label_3772c8:
    if (ctx->pc == 0x3772C8u) {
        ctx->pc = 0x3772C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3772C4u;
        // 0x3772c8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3772CCu;
        goto label_3772cc;
    }
    ctx->pc = 0x3772C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3772CCu);
        ctx->pc = 0x3772C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3772C4u;
        // 0x3772c8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3772C4u, 0x3772CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3772CCu;
label_3772cc:
    // 0x3772cc: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x3772ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3772d0:
    // 0x3772d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3772d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3772d4:
    // 0x3772d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3772d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3772d8:
    // 0x3772d8: 0xc0fbda4  jal         func_3EF690
label_3772dc:
    if (ctx->pc == 0x3772DCu) {
        ctx->pc = 0x3772DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3772D8u;
        // 0x3772dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3772E0u;
        goto label_3772e0;
    }
    ctx->pc = 0x3772D8u;
    SET_GPR_U32(ctx, 31, 0x3772E0u);
    ctx->pc = 0x3772DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3772D8u;
    // 0x3772dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EF690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EF690u, 0x3772D8u, 0x3772E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3772E0u;
label_3772e0:
    // 0x3772e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3772e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3772e4:
    // 0x3772e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3772e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3772e8:
    // 0x3772e8: 0x3e00008  jr          $ra
label_3772ec:
    if (ctx->pc == 0x3772ECu) {
        ctx->pc = 0x3772ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3772E8u;
        // 0x3772ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3772F0u;
        goto label_fallthrough_0x3772e8;
    }
    ctx->pc = 0x3772E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3772ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3772E8u;
        // 0x3772ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3772E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3772e8:
    ctx->pc = 0x3772F0u;
}
