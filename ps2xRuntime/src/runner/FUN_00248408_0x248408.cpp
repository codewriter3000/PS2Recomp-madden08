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

// Function: FUN_00248408
// Address: 0x248408 - 0x248680
void FUN_00248408_0x248408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00248408_0x248408");
#endif

    switch (ctx->pc) {
        case 0x248464u: goto label_248464;
        case 0x248484u: goto label_248484;
        case 0x2484c0u: goto label_2484c0;
        case 0x2484f8u: goto label_2484f8;
        case 0x248514u: goto label_248514;
        case 0x248560u: goto label_248560;
        case 0x248594u: goto label_248594;
        case 0x2485b8u: goto label_2485b8;
        case 0x248664u: goto label_248664;
        default: break;
    }

    ctx->pc = 0x248408u;

    // 0x248408: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x248408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x24840c: 0x3088ffff  andi        $t0, $a0, 0xFFFF
    ctx->pc = 0x24840cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x248410: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x248410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x248414: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x248414u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x248418: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x248418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x24841c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x24841cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x248420: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x248420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x248424: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x248424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x248428: 0x8f87e338  lw          $a3, -0x1CC8($gp)
    ctx->pc = 0x248428u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959928)));
    // 0x24842c: 0x8cb30008  lw          $s3, 0x8($a1)
    ctx->pc = 0x24842cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x248430: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x248430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x248434: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x248434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x248438: 0x26710001  addiu       $s1, $s3, 0x1
    ctx->pc = 0x248438u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x24843c: 0x8f84e344  lw          $a0, -0x1CBC($gp)
    ctx->pc = 0x24843cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959940)));
    // 0x248440: 0xe39021  addu        $s2, $a3, $v1
    ctx->pc = 0x248440u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x248444: 0x8f85e328  lw          $a1, -0x1CD8($gp)
    ctx->pc = 0x248444u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959912)));
    // 0x248448: 0x14a60034  bne         $a1, $a2, . + 4 + (0x34 << 2)
    ctx->pc = 0x248448u;
    {
        const bool branch_taken_0x248448 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        ctx->pc = 0x24844Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248448u;
        // 0x24844c: 0x828021  addu        $s0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248448) {
            ctx->pc = 0x24851Cu;
            goto label_24851c;
        }
    }
    ctx->pc = 0x248450u;
    // 0x248450: 0x8f82e350  lw          $v0, -0x1CB0($gp)
    ctx->pc = 0x248450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959952)));
    // 0x248454: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x248454u;
    {
        const bool branch_taken_0x248454 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x248458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248454u;
        // 0x248458: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248454) {
            ctx->pc = 0x24846Cu;
            goto label_24846c;
        }
    }
    ctx->pc = 0x24845Cu;
    // 0x24845c: 0xc091fd0  jal         func_247F40
    ctx->pc = 0x24845Cu;
    SET_GPR_U32(ctx, 31, 0x248464u);
    ctx->pc = 0x248460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24845Cu;
    // 0x248460: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247F40u, 0x24845Cu, 0x248464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248464u;
label_248464:
    // 0x248464: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x248464u;
    {
        const bool branch_taken_0x248464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x248464) {
            ctx->pc = 0x24865Cu;
            goto label_24865c;
        }
    }
    ctx->pc = 0x24846Cu;
label_24846c:
    // 0x24846c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24846cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x248470: 0x8f87e32c  lw          $a3, -0x1CD4($gp)
    ctx->pc = 0x248470u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959916)));
    // 0x248474: 0x24a50228  addiu       $a1, $a1, 0x228
    ctx->pc = 0x248474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 552));
    // 0x248478: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x248478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24847c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24847Cu;
    SET_GPR_U32(ctx, 31, 0x248484u);
    ctx->pc = 0x248480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24847Cu;
    // 0x248480: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24847Cu, 0x248484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248484u;
label_248484:
    // 0x248484: 0x211001b  divu        $zero, $s0, $s1
    ctx->pc = 0x248484u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x248488: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x248488u;
    {
        const bool branch_taken_0x248488 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x248488) {
            ctx->pc = 0x24848Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x248488u;
            // 0x24848c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x248490u;
            goto label_248490;
        }
    }
    ctx->pc = 0x248490u;
label_248490:
    // 0x248490: 0x1810  mfhi        $v1
    ctx->pc = 0x248490u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x248494: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x248494u;
    {
        const bool branch_taken_0x248494 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x248498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248494u;
        // 0x248498: 0x8f82e340  lw          $v0, -0x1CC0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959936)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248494) {
            ctx->pc = 0x2484ACu;
            goto label_2484ac;
        }
    }
    ctx->pc = 0x24849Cu;
    // 0x24849c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x24849cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2484a0: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2484A0u;
    {
        const bool branch_taken_0x2484a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2484a0) {
            ctx->pc = 0x2484A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2484A0u;
            // 0x2484a4: 0x2138021  addu        $s0, $s0, $s3 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2484ACu;
            goto label_2484ac;
        }
    }
    ctx->pc = 0x2484A8u;
    // 0x2484a8: 0x2138023  subu        $s0, $s0, $s3
    ctx->pc = 0x2484a8u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
label_2484ac:
    // 0x2484ac: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x2484acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2484b0: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x2484b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x2484b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2484b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2484b8: 0xc067f38  jal         func_19FCE0
    ctx->pc = 0x2484B8u;
    SET_GPR_U32(ctx, 31, 0x2484C0u);
    ctx->pc = 0x2484BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2484B8u;
    // 0x2484bc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FCE0u, 0x2484B8u, 0x2484C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2484C0u;
label_2484c0:
    // 0x2484c0: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x2484c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2484c4: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x2484c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x2484c8: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x2484c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x2484cc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2484ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2484d0: 0x70102b  sltu        $v0, $v1, $s0
    ctx->pc = 0x2484d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x2484d4: 0x8f84e32c  lw          $a0, -0x1CD4($gp)
    ctx->pc = 0x2484d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959916)));
    // 0x2484d8: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x2484d8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x2484dc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2484dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2484e0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2484e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2484e4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2484e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2484e8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2484e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2484ec: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2484ecu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2484f0: 0xc0735c2  jal         func_1CD708
    ctx->pc = 0x2484F0u;
    SET_GPR_U32(ctx, 31, 0x2484F8u);
    ctx->pc = 0x2484F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2484F0u;
    // 0x2484f4: 0x240b03e8  addiu       $t3, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD708u, 0x2484F0u, 0x2484F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2484F8u;
label_2484f8:
    // 0x2484f8: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x2484f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2484fc: 0x8f82e34c  lw          $v0, -0x1CB4($gp)
    ctx->pc = 0x2484fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959948)));
    // 0x248500: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x248500u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x248504: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x248504u;
    {
        const bool branch_taken_0x248504 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x248504) {
            ctx->pc = 0x24865Cu;
            goto label_24865c;
        }
    }
    ctx->pc = 0x24850Cu;
    // 0x24850c: 0xaf92e334  sw          $s2, -0x1CCC($gp)
    ctx->pc = 0x24850cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959924), GPR_U32(ctx, 18));
    // 0x248510: 0xaf90e340  sw          $s0, -0x1CC0($gp)
    ctx->pc = 0x248510u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959936), GPR_U32(ctx, 16));
label_248514:
    // 0x248514: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x248514u;
    {
        const bool branch_taken_0x248514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248514u;
        // 0x248518: 0xaf91e350  sw          $s1, -0x1CB0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294959952), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248514) {
            ctx->pc = 0x24865Cu;
            goto label_24865c;
        }
    }
    ctx->pc = 0x24851Cu;
label_24851c:
    // 0x24851c: 0x8f83e350  lw          $v1, -0x1CB0($gp)
    ctx->pc = 0x24851cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959952)));
    // 0x248520: 0x12230011  beq         $s1, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x248520u;
    {
        const bool branch_taken_0x248520 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x248524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248520u;
        // 0x248524: 0x223102b  sltu        $v0, $s1, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x248520) {
            ctx->pc = 0x248568u;
            goto label_248568;
        }
    }
    ctx->pc = 0x248528u;
    // 0x248528: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x248528u;
    {
        const bool branch_taken_0x248528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24852Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248528u;
        // 0x24852c: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248528) {
            ctx->pc = 0x248538u;
            goto label_248538;
        }
    }
    ctx->pc = 0x248530u;
    // 0x248530: 0x5622fff8  bnel        $s1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x248530u;
    {
        const bool branch_taken_0x248530 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x248530) {
            ctx->pc = 0x248534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x248530u;
            // 0x248534: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x248514u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_248514;
        }
    }
    ctx->pc = 0x248538u;
label_248538:
    // 0x248538: 0x71102b  sltu        $v0, $v1, $s1
    ctx->pc = 0x248538u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x24853c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24853Cu;
    {
        const bool branch_taken_0x24853c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x248540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24853Cu;
        // 0x248540: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24853c) {
            ctx->pc = 0x248554u;
            goto label_248554;
        }
    }
    ctx->pc = 0x248544u;
    // 0x248544: 0x12220004  beq         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x248544u;
    {
        const bool branch_taken_0x248544 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x248548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248544u;
        // 0x248548: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248544) {
            ctx->pc = 0x248558u;
            goto label_248558;
        }
    }
    ctx->pc = 0x24854Cu;
    // 0x24854c: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x24854Cu;
    {
        const bool branch_taken_0x24854c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24854Cu;
        // 0x248550: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24854c) {
            ctx->pc = 0x248514u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_248514;
        }
    }
    ctx->pc = 0x248554u;
label_248554:
    // 0x248554: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x248554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_248558:
    // 0x248558: 0xc091fd0  jal         func_247F40
    ctx->pc = 0x248558u;
    SET_GPR_U32(ctx, 31, 0x248560u);
    ctx->pc = 0x24855Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248558u;
    // 0x24855c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247F40u, 0x248558u, 0x248560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248560u;
label_248560:
    // 0x248560: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x248560u;
    {
        const bool branch_taken_0x248560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248560u;
        // 0x248564: 0xaf91e350  sw          $s1, -0x1CB0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294959952), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248560) {
            ctx->pc = 0x24865Cu;
            goto label_24865c;
        }
    }
    ctx->pc = 0x248568u;
label_248568:
    // 0x248568: 0x8f82e334  lw          $v0, -0x1CCC($gp)
    ctx->pc = 0x248568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959924)));
    // 0x24856c: 0x12420024  beq         $s2, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x24856Cu;
    {
        const bool branch_taken_0x24856c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x248570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24856Cu;
        // 0x248570: 0x8f83e340  lw          $v1, -0x1CC0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959936)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24856c) {
            ctx->pc = 0x248600u;
            goto label_248600;
        }
    }
    ctx->pc = 0x248574u;
    // 0x248574: 0x54a00020  bnel        $a1, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x248574u;
    {
        const bool branch_taken_0x248574 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x248574) {
            ctx->pc = 0x248578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x248574u;
            // 0x248578: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2485F8u;
            goto label_2485f8;
        }
    }
    ctx->pc = 0x24857Cu;
    // 0x24857c: 0x1247001e  beq         $s2, $a3, . + 4 + (0x1E << 2)
    ctx->pc = 0x24857Cu;
    {
        const bool branch_taken_0x24857c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 7));
        ctx->pc = 0x248580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24857Cu;
        // 0x248580: 0x8f82e33c  lw          $v0, -0x1CC4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24857c) {
            ctx->pc = 0x2485F8u;
            goto label_2485f8;
        }
    }
    ctx->pc = 0x248584u;
    // 0x248584: 0x52420035  beql        $s2, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x248584u;
    {
        const bool branch_taken_0x248584 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x248584) {
            ctx->pc = 0x248588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x248584u;
            // 0x248588: 0xaf92e334  sw          $s2, -0x1CCC($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294959924), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24865Cu;
            goto label_24865c;
        }
    }
    ctx->pc = 0x24858Cu;
    // 0x24858c: 0xc073120  jal         func_1CC480
    ctx->pc = 0x24858Cu;
    SET_GPR_U32(ctx, 31, 0x248594u);
    ctx->pc = 0x248590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24858Cu;
    // 0x248590: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC480u, 0x24858Cu, 0x248594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248594u;
label_248594:
    // 0x248594: 0x8f83e334  lw          $v1, -0x1CCC($gp)
    ctx->pc = 0x248594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959924)));
    // 0x248598: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x248598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x24859c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x24859cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2485a0: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2485A0u;
    {
        const bool branch_taken_0x2485a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2485A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2485A0u;
        // 0x2485a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2485a0) {
            ctx->pc = 0x2485D8u;
            goto label_2485d8;
        }
    }
    ctx->pc = 0x2485A8u;
    // 0x2485a8: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x2485a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2485ac: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x2485acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2485b0: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x2485b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2485b4: 0x0  nop
    ctx->pc = 0x2485b4u;
    // NOP
label_2485b8:
    // 0x2485b8: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x2485b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2485bc: 0x2cc30004  sltiu       $v1, $a2, 0x4
    ctx->pc = 0x2485bcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x2485c0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2485C0u;
    {
        const bool branch_taken_0x2485c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2485C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2485C0u;
        // 0x2485c4: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2485c0) {
            ctx->pc = 0x2485D8u;
            goto label_2485d8;
        }
    }
    ctx->pc = 0x2485C8u;
    // 0x2485c8: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x2485c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x2485cc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2485ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2485d0: 0x1483fff9  bne         $a0, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2485D0u;
    {
        const bool branch_taken_0x2485d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x2485D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2485D0u;
        // 0x2485d4: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2485d0) {
            ctx->pc = 0x2485B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2485b8;
        }
    }
    ctx->pc = 0x2485D8u;
label_2485d8:
    // 0x2485d8: 0x8f82e334  lw          $v0, -0x1CCC($gp)
    ctx->pc = 0x2485d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959924)));
    // 0x2485dc: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x2485dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2485e0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2485E0u;
    {
        const bool branch_taken_0x2485e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2485E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2485E0u;
        // 0x2485e4: 0x24c2ffff  addiu       $v0, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2485e0) {
            ctx->pc = 0x2485ECu;
            goto label_2485ec;
        }
    }
    ctx->pc = 0x2485E8u;
    // 0x2485e8: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x2485e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_2485ec:
    // 0x2485ec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2485ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2485f0: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x2485f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2485f4: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x2485f4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2485f8:
    // 0x2485f8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2485F8u;
    {
        const bool branch_taken_0x2485f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2485FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2485F8u;
        // 0x2485fc: 0xaf92e334  sw          $s2, -0x1CCC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294959924), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2485f8) {
            ctx->pc = 0x24865Cu;
            goto label_24865c;
        }
    }
    ctx->pc = 0x248600u;
label_248600:
    // 0x248600: 0x12030016  beq         $s0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x248600u;
    {
        const bool branch_taken_0x248600 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x248600) {
            ctx->pc = 0x24865Cu;
            goto label_24865c;
        }
    }
    ctx->pc = 0x248608u;
    // 0x248608: 0x211001b  divu        $zero, $s0, $s1
    ctx->pc = 0x248608u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x24860c: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x24860Cu;
    {
        const bool branch_taken_0x24860c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x24860c) {
            ctx->pc = 0x248610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24860Cu;
            // 0x248610: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x248614u;
            goto label_248614;
        }
    }
    ctx->pc = 0x248614u;
label_248614:
    // 0x248614: 0x1010  mfhi        $v0
    ctx->pc = 0x248614u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x248618: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x248618u;
    {
        const bool branch_taken_0x248618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24861Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248618u;
        // 0x24861c: 0x203102b  sltu        $v0, $s0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x248618) {
            ctx->pc = 0x24862Cu;
            goto label_24862c;
        }
    }
    ctx->pc = 0x248620u;
    // 0x248620: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x248620u;
    {
        const bool branch_taken_0x248620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x248620) {
            ctx->pc = 0x248624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x248620u;
            // 0x248624: 0x2138021  addu        $s0, $s0, $s3 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24862Cu;
            goto label_24862c;
        }
    }
    ctx->pc = 0x248628u;
    // 0x248628: 0x2138023  subu        $s0, $s0, $s3
    ctx->pc = 0x248628u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
label_24862c:
    // 0x24862c: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x24862cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x248630: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x248630u;
    {
        const bool branch_taken_0x248630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x248634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248630u;
        // 0x248634: 0x711023  subu        $v0, $v1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248630) {
            ctx->pc = 0x248640u;
            goto label_248640;
        }
    }
    ctx->pc = 0x248638u;
    // 0x248638: 0x56020007  bnel        $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x248638u;
    {
        const bool branch_taken_0x248638 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x248638) {
            ctx->pc = 0x24863Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x248638u;
            // 0x24863c: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x248658u;
            goto label_248658;
        }
    }
    ctx->pc = 0x248640u;
label_248640:
    // 0x248640: 0x70102b  sltu        $v0, $v1, $s0
    ctx->pc = 0x248640u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x248644: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x248644u;
    {
        const bool branch_taken_0x248644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x248648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248644u;
        // 0x248648: 0x711021  addu        $v0, $v1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248644) {
            ctx->pc = 0x248658u;
            goto label_248658;
        }
    }
    ctx->pc = 0x24864Cu;
    // 0x24864c: 0x52020003  beql        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24864Cu;
    {
        const bool branch_taken_0x24864c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x24864c) {
            ctx->pc = 0x248650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24864Cu;
            // 0x248650: 0xaf90e340  sw          $s0, -0x1CC0($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294959936), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24865Cu;
            goto label_24865c;
        }
    }
    ctx->pc = 0x248654u;
    // 0x248654: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x248654u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_248658:
    // 0x248658: 0xaf90e340  sw          $s0, -0x1CC0($gp)
    ctx->pc = 0x248658u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959936), GPR_U32(ctx, 16));
label_24865c:
    // 0x24865c: 0xc0921f6  jal         func_2487D8
    ctx->pc = 0x24865Cu;
    SET_GPR_U32(ctx, 31, 0x248664u);
    ctx->pc = 0x2487D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2487D8u, 0x24865Cu, 0x248664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248664u;
label_248664:
    // 0x248664: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x248664u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x248668: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x248668u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24866c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x24866cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x248670: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x248670u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x248674: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x248674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x248678: 0x3e00008  jr          $ra
    ctx->pc = 0x248678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24867Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248678u;
        // 0x24867c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248680u;
}
