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

// Function: sub_007893D0
// Address: 0x7893d0 - 0x7894d8
void sub_007893D0_0x7893d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007893D0_0x7893d0");
#endif

    switch (ctx->pc) {
        case 0x78940cu: goto label_78940c;
        case 0x789418u: goto label_789418;
        case 0x789440u: goto label_789440;
        case 0x789460u: goto label_789460;
        default: break;
    }

    ctx->pc = 0x7893d0u;

    // 0x7893d0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7893d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x7893d4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7893d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x7893d8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7893d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x7893dc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7893dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7893e0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x7893e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x7893e4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x7893e4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7893e8: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x7893e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x7893ec: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x7893ecu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7893f0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7893f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x7893f4: 0x3c1e0094  lui         $fp, 0x94
    ctx->pc = 0x7893f4u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)148 << 16));
    // 0x7893f8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7893f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x7893fc: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7893fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x789400: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x789400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x789404: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x789404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x789408: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x789408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_78940c:
    // 0x78940c: 0x8fc24c88  lw          $v0, 0x4C88($fp)
    ctx->pc = 0x78940cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 19592)));
    // 0x789410: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x789410u;
    {
        const bool branch_taken_0x789410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x789414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789410u;
        // 0x789414: 0x2453ffe0  addiu       $s3, $v0, -0x20 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x789410) {
            ctx->pc = 0x789480u;
            goto label_789480;
        }
    }
    ctx->pc = 0x789418u;
label_789418:
    // 0x789418: 0x86830004  lh          $v1, 0x4($s4)
    ctx->pc = 0x789418u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x78941c: 0x86620010  lh          $v0, 0x10($s3)
    ctx->pc = 0x78941cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x789420: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x789420u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x789424: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x789424u;
    {
        const bool branch_taken_0x789424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x789428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789424u;
        // 0x789428: 0x9675000c  lhu         $s5, 0xC($s3) (Delay Slot)
        SET_GPR_U32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x789424) {
            ctx->pc = 0x789434u;
            goto label_789434;
        }
    }
    ctx->pc = 0x78942Cu;
    // 0x78942c: 0x52c00012  beql        $s6, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x78942Cu;
    {
        const bool branch_taken_0x78942c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x78942c) {
            ctx->pc = 0x789430u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78942Cu;
            // 0x789430: 0x8e620020  lw          $v0, 0x20($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x789478u;
            goto label_789478;
        }
    }
    ctx->pc = 0x789434u;
label_789434:
    // 0x789434: 0x12a0000f  beqz        $s5, . + 4 + (0xF << 2)
    ctx->pc = 0x789434u;
    {
        const bool branch_taken_0x789434 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x789438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789434u;
        // 0x789438: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x789434) {
            ctx->pc = 0x789474u;
            goto label_789474;
        }
    }
    ctx->pc = 0x78943Cu;
    // 0x78943c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x78943cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_789440:
    // 0x789440: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x789440u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789444: 0x86830006  lh          $v1, 0x6($s4)
    ctx->pc = 0x789444u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x789448: 0x86020008  lh          $v0, 0x8($s0)
    ctx->pc = 0x789448u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x78944c: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x78944Cu;
    {
        const bool branch_taken_0x78944c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x78944c) {
            ctx->pc = 0x789450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78944Cu;
            // 0x789450: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x789468u;
            goto label_789468;
        }
    }
    ctx->pc = 0x789454u;
    // 0x789454: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x789454u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x789458: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x789458u;
    SET_GPR_U32(ctx, 31, 0x789460u);
    ctx->pc = 0x78945Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x789458u;
    // 0x78945c: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x789458u, 0x789460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x789460u;
label_789460:
    // 0x789460: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x789460u;
    {
        const bool branch_taken_0x789460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x789464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789460u;
        // 0x789464: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x789460) {
            ctx->pc = 0x789490u;
            goto label_789490;
        }
    }
    ctx->pc = 0x789468u;
label_789468:
    // 0x789468: 0x235102a  slt         $v0, $s1, $s5
    ctx->pc = 0x789468u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x78946c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x78946Cu;
    {
        const bool branch_taken_0x78946c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x789470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78946Cu;
        // 0x789470: 0x2612000c  addiu       $s2, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78946c) {
            ctx->pc = 0x789440u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_789440;
        }
    }
    ctx->pc = 0x789474u;
label_789474:
    // 0x789474: 0x8e620020  lw          $v0, 0x20($s3)
    ctx->pc = 0x789474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_789478:
    // 0x789478: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x789478u;
    {
        const bool branch_taken_0x789478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78947Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789478u;
        // 0x78947c: 0x2453ffe0  addiu       $s3, $v0, -0x20 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x789478) {
            ctx->pc = 0x789418u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_789418;
        }
    }
    ctx->pc = 0x789480u;
label_789480:
    // 0x789480: 0x16c00007  bnez        $s6, . + 4 + (0x7 << 2)
    ctx->pc = 0x789480u;
    {
        const bool branch_taken_0x789480 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x789484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789480u;
        // 0x789484: 0x2403fffb  addiu       $v1, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x789480) {
            ctx->pc = 0x7894A0u;
            goto label_7894a0;
        }
    }
    ctx->pc = 0x789488u;
    // 0x789488: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x789488u;
    {
        const bool branch_taken_0x789488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78948Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789488u;
        // 0x78948c: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x789488) {
            ctx->pc = 0x78940Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78940c;
        }
    }
    ctx->pc = 0x789490u;
label_789490:
    // 0x789490: 0xaef20000  sw          $s2, 0x0($s7)
    ctx->pc = 0x789490u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 18));
    // 0x789494: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x789494u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789498: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x789498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x78949c: 0xaee20004  sw          $v0, 0x4($s7)
    ctx->pc = 0x78949cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4), GPR_U32(ctx, 2));
label_7894a0:
    // 0x7894a0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7894a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7894a4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7894a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7894a8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7894a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7894ac: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7894acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7894b0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7894b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7894b4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7894b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7894b8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7894b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7894bc: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7894bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7894c0: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7894c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7894c4: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x7894c4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7894c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7894c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7894cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7894CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7894D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7894CCu;
        // 0x7894d0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7894CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7894D4u;
    // 0x7894d4: 0x0  nop
    ctx->pc = 0x7894d4u;
    // NOP
}
