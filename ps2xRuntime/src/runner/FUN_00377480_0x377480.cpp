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

// Function: FUN_00377480
// Address: 0x377480 - 0x3774dc
void FUN_00377480_0x377480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00377480_0x377480");
#endif

    switch (ctx->pc) {
        case 0x377480u: goto label_377480;
        case 0x377484u: goto label_377484;
        case 0x377488u: goto label_377488;
        case 0x37748cu: goto label_37748c;
        case 0x377490u: goto label_377490;
        case 0x377494u: goto label_377494;
        case 0x377498u: goto label_377498;
        case 0x37749cu: goto label_37749c;
        case 0x3774a0u: goto label_3774a0;
        case 0x3774a4u: goto label_3774a4;
        case 0x3774a8u: goto label_3774a8;
        case 0x3774acu: goto label_3774ac;
        case 0x3774b0u: goto label_3774b0;
        case 0x3774b4u: goto label_3774b4;
        case 0x3774b8u: goto label_3774b8;
        case 0x3774bcu: goto label_3774bc;
        case 0x3774c0u: goto label_3774c0;
        case 0x3774c4u: goto label_3774c4;
        case 0x3774c8u: goto label_3774c8;
        case 0x3774ccu: goto label_3774cc;
        case 0x3774d0u: goto label_3774d0;
        case 0x3774d4u: goto label_3774d4;
        case 0x3774d8u: goto label_3774d8;
        default: break;
    }

    ctx->pc = 0x377480u;

label_377480:
    // 0x377480: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x377480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_377484:
    // 0x377484: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x377484u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_377488:
    // 0x377488: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x377488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_37748c:
    // 0x37748c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37748cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_377490:
    // 0x377490: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x377490u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_377494:
    // 0x377494: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x377494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_377498:
    // 0x377498: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x377498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_37749c:
    // 0x37749c: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x37749cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3774a0:
    // 0x3774a0: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x3774a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3774a4:
    // 0x3774a4: 0x84a40080  lh          $a0, 0x80($a1)
    ctx->pc = 0x3774a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 128)));
label_3774a8:
    // 0x3774a8: 0x8ca20084  lw          $v0, 0x84($a1)
    ctx->pc = 0x3774a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 132)));
label_3774ac:
    // 0x3774ac: 0x40f809  jalr        $v0
label_3774b0:
    if (ctx->pc == 0x3774B0u) {
        ctx->pc = 0x3774B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3774ACu;
        // 0x3774b0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3774B4u;
        goto label_3774b4;
    }
    ctx->pc = 0x3774ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3774B4u);
        ctx->pc = 0x3774B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3774ACu;
        // 0x3774b0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3774ACu, 0x3774B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3774B4u;
label_3774b4:
    // 0x3774b4: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3774b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3774b8:
    // 0x3774b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3774b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3774bc:
    // 0x3774bc: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x3774bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3774c0:
    // 0x3774c0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3774c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3774c4:
    // 0x3774c4: 0xc0fbdda  jal         func_3EF768
label_3774c8:
    if (ctx->pc == 0x3774C8u) {
        ctx->pc = 0x3774C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3774C4u;
        // 0x3774c8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3774CCu;
        goto label_3774cc;
    }
    ctx->pc = 0x3774C4u;
    SET_GPR_U32(ctx, 31, 0x3774CCu);
    ctx->pc = 0x3774C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3774C4u;
    // 0x3774c8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EF768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EF768u, 0x3774C4u, 0x3774CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3774CCu;
label_3774cc:
    // 0x3774cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3774ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3774d0:
    // 0x3774d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3774d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3774d4:
    // 0x3774d4: 0x3e00008  jr          $ra
label_3774d8:
    if (ctx->pc == 0x3774D8u) {
        ctx->pc = 0x3774D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3774D4u;
        // 0x3774d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3774DCu;
        goto label_fallthrough_0x3774d4;
    }
    ctx->pc = 0x3774D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3774D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3774D4u;
        // 0x3774d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3774D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3774d4:
    ctx->pc = 0x3774DCu;
}
