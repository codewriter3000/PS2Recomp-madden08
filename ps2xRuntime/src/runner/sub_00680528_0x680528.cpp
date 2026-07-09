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

// Function: sub_00680528
// Address: 0x680528 - 0x6805a8
void sub_00680528_0x680528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00680528_0x680528");
#endif

    switch (ctx->pc) {
        case 0x68053cu: goto label_68053c;
        case 0x680560u: goto label_680560;
        case 0x680568u: goto label_680568;
        case 0x680598u: goto label_680598;
        default: break;
    }

    ctx->pc = 0x680528u;

    // 0x680528: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x680528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x68052c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x68052cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x680530: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x680530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x680534: 0xc1a04a8  jal         func_6812A0
    ctx->pc = 0x680534u;
    SET_GPR_U32(ctx, 31, 0x68053Cu);
    ctx->pc = 0x680538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680534u;
    // 0x680538: 0x27a50014  addiu       $a1, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6812A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6812A0u, 0x680534u, 0x68053Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68053Cu;
label_68053c:
    // 0x68053c: 0x8f82a63c  lw          $v0, -0x59C4($gp)
    ctx->pc = 0x68053cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x680540: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x680540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x680544: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x680544u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x680548: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x680548u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x68054c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x68054cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x680550: 0xc7ad0010  lwc1        $f13, 0x10($sp)
    ctx->pc = 0x680550u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x680554: 0xc7ae0014  lwc1        $f14, 0x14($sp)
    ctx->pc = 0x680554u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x680558: 0xc1872ba  jal         func_61CAE8
    ctx->pc = 0x680558u;
    SET_GPR_U32(ctx, 31, 0x680560u);
    ctx->pc = 0x68055Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680558u;
    // 0x68055c: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61CAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61CAE8u, 0x680558u, 0x680560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680560u;
label_680560:
    // 0x680560: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x680560u;
    SET_GPR_U32(ctx, 31, 0x680568u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x680560u, 0x680568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680568u;
label_680568:
    // 0x680568: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x680568u;
    {
        const bool branch_taken_0x680568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68056Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680568u;
        // 0x68056c: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x680568) {
            ctx->pc = 0x680584u;
            goto label_680584;
        }
    }
    ctx->pc = 0x680570u;
    // 0x680570: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x680570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x680574: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x680574u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x680578: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x680578u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x68057c: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x68057cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x680580: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x680580u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_680584:
    // 0x680584: 0x8f85a63c  lw          $a1, -0x59C4($gp)
    ctx->pc = 0x680584u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x680588: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x680588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68058c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x68058cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x680590: 0xc1632ca  jal         func_58CB28
    ctx->pc = 0x680590u;
    SET_GPR_U32(ctx, 31, 0x680598u);
    ctx->pc = 0x680594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680590u;
    // 0x680594: 0x24a50028  addiu       $a1, $a1, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58CB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CB28u, 0x680590u, 0x680598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680598u;
label_680598:
    // 0x680598: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x680598u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68059c: 0x3e00008  jr          $ra
    ctx->pc = 0x68059Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6805A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68059Cu;
        // 0x6805a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68059Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6805A4u;
    // 0x6805a4: 0x0  nop
    ctx->pc = 0x6805a4u;
    // NOP
}
