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

// Function: FUN_003d1980
// Address: 0x3d1980 - 0x3d19f8
void FUN_003d1980_0x3d1980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d1980_0x3d1980");
#endif

    switch (ctx->pc) {
        case 0x3d19b4u: goto label_3d19b4;
        case 0x3d19c0u: goto label_3d19c0;
        case 0x3d19ccu: goto label_3d19cc;
        case 0x3d19e0u: goto label_3d19e0;
        default: break;
    }

    ctx->pc = 0x3d1980u;

    // 0x3d1980: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3d1980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3d1984: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3d1988: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3d1988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3d198c: 0x24424060  addiu       $v0, $v0, 0x4060
    ctx->pc = 0x3d198cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16480));
    // 0x3d1990: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3d1990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3d1994: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3d1994u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d1998: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3d1998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3d199c: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x3d199cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x3d19a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d19a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d19a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d19a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d19a8: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x3d19a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x3d19ac: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x3D19ACu;
    SET_GPR_U32(ctx, 31, 0x3D19B4u);
    ctx->pc = 0x3D19B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D19ACu;
    // 0x3d19b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x3D19ACu, 0x3D19B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D19B4u;
label_3d19b4:
    // 0x3d19b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d19b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d19b8: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x3D19B8u;
    SET_GPR_U32(ctx, 31, 0x3D19C0u);
    ctx->pc = 0x3D19BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D19B8u;
    // 0x3d19bc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x3D19B8u, 0x3D19C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D19C0u;
label_3d19c0:
    // 0x3d19c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d19c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d19c4: 0xc115cda  jal         func_457368
    ctx->pc = 0x3D19C4u;
    SET_GPR_U32(ctx, 31, 0x3D19CCu);
    ctx->pc = 0x3D19C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D19C4u;
    // 0x3d19c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3D19C4u, 0x3D19CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D19CCu;
label_3d19cc:
    // 0x3d19cc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d19ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3d19d0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D19D0u;
    {
        const bool branch_taken_0x3d19d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D19D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D19D0u;
        // 0x3d19d4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d19d0) {
            ctx->pc = 0x3D19E4u;
            goto label_3d19e4;
        }
    }
    ctx->pc = 0x3D19D8u;
    // 0x3d19d8: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3D19D8u;
    SET_GPR_U32(ctx, 31, 0x3D19E0u);
    ctx->pc = 0x3D19DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D19D8u;
    // 0x3d19dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3D19D8u, 0x3D19E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D19E0u;
label_3d19e0:
    // 0x3d19e0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3d19e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3d19e4:
    // 0x3d19e4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3d19e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d19e8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3d19e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d19ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d19ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d19f0: 0x3e00008  jr          $ra
    ctx->pc = 0x3D19F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D19F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D19F0u;
        // 0x3d19f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D19F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D19F8u;
}
