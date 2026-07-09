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

// Function: sub_006ED2A8
// Address: 0x6ed2a8 - 0x6ed350
void sub_006ED2A8_0x6ed2a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006ED2A8_0x6ed2a8");
#endif

    switch (ctx->pc) {
        case 0x6ed2d8u: goto label_6ed2d8;
        case 0x6ed2e0u: goto label_6ed2e0;
        case 0x6ed2f0u: goto label_6ed2f0;
        case 0x6ed314u: goto label_6ed314;
        default: break;
    }

    ctx->pc = 0x6ed2a8u;

    // 0x6ed2a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6ed2a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6ed2ac: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6ed2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6ed2b0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6ed2b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6ed2b4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6ed2b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed2b8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6ed2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6ed2bc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6ed2bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed2c0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x6ed2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x6ed2c4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6ed2c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed2c8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6ed2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6ed2cc: 0x3c14008f  lui         $s4, 0x8F
    ctx->pc = 0x6ed2ccu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)143 << 16));
    // 0x6ed2d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ed2d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ed2d4: 0x0  nop
    ctx->pc = 0x6ed2d4u;
    // NOP
label_6ed2d8:
    // 0x6ed2d8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6ED2D8u;
    SET_GPR_U32(ctx, 31, 0x6ED2E0u);
    ctx->pc = 0x6ED2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED2D8u;
    // 0x6ed2dc: 0xc62c0000  lwc1        $f12, 0x0($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6ED2D8u, 0x6ED2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED2E0u;
label_6ed2e0:
    // 0x6ed2e0: 0xc62c0004  lwc1        $f12, 0x4($s1)
    ctx->pc = 0x6ed2e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6ed2e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6ed2e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed2e8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6ED2E8u;
    SET_GPR_U32(ctx, 31, 0x6ED2F0u);
    ctx->pc = 0x6ED2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED2E8u;
    // 0x6ed2ec: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6ED2E8u, 0x6ED2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED2F0u;
label_6ed2f0:
    // 0x6ed2f0: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6ed2f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ed2f4: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x6ed2f4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed2f8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6ed2f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed2fc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x6ed2fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed300: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ed300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed304: 0x2685f358  addiu       $a1, $s4, -0xCA8
    ctx->pc = 0x6ed304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294964056));
    // 0x6ed308: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x6ed308u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed30c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6ED30Cu;
    SET_GPR_U32(ctx, 31, 0x6ED314u);
    ctx->pc = 0x6ED310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED30Cu;
    // 0x6ed310: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6ED30Cu, 0x6ED314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED314u;
label_6ed314:
    // 0x6ed314: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6ed314u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed318: 0x2e42000b  sltiu       $v0, $s2, 0xB
    ctx->pc = 0x6ed318u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6ed31c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6ED31Cu;
    {
        const bool branch_taken_0x6ed31c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ED320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED31Cu;
        // 0x6ed320: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ed31c) {
            ctx->pc = 0x6ED32Cu;
            goto label_6ed32c;
        }
    }
    ctx->pc = 0x6ED324u;
    // 0x6ed324: 0x1060ffec  beqz        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x6ED324u;
    {
        const bool branch_taken_0x6ed324 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ed324) {
            ctx->pc = 0x6ED2D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ed2d8;
        }
    }
    ctx->pc = 0x6ED32Cu;
label_6ed32c:
    // 0x6ed32c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6ed32cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed330: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6ed330u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ed334: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6ed334u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ed338: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6ed338u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ed33c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x6ed33cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ed340: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ed340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ed344: 0x3e00008  jr          $ra
    ctx->pc = 0x6ED344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ED348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED344u;
        // 0x6ed348: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ED344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ED34Cu;
    // 0x6ed34c: 0x0  nop
    ctx->pc = 0x6ed34cu;
    // NOP
}
