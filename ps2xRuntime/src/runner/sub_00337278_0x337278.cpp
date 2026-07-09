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

// Function: sub_00337278
// Address: 0x337278 - 0x337368
void sub_00337278_0x337278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00337278_0x337278");
#endif

    switch (ctx->pc) {
        case 0x3372b0u: goto label_3372b0;
        case 0x3372d4u: goto label_3372d4;
        case 0x337300u: goto label_337300;
        case 0x33730cu: goto label_33730c;
        case 0x337320u: goto label_337320;
        case 0x337350u: goto label_337350;
        default: break;
    }

    ctx->pc = 0x337278u;

    // 0x337278: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x337278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x33727c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33727cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x337280: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x337280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x337284: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x337284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x337288: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x337288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x33728c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x33728cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337290: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x337290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x337294: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x337294u;
    {
        const bool branch_taken_0x337294 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x337298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337294u;
        // 0x337298: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337294) {
            ctx->pc = 0x3372B8u;
            goto label_3372b8;
        }
    }
    ctx->pc = 0x33729Cu;
    // 0x33729c: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x33729cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x3372a0: 0x1462002c  bne         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x3372A0u;
    {
        const bool branch_taken_0x3372a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3372A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3372A0u;
        // 0x3372a4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3372a0) {
            ctx->pc = 0x337354u;
            goto label_337354;
        }
    }
    ctx->pc = 0x3372A8u;
    // 0x3372a8: 0xc0ce152  jal         func_338548
    ctx->pc = 0x3372A8u;
    SET_GPR_U32(ctx, 31, 0x3372B0u);
    ctx->pc = 0x338548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338548u, 0x3372A8u, 0x3372B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3372B0u;
label_3372b0:
    // 0x3372b0: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x3372B0u;
    {
        const bool branch_taken_0x3372b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3372B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3372B0u;
        // 0x3372b4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3372b0) {
            ctx->pc = 0x337354u;
            goto label_337354;
        }
    }
    ctx->pc = 0x3372B8u;
label_3372b8:
    // 0x3372b8: 0xae000080  sw          $zero, 0x80($s0)
    ctx->pc = 0x3372b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 0));
    // 0x3372bc: 0x8a22003b  lwl         $v0, 0x3B($s1)
    ctx->pc = 0x3372bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 59); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x3372c0: 0x9a220038  lwr         $v0, 0x38($s1)
    ctx->pc = 0x3372c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 56); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x3372c4: 0xaba20013  swl         $v0, 0x13($sp)
    ctx->pc = 0x3372c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x3372c8: 0xbba20010  swr         $v0, 0x10($sp)
    ctx->pc = 0x3372c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x3372cc: 0xc0cd6e0  jal         func_335B80
    ctx->pc = 0x3372CCu;
    SET_GPR_U32(ctx, 31, 0x3372D4u);
    ctx->pc = 0x3372D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3372CCu;
    // 0x3372d0: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335B80u, 0x3372CCu, 0x3372D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3372D4u;
label_3372d4:
    // 0x3372d4: 0x8e03015c  lw          $v1, 0x15C($s0)
    ctx->pc = 0x3372d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 348)));
    // 0x3372d8: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x3372d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x3372dc: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3372dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3372e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3372e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3372e4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3372e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3372e8: 0x14850002  bne         $a0, $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x3372E8u;
    {
        const bool branch_taken_0x3372e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x3372ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3372E8u;
        // 0x3372ec: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3372e8) {
            ctx->pc = 0x3372F4u;
            goto label_3372f4;
        }
    }
    ctx->pc = 0x3372F0u;
    // 0x3372f0: 0x8e0600c8  lw          $a2, 0xC8($s0)
    ctx->pc = 0x3372f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 200)));
label_3372f4:
    // 0x3372f4: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x3372f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x3372f8: 0xc0ccf76  jal         func_333DD8
    ctx->pc = 0x3372F8u;
    SET_GPR_U32(ctx, 31, 0x337300u);
    ctx->pc = 0x3372FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3372F8u;
    // 0x3372fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333DD8u, 0x3372F8u, 0x337300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337300u;
label_337300:
    // 0x337300: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x337300u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x337304: 0xc0ccfa2  jal         func_333E88
    ctx->pc = 0x337304u;
    SET_GPR_U32(ctx, 31, 0x33730Cu);
    ctx->pc = 0x337308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337304u;
    // 0x337308: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333E88u, 0x337304u, 0x33730Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33730Cu;
label_33730c:
    // 0x33730c: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x33730cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x337310: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x337310u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337314: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x337314u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337318: 0xc0cd338  jal         func_334CE0
    ctx->pc = 0x337318u;
    SET_GPR_U32(ctx, 31, 0x337320u);
    ctx->pc = 0x33731Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337318u;
    // 0x33731c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334CE0u, 0x337318u, 0x337320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337320u;
label_337320:
    // 0x337320: 0x8e02007c  lw          $v0, 0x7C($s0)
    ctx->pc = 0x337320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    // 0x337324: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x337324u;
    {
        const bool branch_taken_0x337324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x337324) {
            ctx->pc = 0x337328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x337324u;
            // 0x337328: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337354u;
            goto label_337354;
        }
    }
    ctx->pc = 0x33732Cu;
    // 0x33732c: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x33732cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x337330: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x337330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x337334: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x337334u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x337338: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x337338u;
    {
        const bool branch_taken_0x337338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33733Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337338u;
        // 0x33733c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337338) {
            ctx->pc = 0x337348u;
            goto label_337348;
        }
    }
    ctx->pc = 0x337340u;
    // 0x337340: 0x54a20004  bnel        $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x337340u;
    {
        const bool branch_taken_0x337340 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x337340) {
            ctx->pc = 0x337344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x337340u;
            // 0x337344: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337354u;
            goto label_337354;
        }
    }
    ctx->pc = 0x337348u;
label_337348:
    // 0x337348: 0xc0ce1e6  jal         func_338798
    ctx->pc = 0x337348u;
    SET_GPR_U32(ctx, 31, 0x337350u);
    ctx->pc = 0x33734Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337348u;
    // 0x33734c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338798u, 0x337348u, 0x337350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337350u;
label_337350:
    // 0x337350: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x337350u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_337354:
    // 0x337354: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x337354u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x337358: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x337358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x33735c: 0x3e00008  jr          $ra
    ctx->pc = 0x33735Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x337360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33735Cu;
        // 0x337360: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33735Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x337364u;
    // 0x337364: 0x0  nop
    ctx->pc = 0x337364u;
    // NOP
}
