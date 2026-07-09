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

// Function: FUN_0061b350
// Address: 0x61b350 - 0x61b3d8
void FUN_0061b350_0x61b350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061b350_0x61b350");
#endif

    switch (ctx->pc) {
        case 0x61b378u: goto label_61b378;
        case 0x61b388u: goto label_61b388;
        case 0x61b3acu: goto label_61b3ac;
        case 0x61b3bcu: goto label_61b3bc;
        default: break;
    }

    ctx->pc = 0x61b350u;

    // 0x61b350: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x61b350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x61b354: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x61b354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x61b358: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x61b358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x61b35c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x61b35cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61b360: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61b360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61b364: 0x92020014  lbu         $v0, 0x14($s0)
    ctx->pc = 0x61b364u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x61b368: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x61B368u;
    {
        const bool branch_taken_0x61b368 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x61b368) {
            ctx->pc = 0x61B36Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61B368u;
            // 0x61b36c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61B3C8u;
            goto label_61b3c8;
        }
    }
    ctx->pc = 0x61B370u;
    // 0x61b370: 0xc1f00fa  jal         func_7C03E8
    ctx->pc = 0x61B370u;
    SET_GPR_U32(ctx, 31, 0x61B378u);
    ctx->pc = 0x61B374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61B370u;
    // 0x61b374: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C03E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C03E8u, 0x61B370u, 0x61B378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B378u;
label_61b378:
    // 0x61b378: 0x1051000c  beq         $v0, $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x61B378u;
    {
        const bool branch_taken_0x61b378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x61b378) {
            ctx->pc = 0x61B3ACu;
            goto label_61b3ac;
        }
    }
    ctx->pc = 0x61B380u;
    // 0x61b380: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x61B380u;
    SET_GPR_U32(ctx, 31, 0x61B388u);
    ctx->pc = 0x61B384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61B380u;
    // 0x61b384: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x61B380u, 0x61B388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B388u;
label_61b388:
    // 0x61b388: 0x3c060fff  lui         $a2, 0xFFF
    ctx->pc = 0x61b388u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4095 << 16));
    // 0x61b38c: 0xa2110015  sb          $s1, 0x15($s0)
    ctx->pc = 0x61b38cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 17));
    // 0x61b390: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x61b390u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x61b394: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x61b394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x61b398: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x61b398u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x61b39c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x61b39cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x61b3a0: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x61b3a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x61b3a4: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x61B3A4u;
    SET_GPR_U32(ctx, 31, 0x61B3ACu);
    ctx->pc = 0x61B3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61B3A4u;
    // 0x61b3a8: 0x24070006  addiu       $a3, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x61B3A4u, 0x61B3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B3ACu;
label_61b3ac:
    // 0x61b3ac: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x61b3acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x61b3b0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x61b3b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x61b3b4: 0xc1c0f30  jal         func_703CC0
    ctx->pc = 0x61B3B4u;
    SET_GPR_U32(ctx, 31, 0x61B3BCu);
    ctx->pc = 0x703CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703CC0u, 0x61B3B4u, 0x61B3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B3BCu;
label_61b3bc:
    // 0x61b3bc: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x61b3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x61b3c0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x61b3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x61b3c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x61b3c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_61b3c8:
    // 0x61b3c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x61b3c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61b3cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61b3ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61b3d0: 0x3e00008  jr          $ra
    ctx->pc = 0x61B3D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61B3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B3D0u;
        // 0x61b3d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61B3D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61B3D8u;
}
