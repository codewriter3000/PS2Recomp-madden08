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

// Function: sub_0025B138
// Address: 0x25b138 - 0x25b1f0
void sub_0025B138_0x25b138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025B138_0x25b138");
#endif

    switch (ctx->pc) {
        case 0x25b188u: goto label_25b188;
        case 0x25b1acu: goto label_25b1ac;
        case 0x25b1b4u: goto label_25b1b4;
        case 0x25b1d4u: goto label_25b1d4;
        default: break;
    }

    ctx->pc = 0x25b138u;

    // 0x25b138: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x25b138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x25b13c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x25b13cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x25b140: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x25b140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x25b144: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x25b144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x25b148: 0x8f83e7d4  lw          $v1, -0x182C($gp)
    ctx->pc = 0x25b148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961108)));
    // 0x25b14c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x25b14cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b150: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x25b150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x25b154: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25b154u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25b158: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25b158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25b15c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x25b15cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b160: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25b160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25b164: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x25b164u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b168: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x25b168u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x25b16c: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x25b16cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b170: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x25b170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x25b174: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x25b174u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b178: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x25b178u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x25b17c: 0x24a55e68  addiu       $a1, $a1, 0x5E68
    ctx->pc = 0x25b17cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24168));
    // 0x25b180: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25B180u;
    SET_GPR_U32(ctx, 31, 0x25B188u);
    ctx->pc = 0x25B184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B180u;
    // 0x25b184: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25B180u, 0x25B188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B188u;
label_25b188:
    // 0x25b188: 0x8f82e7d4  lw          $v0, -0x182C($gp)
    ctx->pc = 0x25b188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961108)));
    // 0x25b18c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25b18cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25b190: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x25b190u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b194: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x25b194u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b198: 0x8c490014  lw          $t1, 0x14($v0)
    ctx->pc = 0x25b198u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x25b19c: 0x24a560d0  addiu       $a1, $a1, 0x60D0
    ctx->pc = 0x25b19cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24784));
    // 0x25b1a0: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x25b1a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x25b1a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25B1A4u;
    SET_GPR_U32(ctx, 31, 0x25B1ACu);
    ctx->pc = 0x25B1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B1A4u;
    // 0x25b1a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25B1A4u, 0x25B1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B1ACu;
label_25b1ac:
    // 0x25b1ac: 0xc096c40  jal         func_25B100
    ctx->pc = 0x25B1ACu;
    SET_GPR_U32(ctx, 31, 0x25B1B4u);
    ctx->pc = 0x25B1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B1ACu;
    // 0x25b1b0: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B100u, 0x25B1ACu, 0x25B1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B1B4u;
label_25b1b4:
    // 0x25b1b4: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x25b1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x25b1b8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25b1b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25b1bc: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x25b1bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x25b1c0: 0x24a5784c  addiu       $a1, $a1, 0x784C
    ctx->pc = 0x25b1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30796));
    // 0x25b1c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25b1c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b1c8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x25b1c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b1cc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x25B1CCu;
    SET_GPR_U32(ctx, 31, 0x25B1D4u);
    ctx->pc = 0x25B1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B1CCu;
    // 0x25b1d0: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x25B1CCu, 0x25B1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B1D4u;
label_25b1d4:
    // 0x25b1d4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x25b1d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25b1d8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x25b1d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25b1dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25b1dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25b1e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25b1e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25b1e4: 0x3e00008  jr          $ra
    ctx->pc = 0x25B1E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B1E4u;
        // 0x25b1e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B1E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B1ECu;
    // 0x25b1ec: 0x0  nop
    ctx->pc = 0x25b1ecu;
    // NOP
}
