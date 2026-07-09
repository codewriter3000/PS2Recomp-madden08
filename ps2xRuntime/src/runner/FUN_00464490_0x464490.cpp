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

// Function: FUN_00464490
// Address: 0x464490 - 0x4644f8
void FUN_00464490_0x464490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00464490_0x464490");
#endif

    switch (ctx->pc) {
        case 0x464490u: goto label_464490;
        case 0x464494u: goto label_464494;
        case 0x464498u: goto label_464498;
        case 0x46449cu: goto label_46449c;
        case 0x4644a0u: goto label_4644a0;
        case 0x4644a4u: goto label_4644a4;
        case 0x4644a8u: goto label_4644a8;
        case 0x4644acu: goto label_4644ac;
        case 0x4644b0u: goto label_4644b0;
        case 0x4644b4u: goto label_4644b4;
        case 0x4644b8u: goto label_4644b8;
        case 0x4644bcu: goto label_4644bc;
        case 0x4644c0u: goto label_4644c0;
        case 0x4644c4u: goto label_4644c4;
        case 0x4644c8u: goto label_4644c8;
        case 0x4644ccu: goto label_4644cc;
        case 0x4644d0u: goto label_4644d0;
        case 0x4644d4u: goto label_4644d4;
        case 0x4644d8u: goto label_4644d8;
        case 0x4644dcu: goto label_4644dc;
        case 0x4644e0u: goto label_4644e0;
        case 0x4644e4u: goto label_4644e4;
        case 0x4644e8u: goto label_4644e8;
        case 0x4644ecu: goto label_4644ec;
        case 0x4644f0u: goto label_4644f0;
        case 0x4644f4u: goto label_4644f4;
        default: break;
    }

    ctx->pc = 0x464490u;

label_464490:
    // 0x464490: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x464490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_464494:
    // 0x464494: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x464494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_464498:
    // 0x464498: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x464498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_46449c:
    // 0x46449c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x46449cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4644a0:
    // 0x4644a0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4644a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_4644a4:
    // 0x4644a4: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x4644a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_4644a8:
    // 0x4644a8: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x4644a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_4644ac:
    // 0x4644ac: 0x60f809  jalr        $v1
label_4644b0:
    if (ctx->pc == 0x4644B0u) {
        ctx->pc = 0x4644B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4644ACu;
        // 0x4644b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4644B4u;
        goto label_4644b4;
    }
    ctx->pc = 0x4644ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4644B4u);
        ctx->pc = 0x4644B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4644ACu;
        // 0x4644b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4644ACu, 0x4644B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4644B4u;
label_4644b4:
    // 0x4644b4: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x4644b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_4644b8:
    // 0x4644b8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4644b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4644bc:
    // 0x4644bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4644bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4644c0:
    // 0x4644c0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4644c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4644c4:
    // 0x4644c4: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x4644c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_4644c8:
    // 0x4644c8: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x4644c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_4644cc:
    // 0x4644cc: 0x8c69000c  lw          $t1, 0xC($v1)
    ctx->pc = 0x4644ccu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_4644d0:
    // 0x4644d0: 0x8d280004  lw          $t0, 0x4($t1)
    ctx->pc = 0x4644d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_4644d4:
    // 0x4644d4: 0x85040010  lh          $a0, 0x10($t0)
    ctx->pc = 0x4644d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 16)));
label_4644d8:
    // 0x4644d8: 0x8d020014  lw          $v0, 0x14($t0)
    ctx->pc = 0x4644d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
label_4644dc:
    // 0x4644dc: 0x40f809  jalr        $v0
label_4644e0:
    if (ctx->pc == 0x4644E0u) {
        ctx->pc = 0x4644E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4644DCu;
        // 0x4644e0: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4644E4u;
        goto label_4644e4;
    }
    ctx->pc = 0x4644DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4644E4u);
        ctx->pc = 0x4644E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4644DCu;
        // 0x4644e0: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4644DCu, 0x4644E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4644E4u;
label_4644e4:
    // 0x4644e4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x4644e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_4644e8:
    // 0x4644e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4644e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4644ec:
    // 0x4644ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4644ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4644f0:
    // 0x4644f0: 0x3e00008  jr          $ra
label_4644f4:
    if (ctx->pc == 0x4644F4u) {
        ctx->pc = 0x4644F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4644F0u;
        // 0x4644f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4644F8u;
        goto label_fallthrough_0x4644f0;
    }
    ctx->pc = 0x4644F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4644F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4644F0u;
        // 0x4644f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4644F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4644f0:
    ctx->pc = 0x4644F8u;
}
