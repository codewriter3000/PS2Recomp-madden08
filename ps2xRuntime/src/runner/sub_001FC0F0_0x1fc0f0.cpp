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

// Function: sub_001FC0F0
// Address: 0x1fc0f0 - 0x1fc200
void sub_001FC0F0_0x1fc0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FC0F0_0x1fc0f0");
#endif

    switch (ctx->pc) {
        case 0x1fc12cu: goto label_1fc12c;
        case 0x1fc15cu: goto label_1fc15c;
        case 0x1fc188u: goto label_1fc188;
        case 0x1fc1a4u: goto label_1fc1a4;
        case 0x1fc1ccu: goto label_1fc1cc;
        case 0x1fc1dcu: goto label_1fc1dc;
        default: break;
    }

    ctx->pc = 0x1fc0f0u;

    // 0x1fc0f0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1fc0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1fc0f4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1fc0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fc0f8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x1fc0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x1fc0fc: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x1fc0fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1fc100: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x1fc100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x1fc104: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1fc104u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc108: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1fc108u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc10c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fc10cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fc110: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x1fc110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x1fc114: 0x24a53388  addiu       $a1, $a1, 0x3388
    ctx->pc = 0x1fc114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13192));
    // 0x1fc118: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1fc118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1fc11c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fc11cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc120: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x1fc120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x1fc124: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FC124u;
    SET_GPR_U32(ctx, 31, 0x1FC12Cu);
    ctx->pc = 0x1FC128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC124u;
    // 0x1fc128: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FC124u, 0x1FC12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC12Cu;
label_1fc12c:
    // 0x1fc12c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fc12cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc130: 0x1600002c  bnez        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1FC130u;
    {
        const bool branch_taken_0x1fc130 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC130u;
        // 0x1fc134: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc130) {
            ctx->pc = 0x1FC1E4u;
            goto label_1fc1e4;
        }
    }
    ctx->pc = 0x1FC138u;
    // 0x1fc138: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x1fc138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1fc13c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fc13cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fc140: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FC140u;
    {
        const bool branch_taken_0x1fc140 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FC144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC140u;
        // 0x1fc144: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc140) {
            ctx->pc = 0x1FC154u;
            goto label_1fc154;
        }
    }
    ctx->pc = 0x1FC148u;
    // 0x1fc148: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1fc148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc14c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1FC14Cu;
    {
        const bool branch_taken_0x1fc14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC14Cu;
        // 0x1fc150: 0x24a5aff8  addiu       $a1, $a1, -0x5008 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946808));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc14c) {
            ctx->pc = 0x1FC180u;
            goto label_1fc180;
        }
    }
    ctx->pc = 0x1FC154u;
label_1fc154:
    // 0x1fc154: 0xc19b6e2  jal         func_66DB88
    ctx->pc = 0x1FC154u;
    SET_GPR_U32(ctx, 31, 0x1FC15Cu);
    ctx->pc = 0x66DB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB88u, 0x1FC154u, 0x1FC15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC15Cu;
label_1fc15c:
    // 0x1fc15c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1fc15cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1fc160: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1fc160u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fc164: 0x0  nop
    ctx->pc = 0x1fc164u;
    // NOP
    // 0x1fc168: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1fc168u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fc16c: 0x0  nop
    ctx->pc = 0x1fc16cu;
    // NOP
    // 0x1fc170: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x1FC170u;
    {
        const bool branch_taken_0x1fc170 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1FC174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC170u;
        // 0x1fc174: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc170) {
            ctx->pc = 0x1FC190u;
            goto label_1fc190;
        }
    }
    ctx->pc = 0x1FC178u;
    // 0x1fc178: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1fc178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc17c: 0x24a5b000  addiu       $a1, $a1, -0x5000
    ctx->pc = 0x1fc17cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946816));
label_1fc180:
    // 0x1fc180: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x1FC180u;
    SET_GPR_U32(ctx, 31, 0x1FC188u);
    ctx->pc = 0x1FC184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC180u;
    // 0x1fc184: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x1FC180u, 0x1FC188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC188u;
label_1fc188:
    // 0x1fc188: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1FC188u;
    {
        const bool branch_taken_0x1fc188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc188) {
            ctx->pc = 0x1FC1A4u;
            goto label_1fc1a4;
        }
    }
    ctx->pc = 0x1FC190u;
label_1fc190:
    // 0x1fc190: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x1fc190u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x1fc194: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1fc194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc198: 0x24a5b008  addiu       $a1, $a1, -0x4FF8
    ctx->pc = 0x1fc198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946824));
    // 0x1fc19c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x1FC19Cu;
    SET_GPR_U32(ctx, 31, 0x1FC1A4u);
    ctx->pc = 0x1FC1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC19Cu;
    // 0x1fc1a0: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x1FC19Cu, 0x1FC1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC1A4u;
label_1fc1a4:
    // 0x1fc1a4: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1FC1A4u;
    {
        const bool branch_taken_0x1fc1a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC1A4u;
        // 0x1fc1a8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc1a4) {
            ctx->pc = 0x1FC1E4u;
            goto label_1fc1e4;
        }
    }
    ctx->pc = 0x1FC1ACu;
    // 0x1fc1ac: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x1fc1acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1fc1b0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x1fc1b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x1fc1b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1fc1b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc1b8: 0x24c6b010  addiu       $a2, $a2, -0x4FF0
    ctx->pc = 0x1fc1b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294946832));
    // 0x1fc1bc: 0x24050029  addiu       $a1, $zero, 0x29
    ctx->pc = 0x1fc1bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x1fc1c0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1fc1c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc1c4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x1FC1C4u;
    SET_GPR_U32(ctx, 31, 0x1FC1CCu);
    ctx->pc = 0x1FC1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC1C4u;
    // 0x1fc1c8: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x1FC1C4u, 0x1FC1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC1CCu;
label_1fc1cc:
    // 0x1fc1cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1fc1ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc1d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1fc1d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc1d4: 0xc07f020  jal         func_1FC080
    ctx->pc = 0x1FC1D4u;
    SET_GPR_U32(ctx, 31, 0x1FC1DCu);
    ctx->pc = 0x1FC1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC1D4u;
    // 0x1fc1d8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC080u, 0x1FC1D4u, 0x1FC1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC1DCu;
label_1fc1dc:
    // 0x1fc1dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fc1dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc1e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1fc1e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1fc1e4:
    // 0x1fc1e4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x1fc1e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1fc1e8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x1fc1e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1fc1ec: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x1fc1ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1fc1f0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1fc1f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1fc1f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1FC1F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FC1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC1F4u;
        // 0x1fc1f8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FC1F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FC1FCu;
    // 0x1fc1fc: 0x0  nop
    ctx->pc = 0x1fc1fcu;
    // NOP
}
