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

// Function: FUN_0027f088
// Address: 0x27f088 - 0x27f120
void FUN_0027f088_0x27f088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027f088_0x27f088");
#endif

    switch (ctx->pc) {
        case 0x27f0a0u: goto label_27f0a0;
        case 0x27f0a8u: goto label_27f0a8;
        case 0x27f0b0u: goto label_27f0b0;
        case 0x27f0e8u: goto label_27f0e8;
        case 0x27f0f8u: goto label_27f0f8;
        case 0x27f108u: goto label_27f108;
        case 0x27f110u: goto label_27f110;
        default: break;
    }

    ctx->pc = 0x27f088u;

    // 0x27f088: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x27f088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x27f08c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x27f08cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x27f090: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x27f090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x27f094: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x27f094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x27f098: 0xc09fdf2  jal         func_27F7C8
    ctx->pc = 0x27F098u;
    SET_GPR_U32(ctx, 31, 0x27F0A0u);
    ctx->pc = 0x27F09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F098u;
    // 0x27f09c: 0x8c501450  lw          $s0, 0x1450($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5200)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27F7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27F7C8u, 0x27F098u, 0x27F0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F0A0u;
label_27f0a0:
    // 0x27f0a0: 0xc09fdbc  jal         func_27F6F0
    ctx->pc = 0x27F0A0u;
    SET_GPR_U32(ctx, 31, 0x27F0A8u);
    ctx->pc = 0x27F6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27F6F0u, 0x27F0A0u, 0x27F0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F0A8u;
label_27f0a8:
    // 0x27f0a8: 0xc0a714a  jal         func_29C528
    ctx->pc = 0x27F0A8u;
    SET_GPR_U32(ctx, 31, 0x27F0B0u);
    ctx->pc = 0x27F0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F0A8u;
    // 0x27f0ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29C528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29C528u, 0x27F0A8u, 0x27F0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F0B0u;
label_27f0b0:
    // 0x27f0b0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27f0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27f0b4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x27f0b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f0b8: 0x24a526f8  addiu       $a1, $a1, 0x26F8
    ctx->pc = 0x27f0b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9976));
    // 0x27f0bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27f0bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f0c0: 0xa780f3f6  sh          $zero, -0xC0A($gp)
    ctx->pc = 0x27f0c0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964214), (uint16_t)GPR_U32(ctx, 0));
    // 0x27f0c4: 0xa780f3f8  sh          $zero, -0xC08($gp)
    ctx->pc = 0x27f0c4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964216), (uint16_t)GPR_U32(ctx, 0));
    // 0x27f0c8: 0xa780f3fa  sh          $zero, -0xC06($gp)
    ctx->pc = 0x27f0c8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964218), (uint16_t)GPR_U32(ctx, 0));
    // 0x27f0cc: 0xa780f3fc  sh          $zero, -0xC04($gp)
    ctx->pc = 0x27f0ccu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964220), (uint16_t)GPR_U32(ctx, 0));
    // 0x27f0d0: 0xa780f3fe  sh          $zero, -0xC02($gp)
    ctx->pc = 0x27f0d0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964222), (uint16_t)GPR_U32(ctx, 0));
    // 0x27f0d4: 0xa780f400  sh          $zero, -0xC00($gp)
    ctx->pc = 0x27f0d4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964224), (uint16_t)GPR_U32(ctx, 0));
    // 0x27f0d8: 0xa780f402  sh          $zero, -0xBFE($gp)
    ctx->pc = 0x27f0d8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964226), (uint16_t)GPR_U32(ctx, 0));
    // 0x27f0dc: 0xa780f404  sh          $zero, -0xBFC($gp)
    ctx->pc = 0x27f0dcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964228), (uint16_t)GPR_U32(ctx, 0));
    // 0x27f0e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27F0E0u;
    SET_GPR_U32(ctx, 31, 0x27F0E8u);
    ctx->pc = 0x27F0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F0E0u;
    // 0x27f0e4: 0xa780f406  sh          $zero, -0xBFA($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964230), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27F0E0u, 0x27F0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F0E8u;
label_27f0e8:
    // 0x27f0e8: 0x3c055053  lui         $a1, 0x5053
    ctx->pc = 0x27f0e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20563 << 16));
    // 0x27f0ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27f0ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f0f0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x27F0F0u;
    SET_GPR_U32(ctx, 31, 0x27F0F8u);
    ctx->pc = 0x27F0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F0F0u;
    // 0x27f0f4: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x27F0F0u, 0x27F0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F0F8u;
label_27f0f8:
    // 0x27f0f8: 0x3c055352  lui         $a1, 0x5352
    ctx->pc = 0x27f0f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21330 << 16));
    // 0x27f0fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27f0fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f100: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x27F100u;
    SET_GPR_U32(ctx, 31, 0x27F108u);
    ctx->pc = 0x27F104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F100u;
    // 0x27f104: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x27F100u, 0x27F108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F108u;
label_27f108:
    // 0x27f108: 0xc070c06  jal         func_1C3018
    ctx->pc = 0x27F108u;
    SET_GPR_U32(ctx, 31, 0x27F110u);
    ctx->pc = 0x27F10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F108u;
    // 0x27f10c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3018u, 0x27F108u, 0x27F110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F110u;
label_27f110:
    // 0x27f110: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x27f110u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27f114: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27f114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27f118: 0x3e00008  jr          $ra
    ctx->pc = 0x27F118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27F11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F118u;
        // 0x27f11c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27F118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27F120u;
}
