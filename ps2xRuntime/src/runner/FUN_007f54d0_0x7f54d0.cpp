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

// Function: FUN_007f54d0
// Address: 0x7f54d0 - 0x7f5588
void FUN_007f54d0_0x7f54d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f54d0_0x7f54d0");
#endif

    switch (ctx->pc) {
        case 0x7f5510u: goto label_7f5510;
        case 0x7f5528u: goto label_7f5528;
        case 0x7f5548u: goto label_7f5548;
        case 0x7f5554u: goto label_7f5554;
        default: break;
    }

    ctx->pc = 0x7f54d0u;

    // 0x7f54d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7f54d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7f54d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7f54d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f54d8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7f54d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7f54dc: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x7f54dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7f54e0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7f54e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7f54e4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7f54e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f54e8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7f54e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7f54ec: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7f54ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f54f0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7f54f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7f54f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7f54f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f54f8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7f54f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7f54fc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7f54fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5500: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f5500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f5504: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7f5504u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5508: 0xc20f20c  jal         func_83C830
    ctx->pc = 0x7F5508u;
    SET_GPR_U32(ctx, 31, 0x7F5510u);
    ctx->pc = 0x7F550Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5508u;
    // 0x7f550c: 0x96460000  lhu         $a2, 0x0($s2) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83C830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83C830u, 0x7F5508u, 0x7F5510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5510u;
label_7f5510:
    // 0x7f5510: 0x96430000  lhu         $v1, 0x0($s2)
    ctx->pc = 0x7f5510u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7f5514: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x7F5514u;
    {
        const bool branch_taken_0x7f5514 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F5518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5514u;
        // 0x7f5518: 0xaf822028  sw          $v0, 0x2028($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 8232), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f5514) {
            ctx->pc = 0x7F5564u;
            goto label_7f5564;
        }
    }
    ctx->pc = 0x7F551Cu;
    // 0x7f551c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7f551cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7f5520: 0x26510004  addiu       $s1, $s2, 0x4
    ctx->pc = 0x7f5520u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x7f5524: 0x2454d478  addiu       $s4, $v0, -0x2B88
    ctx->pc = 0x7f5524u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956152));
label_7f5528:
    // 0x7f5528: 0x96300000  lhu         $s0, 0x0($s1)
    ctx->pc = 0x7f5528u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7f552c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x7f552cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x7f5530: 0x8f842028  lw          $a0, 0x2028($gp)
    ctx->pc = 0x7f5530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8232)));
    // 0x7f5534: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x7f5534u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x7f5538: 0x2148021  addu        $s0, $s0, $s4
    ctx->pc = 0x7f5538u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x7f553c: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x7f553cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x7f5540: 0xc20f24a  jal         func_83C928
    ctx->pc = 0x7F5540u;
    SET_GPR_U32(ctx, 31, 0x7F5548u);
    ctx->pc = 0x7F5544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5540u;
    // 0x7f5544: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83C928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83C928u, 0x7F5540u, 0x7F5548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5548u;
label_7f5548:
    // 0x7f5548: 0x26310020  addiu       $s1, $s1, 0x20
    ctx->pc = 0x7f5548u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x7f554c: 0xc1fd838  jal         func_7F60E0
    ctx->pc = 0x7F554Cu;
    SET_GPR_U32(ctx, 31, 0x7F5554u);
    ctx->pc = 0x7F5550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F554Cu;
    // 0x7f5550: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F60E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F60E0u, 0x7F554Cu, 0x7F5554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5554u;
label_7f5554:
    // 0x7f5554: 0x96430000  lhu         $v1, 0x0($s2)
    ctx->pc = 0x7f5554u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7f5558: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x7f5558u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7f555c: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x7F555Cu;
    {
        const bool branch_taken_0x7f555c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F5560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F555Cu;
        // 0x7f5560: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f555c) {
            ctx->pc = 0x7F5528u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f5528;
        }
    }
    ctx->pc = 0x7F5564u;
label_7f5564:
    // 0x7f5564: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7f5564u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5568: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7f5568u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f556c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7f556cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7f5570: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7f5570u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f5574: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7f5574u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f5578: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7f5578u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f557c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f557cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f5580: 0x3e00008  jr          $ra
    ctx->pc = 0x7F5580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F5584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5580u;
        // 0x7f5584: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F5580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F5588u;
}
