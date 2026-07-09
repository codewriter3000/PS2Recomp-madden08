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

// Function: FUN_007a3660
// Address: 0x7a3660 - 0x7a3730
void FUN_007a3660_0x7a3660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a3660_0x7a3660");
#endif

    switch (ctx->pc) {
        case 0x7a36a0u: goto label_7a36a0;
        case 0x7a36c8u: goto label_7a36c8;
        case 0x7a36d4u: goto label_7a36d4;
        default: break;
    }

    ctx->pc = 0x7a3660u;

    // 0x7a3660: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7a3660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7a3664: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x7a3664u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a3668: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7a3668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7a366c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7a366cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7a3670: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7a3670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7a3674: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7a3674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7a3678: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7a3678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7a367c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7a367cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7a3680: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7a3680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x7a3684: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a3684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a3688: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x7a3688u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7a368c: 0x2a882  srl         $s5, $v0, 2
    ctx->pc = 0x7a368cu;
    SET_GPR_S32(ctx, 21, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x7a3690: 0x12a0001d  beqz        $s5, . + 4 + (0x1D << 2)
    ctx->pc = 0x7A3690u;
    {
        const bool branch_taken_0x7a3690 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A3694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3690u;
        // 0x7a3694: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3690) {
            ctx->pc = 0x7A3708u;
            goto label_7a3708;
        }
    }
    ctx->pc = 0x7A3698u;
    // 0x7a3698: 0x2416000c  addiu       $s6, $zero, 0xC
    ctx->pc = 0x7a3698u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7a369c: 0x762018  mult        $a0, $v1, $s6
    ctx->pc = 0x7a369cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_7a36a0:
    // 0x7a36a0: 0x24730001  addiu       $s3, $v1, 0x1
    ctx->pc = 0x7a36a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7a36a4: 0x941021  addu        $v0, $a0, $s4
    ctx->pc = 0x7a36a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x7a36a8: 0x90430008  lbu         $v1, 0x8($v0)
    ctx->pc = 0x7a36a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x7a36ac: 0x90500009  lbu         $s0, 0x9($v0)
    ctx->pc = 0x7a36acu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x7a36b0: 0x24630092  addiu       $v1, $v1, 0x92
    ctx->pc = 0x7a36b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 146));
    // 0x7a36b4: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x7a36b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x7a36b8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7A36B8u;
    {
        const bool branch_taken_0x7a36b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A36BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A36B8u;
        // 0x7a36bc: 0x2839021  addu        $s2, $s4, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a36b8) {
            ctx->pc = 0x7A36F8u;
            goto label_7a36f8;
        }
    }
    ctx->pc = 0x7A36C0u;
    // 0x7a36c0: 0x2128821  addu        $s1, $s0, $s2
    ctx->pc = 0x7a36c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x7a36c4: 0x0  nop
    ctx->pc = 0x7a36c4u;
    // NOP
label_7a36c8:
    // 0x7a36c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7a36c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a36cc: 0xc1e932c  jal         func_7A4CB0
    ctx->pc = 0x7A36CCu;
    SET_GPR_U32(ctx, 31, 0x7A36D4u);
    ctx->pc = 0x7A36D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A36CCu;
    // 0x7a36d0: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A4CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A4CB0u, 0x7A36CCu, 0x7A36D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A36D4u;
label_7a36d4:
    // 0x7a36d4: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x7a36d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x7a36d8: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x7a36d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x7a36dc: 0x8224ffff  lb          $a0, -0x1($s1)
    ctx->pc = 0x7a36dcu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 4294967295)));
    // 0x7a36e0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7a36e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7a36e4: 0x2a050002  slti        $a1, $s0, 0x2
    ctx->pc = 0x7a36e4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x7a36e8: 0xa223ffff  sb          $v1, -0x1($s1)
    ctx->pc = 0x7a36e8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4294967295), (uint8_t)GPR_U32(ctx, 3));
    // 0x7a36ec: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x7a36ecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x7a36f0: 0x10a0fff5  beqz        $a1, . + 4 + (-0xB << 2)
    ctx->pc = 0x7A36F0u;
    {
        const bool branch_taken_0x7a36f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A36F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A36F0u;
        // 0x7a36f4: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a36f0) {
            ctx->pc = 0x7A36C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a36c8;
        }
    }
    ctx->pc = 0x7A36F8u;
label_7a36f8:
    // 0x7a36f8: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x7a36f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a36fc: 0x75102a  slt         $v0, $v1, $s5
    ctx->pc = 0x7a36fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x7a3700: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x7A3700u;
    {
        const bool branch_taken_0x7a3700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A3704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3700u;
        // 0x7a3704: 0x762018  mult        $a0, $v1, $s6 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3700) {
            ctx->pc = 0x7A36A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a36a0;
        }
    }
    ctx->pc = 0x7A3708u;
label_7a3708:
    // 0x7a3708: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7a3708u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7a370c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7a370cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7a3710: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7a3710u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a3714: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7a3714u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a3718: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7a3718u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a371c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7a371cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a3720: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7a3720u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a3724: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a3724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a3728: 0x3e00008  jr          $ra
    ctx->pc = 0x7A3728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A372Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3728u;
        // 0x7a372c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A3728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A3730u;
}
