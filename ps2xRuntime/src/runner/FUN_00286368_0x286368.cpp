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

// Function: FUN_00286368
// Address: 0x286368 - 0x286430
void FUN_00286368_0x286368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00286368_0x286368");
#endif

    switch (ctx->pc) {
        case 0x2863c0u: goto label_2863c0;
        case 0x2863e8u: goto label_2863e8;
        case 0x286400u: goto label_286400;
        default: break;
    }

    ctx->pc = 0x286368u;

    // 0x286368: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x286368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x28636c: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x28636cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x286370: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x286370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x286374: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x286374u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286378: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x286378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x28637c: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x28637cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x286380: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x286380u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286384: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x286384u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x286388: 0x131900  sll         $v1, $s3, 4
    ctx->pc = 0x286388u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x28638c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x28638cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x286390: 0x24841a00  addiu       $a0, $a0, 0x1A00
    ctx->pc = 0x286390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6656));
    // 0x286394: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x286394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x286398: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x286398u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28639c: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x28639cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x2863a0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2863a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2863a4: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x2863a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x2863a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2863a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2863ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2863acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2863b0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2863b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2863b4: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x2863b4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2863b8: 0x649021  addu        $s2, $v1, $a0
    ctx->pc = 0x2863b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2863bc: 0x2b1102a  slt         $v0, $s5, $s1
    ctx->pc = 0x2863bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_2863c0:
    // 0x2863c0: 0x26250003  addiu       $a1, $s1, 0x3
    ctx->pc = 0x2863c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x2863c4: 0x222280b  movn        $a1, $s1, $v0
    ctx->pc = 0x2863c4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 17));
    // 0x2863c8: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x2863c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2863cc: 0x52883  sra         $a1, $a1, 2
    ctx->pc = 0x2863ccu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 2));
    // 0x2863d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2863d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2863d4: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x2863d4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2863d8: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x2863d8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2863dc: 0x2263023  subu        $a2, $s1, $a2
    ctx->pc = 0x2863dcu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x2863e0: 0xc0a190c  jal         func_286430
    ctx->pc = 0x2863E0u;
    SET_GPR_U32(ctx, 31, 0x2863E8u);
    ctx->pc = 0x2863E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2863E0u;
    // 0x2863e4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286430u, 0x2863E0u, 0x2863E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2863E8u;
label_2863e8:
    // 0x2863e8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2863e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2863ec: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x2863ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2863f0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2863f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2863f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2863f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2863f8: 0xc0a188e  jal         func_286238
    ctx->pc = 0x2863F8u;
    SET_GPR_U32(ctx, 31, 0x286400u);
    ctx->pc = 0x2863FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2863F8u;
    // 0x2863fc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286238u, 0x2863F8u, 0x286400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286400u;
label_286400:
    // 0x286400: 0x2a220010  slti        $v0, $s1, 0x10
    ctx->pc = 0x286400u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x286404: 0x5440ffee  bnel        $v0, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x286404u;
    {
        const bool branch_taken_0x286404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x286404) {
            ctx->pc = 0x286408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286404u;
            // 0x286408: 0x2b1102a  slt         $v0, $s5, $s1 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2863C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2863c0;
        }
    }
    ctx->pc = 0x28640Cu;
    // 0x28640c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x28640cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x286410: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x286410u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x286414: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x286414u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x286418: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x286418u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28641c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x28641cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x286420: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x286420u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x286424: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x286424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x286428: 0x3e00008  jr          $ra
    ctx->pc = 0x286428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28642Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286428u;
        // 0x28642c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x286428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x286430u;
}
