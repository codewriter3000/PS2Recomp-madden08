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

// Function: sub_003F0858
// Address: 0x3f0858 - 0x3f08d0
void sub_003F0858_0x3f0858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F0858_0x3f0858");
#endif

    switch (ctx->pc) {
        case 0x3f08acu: goto label_3f08ac;
        default: break;
    }

    ctx->pc = 0x3f0858u;

    // 0x3f0858: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3f0858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3f085c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x3f085cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0860: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3f0860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3f0864: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f0864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f0868: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f0868u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f086c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x3f086cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x3f0870: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3F0870u;
    {
        const bool branch_taken_0x3f0870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F0874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0870u;
        // 0x3f0874: 0xc0182d  daddu       $v1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0870) {
            ctx->pc = 0x3F08B8u;
            goto label_3f08b8;
        }
    }
    ctx->pc = 0x3F0878u;
    // 0x3f0878: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3f0878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f087c: 0xae08000c  sw          $t0, 0xC($s0)
    ctx->pc = 0x3f087cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 8));
    // 0x3f0880: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f0880u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f0884: 0x3c07003f  lui         $a3, 0x3F
    ctx->pc = 0x3f0884u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)63 << 16));
    // 0x3f0888: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3f0888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f088c: 0x3c057573  lui         $a1, 0x7573
    ctx->pc = 0x3f088cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30067 << 16));
    // 0x3f0890: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x3f0890u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x3f0894: 0x24c61920  addiu       $a2, $a2, 0x1920
    ctx->pc = 0x3f0894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6432));
    // 0x3f0898: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x3f0898u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x3f089c: 0x24e70760  addiu       $a3, $a3, 0x760
    ctx->pc = 0x3f089cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1888));
    // 0x3f08a0: 0x34a56c64  ori         $a1, $a1, 0x6C64
    ctx->pc = 0x3f08a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27748);
    // 0x3f08a4: 0xc0f5786  jal         func_3D5E18
    ctx->pc = 0x3F08A4u;
    SET_GPR_U32(ctx, 31, 0x3F08ACu);
    ctx->pc = 0x3F08A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F08A4u;
    // 0x3f08a8: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x3F08A4u, 0x3F08ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F08ACu;
label_3f08ac:
    // 0x3f08ac: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3f08acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x3f08b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3F08B0u;
    {
        const bool branch_taken_0x3f08b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F08B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F08B0u;
        // 0x3f08b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f08b0) {
            ctx->pc = 0x3F08BCu;
            goto label_3f08bc;
        }
    }
    ctx->pc = 0x3F08B8u;
label_3f08b8:
    // 0x3f08b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3f08b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f08bc:
    // 0x3f08bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3f08bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f08c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f08c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f08c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3F08C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F08C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F08C4u;
        // 0x3f08c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F08C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F08CCu;
    // 0x3f08cc: 0x0  nop
    ctx->pc = 0x3f08ccu;
    // NOP
}
