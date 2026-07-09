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

// Function: sub_002762A0
// Address: 0x2762a0 - 0x276340
void sub_002762A0_0x2762a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002762A0_0x2762a0");
#endif

    switch (ctx->pc) {
        case 0x2762e4u: goto label_2762e4;
        case 0x276300u: goto label_276300;
        case 0x276310u: goto label_276310;
        default: break;
    }

    ctx->pc = 0x2762a0u;

    // 0x2762a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2762a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2762a4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2762a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2762a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2762a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2762ac: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2762acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2762b0: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x2762b0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x2762b4: 0x8ce79428  lw          $a3, -0x6BD8($a3)
    ctx->pc = 0x2762b4u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x909428u));
    // 0x2762b8: 0x24a5f908  addiu       $a1, $a1, -0x6F8
    ctx->pc = 0x2762b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965512));
    // 0x2762bc: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x2762bcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
    // 0x2762c0: 0x8d08942c  lw          $t0, -0x6BD4($t0)
    ctx->pc = 0x2762c0u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x90942Cu));
    // 0x2762c4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2762c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2762c8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2762c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2762cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2762ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2762d0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2762d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2762d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2762d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2762d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2762d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2762dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2762DCu;
    SET_GPR_U32(ctx, 31, 0x2762E4u);
    ctx->pc = 0x2762E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2762DCu;
    // 0x2762e0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2762DCu, 0x2762E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2762E4u;
label_2762e4:
    // 0x2762e4: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2762E4u;
    {
        const bool branch_taken_0x2762e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2762E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2762E4u;
        // 0x2762e8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2762e4) {
            ctx->pc = 0x276324u;
            goto label_276324;
        }
    }
    ctx->pc = 0x2762ECu;
    // 0x2762ec: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x2762ecu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x2762f0: 0x8f90f0ac  lw          $s0, -0xF54($gp)
    ctx->pc = 0x2762f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963372)));
    // 0x2762f4: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x2762f4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x2762f8: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x2762f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x2762fc: 0x0  nop
    ctx->pc = 0x2762fcu;
    // NOP
label_276300:
    // 0x276300: 0x12110008  beq         $s0, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x276300u;
    {
        const bool branch_taken_0x276300 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        ctx->pc = 0x276304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276300u;
        // 0x276304: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276300) {
            ctx->pc = 0x276324u;
            goto label_276324;
        }
    }
    ctx->pc = 0x276308u;
    // 0x276308: 0xc09d580  jal         func_275600
    ctx->pc = 0x276308u;
    SET_GPR_U32(ctx, 31, 0x276310u);
    ctx->pc = 0x27630Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276308u;
    // 0x27630c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x275600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x275600u, 0x276308u, 0x276310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276310u;
label_276310:
    // 0x276310: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x276310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x276314: 0x5443fffa  bnel        $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x276314u;
    {
        const bool branch_taken_0x276314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x276314) {
            ctx->pc = 0x276318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x276314u;
            // 0x276318: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x276300u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_276300;
        }
    }
    ctx->pc = 0x27631Cu;
    // 0x27631c: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x27631cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276320: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x276320u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_276324:
    // 0x276324: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x276324u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x276328: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x276328u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27632c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x27632cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x276330: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x276330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x276334: 0x3e00008  jr          $ra
    ctx->pc = 0x276334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x276338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276334u;
        // 0x276338: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x276334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27633Cu;
    // 0x27633c: 0x0  nop
    ctx->pc = 0x27633cu;
    // NOP
}
