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

// Function: FUN_00538728
// Address: 0x538728 - 0x538818
void FUN_00538728_0x538728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00538728_0x538728");
#endif

    switch (ctx->pc) {
        case 0x538770u: goto label_538770;
        case 0x538784u: goto label_538784;
        case 0x538798u: goto label_538798;
        default: break;
    }

    ctx->pc = 0x538728u;

    // 0x538728: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x538728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x53872c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x53872cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x538730: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x538730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x538734: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x538734u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538738: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x538738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x53873c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x53873cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538740: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x538740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x538744: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x538744u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538748: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x538748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x53874c: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x53874cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x538750: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x538750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x538754: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x538754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x538758: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x538758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53875c: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x53875cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x538760: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x538760u;
    {
        const bool branch_taken_0x538760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x538764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538760u;
        // 0x538764: 0x2415ffff  addiu       $s5, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x538760) {
            ctx->pc = 0x5387ECu;
            goto label_5387ec;
        }
    }
    ctx->pc = 0x538768u;
    // 0x538768: 0x26560008  addiu       $s6, $s2, 0x8
    ctx->pc = 0x538768u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x53876c: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x53876cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
label_538770:
    // 0x538770: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x538770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538774: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x538774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x538778: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x538778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x53877c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x53877Cu;
    SET_GPR_U32(ctx, 31, 0x538784u);
    ctx->pc = 0x538780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53877Cu;
    // 0x538780: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x53877Cu, 0x538784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538784u;
label_538784:
    // 0x538784: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x538784u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x538788: 0x262a0001  addiu       $t2, $s1, 0x1
    ctx->pc = 0x538788u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x53878c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x53878cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538790: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x538790u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538794: 0x24090064  addiu       $t1, $zero, 0x64
    ctx->pc = 0x538794u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_538798:
    // 0x538798: 0x2671021  addu        $v0, $s3, $a3
    ctx->pc = 0x538798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 7)));
    // 0x53879c: 0x2072021  addu        $a0, $s0, $a3
    ctx->pc = 0x53879cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x5387a0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5387a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5387a4: 0x1093021  addu        $a2, $t0, $t1
    ctx->pc = 0x5387a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x5387a8: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x5387a8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5387ac: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x5387acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x5387b0: 0x2529fff6  addiu       $t1, $t1, -0xA
    ctx->pc = 0x5387b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967286));
    // 0x5387b4: 0x28e20004  slti        $v0, $a3, 0x4
    ctx->pc = 0x5387b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x5387b8: 0x651826  xor         $v1, $v1, $a1
    ctx->pc = 0x5387b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 5));
    // 0x5387bc: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x5387BCu;
    {
        const bool branch_taken_0x5387bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5387C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5387BCu;
        // 0x5387c0: 0xc3400a  movz        $t0, $a2, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5387bc) {
            ctx->pc = 0x538798u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_538798;
        }
    }
    ctx->pc = 0x5387C4u;
    // 0x5387c4: 0x288102a  slt         $v0, $s4, $t0
    ctx->pc = 0x5387c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x5387c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5387C8u;
    {
        const bool branch_taken_0x5387c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5387CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5387C8u;
        // 0x5387cc: 0x111600  sll         $v0, $s1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5387c8) {
            ctx->pc = 0x5387D8u;
            goto label_5387d8;
        }
    }
    ctx->pc = 0x5387D0u;
    // 0x5387d0: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x5387d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5387d4: 0x2ae03  sra         $s5, $v0, 24
    ctx->pc = 0x5387d4u;
    SET_GPR_S32(ctx, 21, SRA32(GPR_S32(ctx, 2), 24));
label_5387d8:
    // 0x5387d8: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x5387d8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x5387dc: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x5387dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5387e0: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x5387e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5387e4: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x5387E4u;
    {
        const bool branch_taken_0x5387e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5387E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5387E4u;
        // 0x5387e8: 0x1110c0  sll         $v0, $s1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5387e4) {
            ctx->pc = 0x538770u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_538770;
        }
    }
    ctx->pc = 0x5387ECu;
label_5387ec:
    // 0x5387ec: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x5387ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5387f0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5387f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5387f4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5387f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5387f8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5387f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5387fc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5387fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x538800: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x538800u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x538804: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x538804u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x538808: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x538808u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53880c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53880cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x538810: 0x3e00008  jr          $ra
    ctx->pc = 0x538810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x538814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538810u;
        // 0x538814: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x538810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x538818u;
}
