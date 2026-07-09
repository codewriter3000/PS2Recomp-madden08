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

// Function: FUN_0046c388
// Address: 0x46c388 - 0x46c400
void FUN_0046c388_0x46c388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046c388_0x46c388");
#endif

    switch (ctx->pc) {
        case 0x46c3acu: goto label_46c3ac;
        case 0x46c3b8u: goto label_46c3b8;
        case 0x46c3c4u: goto label_46c3c4;
        case 0x46c3d0u: goto label_46c3d0;
        case 0x46c3e4u: goto label_46c3e4;
        default: break;
    }

    ctx->pc = 0x46c388u;

    // 0x46c388: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x46c388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x46c38c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x46c38cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x46c390: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x46c390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x46c394: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x46c394u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c398: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x46c398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x46c39c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x46c39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x46c3a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46c3a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46c3a4: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x46C3A4u;
    SET_GPR_U32(ctx, 31, 0x46C3ACu);
    ctx->pc = 0x46C3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C3A4u;
    // 0x46c3a8: 0xc60c0004  lwc1        $f12, 0x4($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x46C3A4u, 0x46C3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C3ACu;
label_46c3ac:
    // 0x46c3ac: 0xc60c0008  lwc1        $f12, 0x8($s0)
    ctx->pc = 0x46c3acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x46c3b0: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x46C3B0u;
    SET_GPR_U32(ctx, 31, 0x46C3B8u);
    ctx->pc = 0x46C3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C3B0u;
    // 0x46c3b4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x46C3B0u, 0x46C3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C3B8u;
label_46c3b8:
    // 0x46c3b8: 0xc60c0014  lwc1        $f12, 0x14($s0)
    ctx->pc = 0x46c3b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x46c3bc: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x46C3BCu;
    SET_GPR_U32(ctx, 31, 0x46C3C4u);
    ctx->pc = 0x46C3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C3BCu;
    // 0x46c3c0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x46C3BCu, 0x46C3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C3C4u;
label_46c3c4:
    // 0x46c3c4: 0xc60c0018  lwc1        $f12, 0x18($s0)
    ctx->pc = 0x46c3c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x46c3c8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x46C3C8u;
    SET_GPR_U32(ctx, 31, 0x46C3D0u);
    ctx->pc = 0x46C3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C3C8u;
    // 0x46c3cc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x46C3C8u, 0x46C3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C3D0u;
label_46c3d0:
    // 0x46c3d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x46c3d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c3d4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x46c3d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c3d8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x46c3d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c3dc: 0xc1d322e  jal         func_74C8B8
    ctx->pc = 0x46C3DCu;
    SET_GPR_U32(ctx, 31, 0x46C3E4u);
    ctx->pc = 0x46C3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C3DCu;
    // 0x46c3e0: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74C8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74C8B8u, 0x46C3DCu, 0x46C3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C3E4u;
label_46c3e4:
    // 0x46c3e4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x46c3e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x46c3e8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x46c3e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46c3ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x46c3ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46c3f0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x46c3f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46c3f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46c3f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46c3f8: 0x3e00008  jr          $ra
    ctx->pc = 0x46C3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46C3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C3F8u;
        // 0x46c3fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46C3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46C400u;
}
