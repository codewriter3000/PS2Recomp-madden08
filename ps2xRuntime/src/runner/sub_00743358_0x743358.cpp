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

// Function: sub_00743358
// Address: 0x743358 - 0x7433e0
void sub_00743358_0x743358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00743358_0x743358");
#endif

    switch (ctx->pc) {
        case 0x74336cu: goto label_74336c;
        case 0x74338cu: goto label_74338c;
        case 0x74339cu: goto label_74339c;
        case 0x7433a4u: goto label_7433a4;
        case 0x7433b4u: goto label_7433b4;
        case 0x7433c4u: goto label_7433c4;
        default: break;
    }

    ctx->pc = 0x743358u;

    // 0x743358: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x743358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x74335c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x74335cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x743360: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x743360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x743364: 0xc1d08c2  jal         func_742308
    ctx->pc = 0x743364u;
    SET_GPR_U32(ctx, 31, 0x74336Cu);
    ctx->pc = 0x743368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743364u;
    // 0x743368: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742308u, 0x743364u, 0x74336Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74336Cu;
label_74336c:
    // 0x74336c: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x74336cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x743370: 0xae000110  sw          $zero, 0x110($s0)
    ctx->pc = 0x743370u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 272), GPR_U32(ctx, 0));
    // 0x743374: 0x2463b070  addiu       $v1, $v1, -0x4F90
    ctx->pc = 0x743374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946928));
    // 0x743378: 0xae0004b8  sw          $zero, 0x4B8($s0)
    ctx->pc = 0x743378u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1208), GPR_U32(ctx, 0));
    // 0x74337c: 0xae0004bc  sw          $zero, 0x4BC($s0)
    ctx->pc = 0x74337cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1212), GPR_U32(ctx, 0));
    // 0x743380: 0x260404c0  addiu       $a0, $s0, 0x4C0
    ctx->pc = 0x743380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1216));
    // 0x743384: 0xc1d12cc  jal         func_744B30
    ctx->pc = 0x743384u;
    SET_GPR_U32(ctx, 31, 0x74338Cu);
    ctx->pc = 0x743388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743384u;
    // 0x743388: 0xae0300f0  sw          $v1, 0xF0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x744B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x744B30u, 0x743384u, 0x74338Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74338Cu;
label_74338c:
    // 0x74338c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x74338cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x743390: 0x26040dcc  addiu       $a0, $s0, 0xDCC
    ctx->pc = 0x743390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3532));
    // 0x743394: 0xc1d13a0  jal         func_744E80
    ctx->pc = 0x743394u;
    SET_GPR_U32(ctx, 31, 0x74339Cu);
    ctx->pc = 0x743398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743394u;
    // 0x743398: 0xae030dc8  sw          $v1, 0xDC8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 3528), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x744E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x744E80u, 0x743394u, 0x74339Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74339Cu;
label_74339c:
    // 0x74339c: 0xc1d0faa  jal         func_743EA8
    ctx->pc = 0x74339Cu;
    SET_GPR_U32(ctx, 31, 0x7433A4u);
    ctx->pc = 0x7433A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74339Cu;
    // 0x7433a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743EA8u, 0x74339Cu, 0x7433A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7433A4u;
label_7433a4:
    // 0x7433a4: 0x3c050074  lui         $a1, 0x74
    ctx->pc = 0x7433a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)116 << 16));
    // 0x7433a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7433a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7433ac: 0xc1d0c8e  jal         func_743238
    ctx->pc = 0x7433ACu;
    SET_GPR_U32(ctx, 31, 0x7433B4u);
    ctx->pc = 0x7433B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7433ACu;
    // 0x7433b0: 0x24a53dc0  addiu       $a1, $a1, 0x3DC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743238u, 0x7433ACu, 0x7433B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7433B4u;
label_7433b4:
    // 0x7433b4: 0x3c050074  lui         $a1, 0x74
    ctx->pc = 0x7433b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)116 << 16));
    // 0x7433b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7433b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7433bc: 0xc1d0cb2  jal         func_7432C8
    ctx->pc = 0x7433BCu;
    SET_GPR_U32(ctx, 31, 0x7433C4u);
    ctx->pc = 0x7433C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7433BCu;
    // 0x7433c0: 0x24a53f28  addiu       $a1, $a1, 0x3F28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7432C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7432C8u, 0x7433BCu, 0x7433C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7433C4u;
label_7433c4:
    // 0x7433c4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7433c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7433c8: 0xaf90cd88  sw          $s0, -0x3278($gp)
    ctx->pc = 0x7433c8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954376), GPR_U32(ctx, 16));
    // 0x7433cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7433ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7433d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7433d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7433d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7433D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7433D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7433D4u;
        // 0x7433d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7433D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7433DCu;
    // 0x7433dc: 0x0  nop
    ctx->pc = 0x7433dcu;
    // NOP
}
