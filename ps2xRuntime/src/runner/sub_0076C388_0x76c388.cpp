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

// Function: sub_0076C388
// Address: 0x76c388 - 0x76c3f0
void sub_0076C388_0x76c388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076C388_0x76c388");
#endif

    switch (ctx->pc) {
        case 0x76c3acu: goto label_76c3ac;
        case 0x76c3b8u: goto label_76c3b8;
        case 0x76c3c8u: goto label_76c3c8;
        case 0x76c3d4u: goto label_76c3d4;
        default: break;
    }

    ctx->pc = 0x76c388u;

    // 0x76c388: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x76c388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x76c38c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x76c38cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x76c390: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x76c390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x76c394: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x76c394u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c398: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x76c398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x76c39c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x76c39cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c3a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76c3a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76c3a4: 0xc2053f8  jal         func_814FE0
    ctx->pc = 0x76C3A4u;
    SET_GPR_U32(ctx, 31, 0x76C3ACu);
    ctx->pc = 0x76C3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C3A4u;
    // 0x76c3a8: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FE0u, 0x76C3A4u, 0x76C3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C3ACu;
label_76c3ac:
    // 0x76c3ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x76c3acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c3b0: 0xc205686  jal         func_815A18
    ctx->pc = 0x76C3B0u;
    SET_GPR_U32(ctx, 31, 0x76C3B8u);
    ctx->pc = 0x76C3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C3B0u;
    // 0x76c3b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A18u, 0x76C3B0u, 0x76C3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C3B8u;
label_76c3b8:
    // 0x76c3b8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x76c3b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c3bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76c3bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c3c0: 0xc20569a  jal         func_815A68
    ctx->pc = 0x76C3C0u;
    SET_GPR_U32(ctx, 31, 0x76C3C8u);
    ctx->pc = 0x76C3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C3C0u;
    // 0x76c3c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A68u, 0x76C3C0u, 0x76C3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C3C8u;
label_76c3c8:
    // 0x76c3c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76c3c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c3cc: 0xc2057ba  jal         func_815EE8
    ctx->pc = 0x76C3CCu;
    SET_GPR_U32(ctx, 31, 0x76C3D4u);
    ctx->pc = 0x76C3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C3CCu;
    // 0x76c3d0: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815EE8u, 0x76C3CCu, 0x76C3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C3D4u;
label_76c3d4:
    // 0x76c3d4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x76c3d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76c3d8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x76c3d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76c3dc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x76c3dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76c3e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76c3e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76c3e4: 0x3e00008  jr          $ra
    ctx->pc = 0x76C3E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76C3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C3E4u;
        // 0x76c3e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76C3E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76C3ECu;
    // 0x76c3ec: 0x0  nop
    ctx->pc = 0x76c3ecu;
    // NOP
}
