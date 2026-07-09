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

// Function: FUN_006c3f80
// Address: 0x6c3f80 - 0x6c4048
void FUN_006c3f80_0x6c3f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c3f80_0x6c3f80");
#endif

    switch (ctx->pc) {
        case 0x6c3fccu: goto label_6c3fcc;
        case 0x6c3fe8u: goto label_6c3fe8;
        case 0x6c4004u: goto label_6c4004;
        case 0x6c4020u: goto label_6c4020;
        default: break;
    }

    ctx->pc = 0x6c3f80u;

    // 0x6c3f80: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6c3f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6c3f84: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6c3f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6c3f88: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6c3f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6c3f8c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x6c3f8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3f90: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6c3f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x6c3f94: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6c3f94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3f98: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x6c3f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x6c3f9c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6c3f9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3fa0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6c3fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6c3fa4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x6c3fa4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3fa8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x6c3fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x6c3fac: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x6c3facu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3fb0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6c3fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6c3fb4: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x6c3fb4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3fb8: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x6c3fb8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x6c3fbc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6c3fbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3fc0: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x6c3fc0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6c3fc4: 0xc1b0b52  jal         func_6C2D48
    ctx->pc = 0x6C3FC4u;
    SET_GPR_U32(ctx, 31, 0x6C3FCCu);
    ctx->pc = 0x6C3FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3FC4u;
    // 0x6c3fc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2D48u, 0x6C3FC4u, 0x6C3FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3FCCu;
label_6c3fcc:
    // 0x6c3fcc: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x6c3fccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x6c3fd0: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6c3fd0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6c3fd4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6c3fd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6c3fd8: 0x37a50008  ori         $a1, $sp, 0x8
    ctx->pc = 0x6c3fd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x6c3fdc: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x6c3fdcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x6c3fe0: 0xc1b0b5c  jal         func_6C2D70
    ctx->pc = 0x6C3FE0u;
    SET_GPR_U32(ctx, 31, 0x6C3FE8u);
    ctx->pc = 0x6C3FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3FE0u;
    // 0x6c3fe4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2D70u, 0x6C3FE0u, 0x6C3FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3FE8u;
label_6c3fe8:
    // 0x6c3fe8: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x6c3fe8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c3fec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6c3fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3ff0: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6c3ff0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c3ff4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6c3ff4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3ff8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6c3ff8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3ffc: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C3FFCu;
    SET_GPR_U32(ctx, 31, 0x6C4004u);
    ctx->pc = 0x6C4000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3FFCu;
    // 0x6c4000: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C3FFCu, 0x6C4004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4004u;
label_6c4004:
    // 0x6c4004: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x6c4004u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6c4008: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6c4008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c400c: 0x8fa8000c  lw          $t0, 0xC($sp)
    ctx->pc = 0x6c400cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x6c4010: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x6c4010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4014: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6c4014u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4018: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C4018u;
    SET_GPR_U32(ctx, 31, 0x6C4020u);
    ctx->pc = 0x6C401Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4018u;
    // 0x6c401c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C4018u, 0x6C4020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4020u;
label_6c4020:
    // 0x6c4020: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6c4020u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6c4024: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6c4024u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6c4028: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6c4028u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6c402c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6c402cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c4030: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x6c4030u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c4034: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x6c4034u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c4038: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c4038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c403c: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x6c403cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6c4040: 0x3e00008  jr          $ra
    ctx->pc = 0x6C4040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C4044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4040u;
        // 0x6c4044: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C4040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C4048u;
}
