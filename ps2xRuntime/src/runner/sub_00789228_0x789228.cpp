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

// Function: sub_00789228
// Address: 0x789228 - 0x789330
void sub_00789228_0x789228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00789228_0x789228");
#endif

    switch (ctx->pc) {
        case 0x789264u: goto label_789264;
        case 0x789270u: goto label_789270;
        case 0x789298u: goto label_789298;
        case 0x7892b8u: goto label_7892b8;
        default: break;
    }

    ctx->pc = 0x789228u;

    // 0x789228: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x789228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x78922c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x78922cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x789230: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x789230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x789234: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x789234u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789238: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x789238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x78923c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x78923cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789240: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x789240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x789244: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x789244u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789248: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x789248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x78924c: 0x3c1e0094  lui         $fp, 0x94
    ctx->pc = 0x78924cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)148 << 16));
    // 0x789250: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x789250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x789254: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x789254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x789258: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x789258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x78925c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x78925cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x789260: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x789260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_789264:
    // 0x789264: 0x8fc24c88  lw          $v0, 0x4C88($fp)
    ctx->pc = 0x789264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 19592)));
    // 0x789268: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x789268u;
    {
        const bool branch_taken_0x789268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78926Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789268u;
        // 0x78926c: 0x2453ffe0  addiu       $s3, $v0, -0x20 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x789268) {
            ctx->pc = 0x7892D8u;
            goto label_7892d8;
        }
    }
    ctx->pc = 0x789270u;
label_789270:
    // 0x789270: 0x86830004  lh          $v1, 0x4($s4)
    ctx->pc = 0x789270u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x789274: 0x86620010  lh          $v0, 0x10($s3)
    ctx->pc = 0x789274u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x789278: 0x8e640014  lw          $a0, 0x14($s3)
    ctx->pc = 0x789278u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x78927c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x78927Cu;
    {
        const bool branch_taken_0x78927c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x789280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78927Cu;
        // 0x789280: 0x9675000a  lhu         $s5, 0xA($s3) (Delay Slot)
        SET_GPR_U32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78927c) {
            ctx->pc = 0x78928Cu;
            goto label_78928c;
        }
    }
    ctx->pc = 0x789284u;
    // 0x789284: 0x52c00012  beql        $s6, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x789284u;
    {
        const bool branch_taken_0x789284 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x789284) {
            ctx->pc = 0x789288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x789284u;
            // 0x789288: 0x8e620020  lw          $v0, 0x20($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7892D0u;
            goto label_7892d0;
        }
    }
    ctx->pc = 0x78928Cu;
label_78928c:
    // 0x78928c: 0x12a0000f  beqz        $s5, . + 4 + (0xF << 2)
    ctx->pc = 0x78928Cu;
    {
        const bool branch_taken_0x78928c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x789290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78928Cu;
        // 0x789290: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78928c) {
            ctx->pc = 0x7892CCu;
            goto label_7892cc;
        }
    }
    ctx->pc = 0x789294u;
    // 0x789294: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x789294u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_789298:
    // 0x789298: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x789298u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78929c: 0x86830006  lh          $v1, 0x6($s4)
    ctx->pc = 0x78929cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x7892a0: 0x86020008  lh          $v0, 0x8($s0)
    ctx->pc = 0x7892a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7892a4: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7892A4u;
    {
        const bool branch_taken_0x7892a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7892a4) {
            ctx->pc = 0x7892A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7892A4u;
            // 0x7892a8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7892C0u;
            goto label_7892c0;
        }
    }
    ctx->pc = 0x7892ACu;
    // 0x7892ac: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x7892acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x7892b0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x7892B0u;
    SET_GPR_U32(ctx, 31, 0x7892B8u);
    ctx->pc = 0x7892B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7892B0u;
    // 0x7892b4: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x7892B0u, 0x7892B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7892B8u;
label_7892b8:
    // 0x7892b8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7892B8u;
    {
        const bool branch_taken_0x7892b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7892BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7892B8u;
        // 0x7892bc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7892b8) {
            ctx->pc = 0x7892E8u;
            goto label_7892e8;
        }
    }
    ctx->pc = 0x7892C0u;
label_7892c0:
    // 0x7892c0: 0x235102a  slt         $v0, $s1, $s5
    ctx->pc = 0x7892c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x7892c4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x7892C4u;
    {
        const bool branch_taken_0x7892c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7892C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7892C4u;
        // 0x7892c8: 0x2612000c  addiu       $s2, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7892c4) {
            ctx->pc = 0x789298u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_789298;
        }
    }
    ctx->pc = 0x7892CCu;
label_7892cc:
    // 0x7892cc: 0x8e620020  lw          $v0, 0x20($s3)
    ctx->pc = 0x7892ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_7892d0:
    // 0x7892d0: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x7892D0u;
    {
        const bool branch_taken_0x7892d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7892D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7892D0u;
        // 0x7892d4: 0x2453ffe0  addiu       $s3, $v0, -0x20 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7892d0) {
            ctx->pc = 0x789270u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_789270;
        }
    }
    ctx->pc = 0x7892D8u;
label_7892d8:
    // 0x7892d8: 0x16c00007  bnez        $s6, . + 4 + (0x7 << 2)
    ctx->pc = 0x7892D8u;
    {
        const bool branch_taken_0x7892d8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x7892DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7892D8u;
        // 0x7892dc: 0x2403fffb  addiu       $v1, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7892d8) {
            ctx->pc = 0x7892F8u;
            goto label_7892f8;
        }
    }
    ctx->pc = 0x7892E0u;
    // 0x7892e0: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x7892E0u;
    {
        const bool branch_taken_0x7892e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7892E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7892E0u;
        // 0x7892e4: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7892e0) {
            ctx->pc = 0x789264u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_789264;
        }
    }
    ctx->pc = 0x7892E8u;
label_7892e8:
    // 0x7892e8: 0xaef20000  sw          $s2, 0x0($s7)
    ctx->pc = 0x7892e8u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 18));
    // 0x7892ec: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x7892ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7892f0: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x7892f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7892f4: 0xaee20004  sw          $v0, 0x4($s7)
    ctx->pc = 0x7892f4u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4), GPR_U32(ctx, 2));
label_7892f8:
    // 0x7892f8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7892f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7892fc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7892fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789300: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x789300u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x789304: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x789304u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x789308: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x789308u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x78930c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x78930cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x789310: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x789310u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x789314: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x789314u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x789318: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x789318u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78931c: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x78931cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x789320: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x789320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x789324: 0x3e00008  jr          $ra
    ctx->pc = 0x789324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x789328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789324u;
        // 0x789328: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x789324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78932Cu;
    // 0x78932c: 0x0  nop
    ctx->pc = 0x78932cu;
    // NOP
}
