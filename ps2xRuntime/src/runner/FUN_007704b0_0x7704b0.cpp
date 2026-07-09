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

// Function: FUN_007704b0
// Address: 0x7704b0 - 0x770598
void FUN_007704b0_0x7704b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007704b0_0x7704b0");
#endif

    switch (ctx->pc) {
        case 0x770500u: goto label_770500;
        case 0x77054cu: goto label_77054c;
        case 0x77055cu: goto label_77055c;
        default: break;
    }

    ctx->pc = 0x7704b0u;

    // 0x7704b0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7704b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x7704b4: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x7704b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x7704b8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7704b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x7704bc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x7704bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x7704c0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7704c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x7704c4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7704c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7704c8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7704c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x7704cc: 0x247195a8  addiu       $s1, $v1, -0x6A58
    ctx->pc = 0x7704ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940072));
    // 0x7704d0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7704d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x7704d4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7704d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7704d8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7704d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x7704dc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7704dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7704e0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x7704e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x7704e4: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x7704e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x7704e8: 0x3c160094  lui         $s6, 0x94
    ctx->pc = 0x7704e8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)148 << 16));
    // 0x7704ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7704ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7704f0: 0x24578f88  addiu       $s7, $v0, -0x7078
    ctx->pc = 0x7704f0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938504));
    // 0x7704f4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7704f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x7704f8: 0x8e930000  lw          $s3, 0x0($s4)
    ctx->pc = 0x7704f8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x7704fc: 0x26750004  addiu       $s5, $s3, 0x4
    ctx->pc = 0x7704fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
label_770500:
    // 0x770500: 0x9382d2fe  lbu         $v0, -0x2D02($gp)
    ctx->pc = 0x770500u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955774)));
    // 0x770504: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x770504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770508: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x770508u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77050c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x77050cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770510: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x770510u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770514: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x770514u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770518: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x770518u;
    {
        const bool branch_taken_0x770518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77051Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770518u;
        // 0x77051c: 0x92230000  lbu         $v1, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770518) {
            ctx->pc = 0x770554u;
            goto label_770554;
        }
    }
    ctx->pc = 0x770520u;
    // 0x770520: 0x2b01021  addu        $v0, $s5, $s0
    ctx->pc = 0x770520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x770524: 0x1260000b  beqz        $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x770524u;
    {
        const bool branch_taken_0x770524 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x770528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770524u;
        // 0x770528: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770524) {
            ctx->pc = 0x770554u;
            goto label_770554;
        }
    }
    ctx->pc = 0x77052Cu;
    // 0x77052c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x77052cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x770530: 0x92270001  lbu         $a3, 0x1($s1)
    ctx->pc = 0x770530u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x770534: 0x26c8db00  addiu       $t0, $s6, -0x2500
    ctx->pc = 0x770534u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 22), 4294957824));
    // 0x770538: 0x92890004  lbu         $t1, 0x4($s4)
    ctx->pc = 0x770538u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x77053c: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x77053cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x770540: 0x739c0  sll         $a3, $a3, 7
    ctx->pc = 0x770540u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 7));
    // 0x770544: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x770544u;
    SET_GPR_U32(ctx, 31, 0x77054Cu);
    ctx->pc = 0x770548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770544u;
    // 0x770548: 0xf73821  addu        $a3, $a3, $s7 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 23)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x770544u, 0x77054Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77054Cu;
label_77054c:
    // 0x77054c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x77054Cu;
    {
        const bool branch_taken_0x77054c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x770550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77054Cu;
        // 0x770550: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77054c) {
            ctx->pc = 0x770560u;
            goto label_770560;
        }
    }
    ctx->pc = 0x770554u;
label_770554:
    // 0x770554: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x770554u;
    SET_GPR_U32(ctx, 31, 0x77055Cu);
    ctx->pc = 0x770558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770554u;
    // 0x770558: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x770554u, 0x77055Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77055Cu;
label_77055c:
    // 0x77055c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x77055cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_770560:
    // 0x770560: 0x2e020006  sltiu       $v0, $s0, 0x6
    ctx->pc = 0x770560u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x770564: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x770564u;
    {
        const bool branch_taken_0x770564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x770568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770564u;
        // 0x770568: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770564) {
            ctx->pc = 0x770500u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_770500;
        }
    }
    ctx->pc = 0x77056Cu;
    // 0x77056c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x77056cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x770570: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x770570u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x770574: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x770574u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x770578: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x770578u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x77057c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x77057cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x770580: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x770580u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x770584: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x770584u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x770588: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x770588u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77058c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77058cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x770590: 0x3e00008  jr          $ra
    ctx->pc = 0x770590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x770594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770590u;
        // 0x770594: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x770590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x770598u;
}
