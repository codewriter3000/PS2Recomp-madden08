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

// Function: FUN_003d7228
// Address: 0x3d7228 - 0x3d7498
void FUN_003d7228_0x3d7228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d7228_0x3d7228");
#endif

    switch (ctx->pc) {
        case 0x3d7258u: goto label_3d7258;
        case 0x3d7284u: goto label_3d7284;
        case 0x3d7294u: goto label_3d7294;
        case 0x3d72a8u: goto label_3d72a8;
        case 0x3d72c0u: goto label_3d72c0;
        case 0x3d72d0u: goto label_3d72d0;
        case 0x3d72dcu: goto label_3d72dc;
        case 0x3d72f0u: goto label_3d72f0;
        case 0x3d730cu: goto label_3d730c;
        case 0x3d7364u: goto label_3d7364;
        case 0x3d73a8u: goto label_3d73a8;
        case 0x3d73bcu: goto label_3d73bc;
        case 0x3d73d0u: goto label_3d73d0;
        case 0x3d73e0u: goto label_3d73e0;
        case 0x3d73f4u: goto label_3d73f4;
        case 0x3d740cu: goto label_3d740c;
        case 0x3d7418u: goto label_3d7418;
        case 0x3d7428u: goto label_3d7428;
        case 0x3d7440u: goto label_3d7440;
        case 0x3d744cu: goto label_3d744c;
        case 0x3d7464u: goto label_3d7464;
        case 0x3d7478u: goto label_3d7478;
        default: break;
    }

    ctx->pc = 0x3d7228u;

    // 0x3d7228: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3d7228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3d722c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3d722cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3d7230: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3d7230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3d7234: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3d7234u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7238: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3d7238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3d723c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3d723cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7240: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3d7240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3d7244: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3d7244u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7248: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3d7248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3d724c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d724cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d7250: 0xc0f634e  jal         func_3D8D38
    ctx->pc = 0x3D7250u;
    SET_GPR_U32(ctx, 31, 0x3D7258u);
    ctx->pc = 0x3D7254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7250u;
    // 0x3d7254: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D38u, 0x3D7250u, 0x3D7258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7258u;
label_3d7258:
    // 0x3d7258: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3d7258u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d725c: 0x1640000b  bnez        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x3D725Cu;
    {
        const bool branch_taken_0x3d725c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D7260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D725Cu;
        // 0x3d7260: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d725c) {
            ctx->pc = 0x3D728Cu;
            goto label_3d728c;
        }
    }
    ctx->pc = 0x3D7264u;
    // 0x3d7264: 0x3c07676c  lui         $a3, 0x676C
    ctx->pc = 0x3d7264u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)26476 << 16));
    // 0x3d7268: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d7268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d726c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3d726cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7270: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x3d7270u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7274: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d7274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7278: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3d7278u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3d727c: 0xc0f573c  jal         func_3D5CF0
    ctx->pc = 0x3D727Cu;
    SET_GPR_U32(ctx, 31, 0x3D7284u);
    ctx->pc = 0x3D7280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D727Cu;
    // 0x3d7280: 0x34e77374  ori         $a3, $a3, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CF0u, 0x3D727Cu, 0x3D7284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7284u;
label_3d7284:
    // 0x3d7284: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x3D7284u;
    {
        const bool branch_taken_0x3d7284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7284u;
        // 0x3d7288: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7284) {
            ctx->pc = 0x3D747Cu;
            goto label_3d747c;
        }
    }
    ctx->pc = 0x3D728Cu;
label_3d728c:
    // 0x3d728c: 0xc0f6344  jal         func_3D8D10
    ctx->pc = 0x3D728Cu;
    SET_GPR_U32(ctx, 31, 0x3D7294u);
    ctx->pc = 0x3D7290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D728Cu;
    // 0x3d7290: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D10u, 0x3D728Cu, 0x3D7294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7294u;
label_3d7294:
    // 0x3d7294: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d7294u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d7298: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3d7298u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d729c: 0x24a50210  addiu       $a1, $a1, 0x210
    ctx->pc = 0x3d729cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 528));
    // 0x3d72a0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D72A0u;
    SET_GPR_U32(ctx, 31, 0x3D72A8u);
    ctx->pc = 0x3D72A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D72A0u;
    // 0x3d72a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D72A0u, 0x3D72A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D72A8u;
label_3d72a8:
    // 0x3d72a8: 0x10400054  beqz        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x3D72A8u;
    {
        const bool branch_taken_0x3d72a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D72ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D72A8u;
        // 0x3d72ac: 0x24040664  addiu       $a0, $zero, 0x664 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1636));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d72a8) {
            ctx->pc = 0x3D73FCu;
            goto label_3d73fc;
        }
    }
    ctx->pc = 0x3D72B0u;
    // 0x3d72b0: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x3d72b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3d72b4: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d72b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d72b8: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3D72B8u;
    SET_GPR_U32(ctx, 31, 0x3D72C0u);
    ctx->pc = 0x3D72BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D72B8u;
    // 0x3d72bc: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3D72B8u, 0x3D72C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D72C0u;
label_3d72c0:
    // 0x3d72c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d72c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d72c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3d72c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d72c8: 0xc0f64aa  jal         func_3D92A8
    ctx->pc = 0x3D72C8u;
    SET_GPR_U32(ctx, 31, 0x3D72D0u);
    ctx->pc = 0x3D72CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D72C8u;
    // 0x3d72cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D92A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D92A8u, 0x3D72C8u, 0x3D72D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D72D0u;
label_3d72d0:
    // 0x3d72d0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3d72d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d72d4: 0xc0f6cea  jal         func_3DB3A8
    ctx->pc = 0x3D72D4u;
    SET_GPR_U32(ctx, 31, 0x3D72DCu);
    ctx->pc = 0x3D72D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D72D4u;
    // 0x3d72d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB3A8u, 0x3D72D4u, 0x3D72DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D72DCu;
label_3d72dc:
    // 0x3d72dc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d72dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d72e0: 0x12200039  beqz        $s1, . + 4 + (0x39 << 2)
    ctx->pc = 0x3D72E0u;
    {
        const bool branch_taken_0x3d72e0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D72E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D72E0u;
        // 0x3d72e4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d72e0) {
            ctx->pc = 0x3D73C8u;
            goto label_3d73c8;
        }
    }
    ctx->pc = 0x3D72E8u;
    // 0x3d72e8: 0xc0f6a98  jal         func_3DAA60
    ctx->pc = 0x3D72E8u;
    SET_GPR_U32(ctx, 31, 0x3D72F0u);
    ctx->pc = 0x3D72ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D72E8u;
    // 0x3d72ec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAA60u, 0x3D72E8u, 0x3D72F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D72F0u;
label_3d72f0:
    // 0x3d72f0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3d72f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d72f4: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x3d72f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d72f8: 0x2121025  or          $v0, $s0, $s2
    ctx->pc = 0x3d72f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 18));
    // 0x3d72fc: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3d72fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3d7300: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3D7300u;
    {
        const bool branch_taken_0x3d7300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7300u;
        // 0x3d7304: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7300) {
            ctx->pc = 0x3D7360u;
            goto label_3d7360;
        }
    }
    ctx->pc = 0x3D7308u;
    // 0x3d7308: 0x26020660  addiu       $v0, $s0, 0x660
    ctx->pc = 0x3d7308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1632));
label_3d730c:
    // 0x3d730c: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x3d730cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3d7310: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x3d7310u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3d7314: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x3d7314u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3d7318: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x3d7318u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3d731c: 0x68660017  ldl         $a2, 0x17($v1)
    ctx->pc = 0x3d731cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3d7320: 0x6c660010  ldr         $a2, 0x10($v1)
    ctx->pc = 0x3d7320u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3d7324: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x3d7324u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3d7328: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x3d7328u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3d732c: 0xb0e40007  sdl         $a0, 0x7($a3)
    ctx->pc = 0x3d732cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7330: 0xb4e40000  sdr         $a0, 0x0($a3)
    ctx->pc = 0x3d7330u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7334: 0xb0e5000f  sdl         $a1, 0xF($a3)
    ctx->pc = 0x3d7334u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7338: 0xb4e50008  sdr         $a1, 0x8($a3)
    ctx->pc = 0x3d7338u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d733c: 0xb0e60017  sdl         $a2, 0x17($a3)
    ctx->pc = 0x3d733cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7340: 0xb4e60010  sdr         $a2, 0x10($a3)
    ctx->pc = 0x3d7340u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7344: 0xb0e8001f  sdl         $t0, 0x1F($a3)
    ctx->pc = 0x3d7344u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7348: 0xb4e80018  sdr         $t0, 0x18($a3)
    ctx->pc = 0x3d7348u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d734c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3d734cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3d7350: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3D7350u;
    {
        const bool branch_taken_0x3d7350 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D7354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7350u;
        // 0x3d7354: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7350) {
            ctx->pc = 0x3D730Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d730c;
        }
    }
    ctx->pc = 0x3D7358u;
    // 0x3d7358: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3D7358u;
    {
        const bool branch_taken_0x3d7358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d7358) {
            ctx->pc = 0x3D7390u;
            goto label_3d7390;
        }
    }
    ctx->pc = 0x3D7360u;
label_3d7360:
    // 0x3d7360: 0x26020660  addiu       $v0, $s0, 0x660
    ctx->pc = 0x3d7360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1632));
label_3d7364:
    // 0x3d7364: 0xdc690000  ld          $t1, 0x0($v1)
    ctx->pc = 0x3d7364u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3d7368: 0xdc6a0008  ld          $t2, 0x8($v1)
    ctx->pc = 0x3d7368u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3d736c: 0xdc640010  ld          $a0, 0x10($v1)
    ctx->pc = 0x3d736cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3d7370: 0xdc650018  ld          $a1, 0x18($v1)
    ctx->pc = 0x3d7370u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3d7374: 0xfce90000  sd          $t1, 0x0($a3)
    ctx->pc = 0x3d7374u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 9));
    // 0x3d7378: 0xfcea0008  sd          $t2, 0x8($a3)
    ctx->pc = 0x3d7378u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 10));
    // 0x3d737c: 0xfce40010  sd          $a0, 0x10($a3)
    ctx->pc = 0x3d737cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 16), GPR_U64(ctx, 4));
    // 0x3d7380: 0xfce50018  sd          $a1, 0x18($a3)
    ctx->pc = 0x3d7380u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 24), GPR_U64(ctx, 5));
    // 0x3d7384: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3d7384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3d7388: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3D7388u;
    {
        const bool branch_taken_0x3d7388 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D738Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7388u;
        // 0x3d738c: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7388) {
            ctx->pc = 0x3D7364u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d7364;
        }
    }
    ctx->pc = 0x3D7390u;
label_3d7390:
    // 0x3d7390: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x3d7390u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3d7394: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d7394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7398: 0xace80000  sw          $t0, 0x0($a3)
    ctx->pc = 0x3d7398u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 8));
    // 0x3d739c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3d739cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d73a0: 0xc0f6a74  jal         func_3DA9D0
    ctx->pc = 0x3D73A0u;
    SET_GPR_U32(ctx, 31, 0x3D73A8u);
    ctx->pc = 0x3D73A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D73A0u;
    // 0x3d73a4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA9D0u, 0x3D73A0u, 0x3D73A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D73A8u;
label_3d73a8:
    // 0x3d73a8: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d73a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d73ac: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x3d73acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3d73b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d73b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d73b4: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D73B4u;
    SET_GPR_U32(ctx, 31, 0x3D73BCu);
    ctx->pc = 0x3D73B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D73B4u;
    // 0x3d73b8: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D73B4u, 0x3D73BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D73BCu;
label_3d73bc:
    // 0x3d73bc: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x3d73bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d73c0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3D73C0u;
    {
        const bool branch_taken_0x3d73c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D73C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D73C0u;
        // 0x3d73c4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d73c0) {
            ctx->pc = 0x3D73E4u;
            goto label_3d73e4;
        }
    }
    ctx->pc = 0x3D73C8u;
label_3d73c8:
    // 0x3d73c8: 0xc0f6a44  jal         func_3DA910
    ctx->pc = 0x3D73C8u;
    SET_GPR_U32(ctx, 31, 0x3D73D0u);
    ctx->pc = 0x3D73CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D73C8u;
    // 0x3d73cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA910u, 0x3D73C8u, 0x3D73D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D73D0u;
label_3d73d0:
    // 0x3d73d0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3d73d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d73d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d73d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d73d8: 0xc0f6cb0  jal         func_3DB2C0
    ctx->pc = 0x3D73D8u;
    SET_GPR_U32(ctx, 31, 0x3D73E0u);
    ctx->pc = 0x3D73DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D73D8u;
    // 0x3d73dc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB2C0u, 0x3D73D8u, 0x3D73E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D73E0u;
label_3d73e0:
    // 0x3d73e0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x3d73e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3d73e4:
    // 0x3d73e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d73e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d73e8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3d73e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d73ec: 0xc0f6452  jal         func_3D9148
    ctx->pc = 0x3D73ECu;
    SET_GPR_U32(ctx, 31, 0x3D73F4u);
    ctx->pc = 0x3D73F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D73ECu;
    // 0x3d73f0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9148u, 0x3D73ECu, 0x3D73F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D73F4u;
label_3d73f4:
    // 0x3d73f4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x3D73F4u;
    {
        const bool branch_taken_0x3d73f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D73F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D73F4u;
        // 0x3d73f8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d73f4) {
            ctx->pc = 0x3D747Cu;
            goto label_3d747c;
        }
    }
    ctx->pc = 0x3D73FCu;
label_3d73fc:
    // 0x3d73fc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d73fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d7400: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d7400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7404: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D7404u;
    SET_GPR_U32(ctx, 31, 0x3D740Cu);
    ctx->pc = 0x3D7408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7404u;
    // 0x3d7408: 0x24a50208  addiu       $a1, $a1, 0x208 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D7404u, 0x3D740Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D740Cu;
label_3d740c:
    // 0x3d740c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d740cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7410: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D7410u;
    SET_GPR_U32(ctx, 31, 0x3D7418u);
    ctx->pc = 0x3D7414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7410u;
    // 0x3d7414: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D7410u, 0x3D7418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7418u;
label_3d7418:
    // 0x3d7418: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d7418u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d741c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d741cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7420: 0xc0f6cea  jal         func_3DB3A8
    ctx->pc = 0x3D7420u;
    SET_GPR_U32(ctx, 31, 0x3D7428u);
    ctx->pc = 0x3D7424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7420u;
    // 0x3d7424: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB3A8u, 0x3D7420u, 0x3D7428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7428u;
label_3d7428:
    // 0x3d7428: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d7428u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d742c: 0x52200013  beql        $s1, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x3D742Cu;
    {
        const bool branch_taken_0x3d742c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d742c) {
            ctx->pc = 0x3D7430u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D742Cu;
            // 0x3d7430: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D747Cu;
            goto label_3d747c;
        }
    }
    ctx->pc = 0x3D7434u;
    // 0x3d7434: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3d7434u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7438: 0xc0f6d00  jal         func_3DB400
    ctx->pc = 0x3D7438u;
    SET_GPR_U32(ctx, 31, 0x3D7440u);
    ctx->pc = 0x3D743Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7438u;
    // 0x3d743c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB400u, 0x3D7438u, 0x3D7440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7440u;
label_3d7440:
    // 0x3d7440: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d7440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7444: 0xc0f6aca  jal         func_3DAB28
    ctx->pc = 0x3D7444u;
    SET_GPR_U32(ctx, 31, 0x3D744Cu);
    ctx->pc = 0x3D7448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7444u;
    // 0x3d7448: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB28u, 0x3D7444u, 0x3D744Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D744Cu;
label_3d744c:
    // 0x3d744c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d744cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7450: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d7450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7454: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3d7454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3d7458: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3d7458u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d745c: 0xc0f6452  jal         func_3D9148
    ctx->pc = 0x3D745Cu;
    SET_GPR_U32(ctx, 31, 0x3D7464u);
    ctx->pc = 0x3D7460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D745Cu;
    // 0x3d7460: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9148u, 0x3D745Cu, 0x3D7464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7464u;
label_3d7464:
    // 0x3d7464: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d7464u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d7468: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x3d7468u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3d746c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d746cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7470: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D7470u;
    SET_GPR_U32(ctx, 31, 0x3D7478u);
    ctx->pc = 0x3D7474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7470u;
    // 0x3d7474: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D7470u, 0x3D7478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7478u;
label_3d7478:
    // 0x3d7478: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3d7478u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3d747c:
    // 0x3d747c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3d747cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d7480: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3d7480u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d7484: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3d7484u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d7488: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3d7488u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d748c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d748cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d7490: 0x3e00008  jr          $ra
    ctx->pc = 0x3D7490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D7494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7490u;
        // 0x3d7494: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D7490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D7498u;
}
