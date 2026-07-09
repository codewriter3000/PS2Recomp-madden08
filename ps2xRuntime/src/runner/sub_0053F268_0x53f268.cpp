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

// Function: sub_0053F268
// Address: 0x53f268 - 0x53f368
void sub_0053F268_0x53f268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053F268_0x53f268");
#endif

    switch (ctx->pc) {
        case 0x53f2c8u: goto label_53f2c8;
        case 0x53f2d4u: goto label_53f2d4;
        case 0x53f2e4u: goto label_53f2e4;
        case 0x53f304u: goto label_53f304;
        case 0x53f310u: goto label_53f310;
        case 0x53f31cu: goto label_53f31c;
        case 0x53f328u: goto label_53f328;
        default: break;
    }

    ctx->pc = 0x53f268u;

    // 0x53f268: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x53f268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x53f26c: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53f26cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53f270: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x53f270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x53f274: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x53f274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x53f278: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x53f278u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f27c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x53f27cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x53f280: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x53f280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x53f284: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x53f284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x53f288: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x53f288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x53f28c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x53f28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x53f290: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x53f290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x53f294: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53f294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53f298: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x53f298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x53f29c: 0x945e000c  lhu         $fp, 0xC($v0)
    ctx->pc = 0x53f29cu;
    SET_GPR_U32(ctx, 30, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x53f2a0: 0x13c00024  beqz        $fp, . + 4 + (0x24 << 2)
    ctx->pc = 0x53F2A0u;
    {
        const bool branch_taken_0x53f2a0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x53F2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F2A0u;
        // 0x53f2a4: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f2a0) {
            ctx->pc = 0x53F334u;
            goto label_53f334;
        }
    }
    ctx->pc = 0x53F2A8u;
    // 0x53f2a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x53f2a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f2ac: 0x24560208  addiu       $s6, $v0, 0x208
    ctx->pc = 0x53f2acu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 520));
    // 0x53f2b0: 0x24550218  addiu       $s5, $v0, 0x218
    ctx->pc = 0x53f2b0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 536));
    // 0x53f2b4: 0x24540bfc  addiu       $s4, $v0, 0xBFC
    ctx->pc = 0x53f2b4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 3068));
    // 0x53f2b8: 0x245304a8  addiu       $s3, $v0, 0x4A8
    ctx->pc = 0x53f2b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 1192));
    // 0x53f2bc: 0x2452049c  addiu       $s2, $v0, 0x49C
    ctx->pc = 0x53f2bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1180));
    // 0x53f2c0: 0x245101b0  addiu       $s1, $v0, 0x1B0
    ctx->pc = 0x53f2c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x53f2c4: 0x0  nop
    ctx->pc = 0x53f2c4u;
    // NOP
label_53f2c8:
    // 0x53f2c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53f2c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f2cc: 0xc123fe0  jal         func_48FF80
    ctx->pc = 0x53F2CCu;
    SET_GPR_U32(ctx, 31, 0x53F2D4u);
    ctx->pc = 0x53F2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F2CCu;
    // 0x53f2d0: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FF80u, 0x53F2CCu, 0x53F2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F2D4u;
label_53f2d4:
    // 0x53f2d4: 0x263114f0  addiu       $s1, $s1, 0x14F0
    ctx->pc = 0x53f2d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 5360));
    // 0x53f2d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x53f2d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f2dc: 0xc1ea386  jal         func_7A8E18
    ctx->pc = 0x53F2DCu;
    SET_GPR_U32(ctx, 31, 0x53F2E4u);
    ctx->pc = 0x53F2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F2DCu;
    // 0x53f2e0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A8E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A8E18u, 0x53F2DCu, 0x53F2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F2E4u;
label_53f2e4:
    // 0x53f2e4: 0x267314f0  addiu       $s3, $s3, 0x14F0
    ctx->pc = 0x53f2e4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 5360));
    // 0x53f2e8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x53f2e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f2ec: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x53f2ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f2f0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x53f2f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x53f2f4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x53f2f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x53f2f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x53f2f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f2fc: 0xc12e376  jal         func_4B8DD8
    ctx->pc = 0x53F2FCu;
    SET_GPR_U32(ctx, 31, 0x53F304u);
    ctx->pc = 0x53F300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F2FCu;
    // 0x53f300: 0x269414f0  addiu       $s4, $s4, 0x14F0 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 5360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8DD8u, 0x53F2FCu, 0x53F304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F304u;
label_53f304:
    // 0x53f304: 0x265214f0  addiu       $s2, $s2, 0x14F0
    ctx->pc = 0x53f304u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 5360));
    // 0x53f308: 0xc16e3c4  jal         func_5B8F10
    ctx->pc = 0x53F308u;
    SET_GPR_U32(ctx, 31, 0x53F310u);
    ctx->pc = 0x53F30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F308u;
    // 0x53f30c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8F10u, 0x53F308u, 0x53F310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F310u;
label_53f310:
    // 0x53f310: 0x26b514f0  addiu       $s5, $s5, 0x14F0
    ctx->pc = 0x53f310u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 5360));
    // 0x53f314: 0xc16e3c4  jal         func_5B8F10
    ctx->pc = 0x53F314u;
    SET_GPR_U32(ctx, 31, 0x53F31Cu);
    ctx->pc = 0x53F318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F314u;
    // 0x53f318: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8F10u, 0x53F314u, 0x53F31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F31Cu;
label_53f31c:
    // 0x53f31c: 0x26d614f0  addiu       $s6, $s6, 0x14F0
    ctx->pc = 0x53f31cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 5360));
    // 0x53f320: 0xc14dfc0  jal         func_537F00
    ctx->pc = 0x53F320u;
    SET_GPR_U32(ctx, 31, 0x53F328u);
    ctx->pc = 0x53F324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F320u;
    // 0x53f324: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537F00u, 0x53F320u, 0x53F328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F328u;
label_53f328:
    // 0x53f328: 0x2fe102b  sltu        $v0, $s7, $fp
    ctx->pc = 0x53f328u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x53f32c: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x53F32Cu;
    {
        const bool branch_taken_0x53f32c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53F330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F32Cu;
        // 0x53f330: 0x261014f0  addiu       $s0, $s0, 0x14F0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f32c) {
            ctx->pc = 0x53F2C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53f2c8;
        }
    }
    ctx->pc = 0x53F334u;
label_53f334:
    // 0x53f334: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x53f334u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x53f338: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x53f338u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x53f33c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x53f33cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x53f340: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x53f340u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x53f344: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x53f344u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53f348: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x53f348u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53f34c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x53f34cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53f350: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x53f350u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53f354: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x53f354u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53f358: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53f358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53f35c: 0x3e00008  jr          $ra
    ctx->pc = 0x53F35Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53F360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F35Cu;
        // 0x53f360: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53F35Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53F364u;
    // 0x53f364: 0x0  nop
    ctx->pc = 0x53f364u;
    // NOP
}
