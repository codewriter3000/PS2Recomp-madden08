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

// Function: FUN_002b6858
// Address: 0x2b6858 - 0x2b68d8
void FUN_002b6858_0x2b6858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b6858_0x2b6858");
#endif

    switch (ctx->pc) {
        case 0x2b6880u: goto label_2b6880;
        case 0x2b68a4u: goto label_2b68a4;
        default: break;
    }

    ctx->pc = 0x2b6858u;

    // 0x2b6858: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2b6858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2b685c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2b685cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b6860: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2b6860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2b6864: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2b6864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2b6868: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2b6868u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b686c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b686cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b6870: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2b6870u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6874: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x2b6874u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2b6878: 0xc0adabe  jal         func_2B6AF8
    ctx->pc = 0x2B6878u;
    SET_GPR_U32(ctx, 31, 0x2B6880u);
    ctx->pc = 0x2B687Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6878u;
    // 0x2b687c: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6AF8u, 0x2B6878u, 0x2B6880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6880u;
label_2b6880:
    // 0x2b6880: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2b6880u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6884: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b6884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b6888: 0x11020007  beq         $t0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B6888u;
    {
        const bool branch_taken_0x2b6888 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B688Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6888u;
        // 0x2b688c: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6888) {
            ctx->pc = 0x2B68A8u;
            goto label_2b68a8;
        }
    }
    ctx->pc = 0x2B6890u;
    // 0x2b6890: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b6890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6894: 0x24a53028  addiu       $a1, $a1, 0x3028
    ctx->pc = 0x2b6894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12328));
    // 0x2b6898: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2b6898u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b689c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B689Cu;
    SET_GPR_U32(ctx, 31, 0x2B68A4u);
    ctx->pc = 0x2B68A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B689Cu;
    // 0x2b68a0: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B689Cu, 0x2B68A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B68A4u;
label_2b68a4:
    // 0x2b68a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b68a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b68a8:
    // 0x2b68a8: 0x56200007  bnel        $s1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B68A8u;
    {
        const bool branch_taken_0x2b68a8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b68a8) {
            ctx->pc = 0x2B68ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B68A8u;
            // 0x2b68ac: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B68C8u;
            goto label_2b68c8;
        }
    }
    ctx->pc = 0x2B68B0u;
    // 0x2b68b0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B68B0u;
    {
        const bool branch_taken_0x2b68b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B68B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B68B0u;
        // 0x2b68b4: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b68b0) {
            ctx->pc = 0x2B68C4u;
            goto label_2b68c4;
        }
    }
    ctx->pc = 0x2B68B8u;
    // 0x2b68b8: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x2b68b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2b68bc: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x2b68bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x2b68c0: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x2b68c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_2b68c4:
    // 0x2b68c4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2b68c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2b68c8:
    // 0x2b68c8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2b68c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b68cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b68ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b68d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B68D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B68D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B68D0u;
        // 0x2b68d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B68D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B68D8u;
}
