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

// Function: FUN_005d97e8
// Address: 0x5d97e8 - 0x5d98d8
void FUN_005d97e8_0x5d97e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d97e8_0x5d97e8");
#endif

    switch (ctx->pc) {
        case 0x5d9814u: goto label_5d9814;
        case 0x5d9850u: goto label_5d9850;
        default: break;
    }

    ctx->pc = 0x5d97e8u;

    // 0x5d97e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5d97e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5d97ec: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5d97ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5d97f0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5d97f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5d97f4: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x5d97f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x5d97f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5d97f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5d97fc: 0x30f100ff  andi        $s1, $a3, 0xFF
    ctx->pc = 0x5d97fcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x5d9800: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5d9800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5d9804: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x5d9804u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5d9808: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d9808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d980c: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x5D980Cu;
    SET_GPR_U32(ctx, 31, 0x5D9814u);
    ctx->pc = 0x5D9810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D980Cu;
    // 0x5d9810: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x5D980Cu, 0x5D9814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D9814u;
label_5d9814:
    // 0x5d9814: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5d9814u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9818: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5d9818u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d981c: 0x10c00027  beqz        $a2, . + 4 + (0x27 << 2)
    ctx->pc = 0x5D981Cu;
    {
        const bool branch_taken_0x5d981c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D981Cu;
        // 0x5d9820: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d981c) {
            ctx->pc = 0x5D98BCu;
            goto label_5d98bc;
        }
    }
    ctx->pc = 0x5D9824u;
    // 0x5d9824: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5d9824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9828: 0x10c0001f  beqz        $a2, . + 4 + (0x1F << 2)
    ctx->pc = 0x5D9828u;
    {
        const bool branch_taken_0x5d9828 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D982Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9828u;
        // 0x5d982c: 0x46001046  mov.s       $f1, $f2 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9828) {
            ctx->pc = 0x5D98A8u;
            goto label_5d98a8;
        }
    }
    ctx->pc = 0x5D9830u;
    // 0x5d9830: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5d9830u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5d9834: 0x8c632858  lw          $v1, 0x2858($v1)
    ctx->pc = 0x5d9834u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912858u));
    // 0x5d9838: 0x24040290  addiu       $a0, $zero, 0x290
    ctx->pc = 0x5d9838u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d983c: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5d983cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5d9840: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x5d9840u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d9844: 0x2442e5e0  addiu       $v0, $v0, -0x1A20
    ctx->pc = 0x5d9844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960608));
    // 0x5d9848: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x5d9848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5d984c: 0x0  nop
    ctx->pc = 0x5d984cu;
    // NOP
label_5d9850:
    // 0x5d9850: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5d9850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5d9854: 0x50530004  beql        $v0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D9854u;
    {
        const bool branch_taken_0x5d9854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x5d9854) {
            ctx->pc = 0x5D9858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D9854u;
            // 0x5d9858: 0x84820006  lh          $v0, 0x6($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D9868u;
            goto label_5d9868;
        }
    }
    ctx->pc = 0x5D985Cu;
    // 0x5d985c: 0x5640000f  bnel        $s2, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x5D985Cu;
    {
        const bool branch_taken_0x5d985c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d985c) {
            ctx->pc = 0x5D9860u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D985Cu;
            // 0x5d9860: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D989Cu;
            goto label_5d989c;
        }
    }
    ctx->pc = 0x5D9864u;
    // 0x5d9864: 0x84820006  lh          $v0, 0x6($a0)
    ctx->pc = 0x5d9864u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
label_5d9868:
    // 0x5d9868: 0x94830008  lhu         $v1, 0x8($a0)
    ctx->pc = 0x5d9868u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x5d986c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5d986cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d9870: 0x0  nop
    ctx->pc = 0x5d9870u;
    // NOP
    // 0x5d9874: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5d9874u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5d9878: 0x14700002  bne         $v1, $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5D9878u;
    {
        const bool branch_taken_0x5d9878 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x5D987Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9878u;
        // 0x5d987c: 0x46001080  add.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9878) {
            ctx->pc = 0x5D9884u;
            goto label_5d9884;
        }
    }
    ctx->pc = 0x5D9880u;
    // 0x5d9880: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5d9880u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_5d9884:
    // 0x5d9884: 0x52200005  beql        $s1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D9884u;
    {
        const bool branch_taken_0x5d9884 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d9884) {
            ctx->pc = 0x5D9888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D9884u;
            // 0x5d9888: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D989Cu;
            goto label_5d989c;
        }
    }
    ctx->pc = 0x5D988Cu;
    // 0x5d988c: 0x9482000a  lhu         $v0, 0xA($a0)
    ctx->pc = 0x5d988cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x5d9890: 0x50500001  beql        $v0, $s0, . + 4 + (0x1 << 2)
    ctx->pc = 0x5D9890u;
    {
        const bool branch_taken_0x5d9890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x5d9890) {
            ctx->pc = 0x5D9894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D9890u;
            // 0x5d9894: 0x46000840  add.s       $f1, $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D9898u;
            goto label_5d9898;
        }
    }
    ctx->pc = 0x5D9898u;
label_5d9898:
    // 0x5d9898: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x5d9898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_5d989c:
    // 0x5d989c: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x5d989cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x5d98a0: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x5D98A0u;
    {
        const bool branch_taken_0x5d98a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D98A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D98A0u;
        // 0x5d98a4: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d98a0) {
            ctx->pc = 0x5D9850u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5d9850;
        }
    }
    ctx->pc = 0x5D98A8u;
label_5d98a8:
    // 0x5d98a8: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x5d98a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x5d98ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d98acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d98b0: 0x0  nop
    ctx->pc = 0x5d98b0u;
    // NOP
    // 0x5d98b4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x5d98b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5d98b8: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x5d98b8u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
label_5d98bc:
    // 0x5d98bc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5d98bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d98c0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5d98c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d98c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5d98c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d98c8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5d98c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d98cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d98ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d98d0: 0x3e00008  jr          $ra
    ctx->pc = 0x5D98D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D98D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D98D0u;
        // 0x5d98d4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D98D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D98D8u;
}
