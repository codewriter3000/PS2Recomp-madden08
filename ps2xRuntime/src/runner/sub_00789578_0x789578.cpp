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

// Function: sub_00789578
// Address: 0x789578 - 0x789680
void sub_00789578_0x789578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00789578_0x789578");
#endif

    switch (ctx->pc) {
        case 0x7895b4u: goto label_7895b4;
        case 0x7895c0u: goto label_7895c0;
        case 0x7895e8u: goto label_7895e8;
        case 0x789608u: goto label_789608;
        default: break;
    }

    ctx->pc = 0x789578u;

    // 0x789578: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x789578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x78957c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x78957cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x789580: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x789580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x789584: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x789584u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789588: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x789588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x78958c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x78958cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789590: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x789590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x789594: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x789594u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789598: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x789598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x78959c: 0x3c1e0094  lui         $fp, 0x94
    ctx->pc = 0x78959cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)148 << 16));
    // 0x7895a0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7895a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x7895a4: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7895a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x7895a8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7895a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x7895ac: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7895acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x7895b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7895b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7895b4:
    // 0x7895b4: 0x8fc24c88  lw          $v0, 0x4C88($fp)
    ctx->pc = 0x7895b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 19592)));
    // 0x7895b8: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x7895B8u;
    {
        const bool branch_taken_0x7895b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7895BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7895B8u;
        // 0x7895bc: 0x2453ffe0  addiu       $s3, $v0, -0x20 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7895b8) {
            ctx->pc = 0x789628u;
            goto label_789628;
        }
    }
    ctx->pc = 0x7895C0u;
label_7895c0:
    // 0x7895c0: 0x86830004  lh          $v1, 0x4($s4)
    ctx->pc = 0x7895c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x7895c4: 0x86620010  lh          $v0, 0x10($s3)
    ctx->pc = 0x7895c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x7895c8: 0x8e64001c  lw          $a0, 0x1C($s3)
    ctx->pc = 0x7895c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x7895cc: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7895CCu;
    {
        const bool branch_taken_0x7895cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7895D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7895CCu;
        // 0x7895d0: 0x9675000e  lhu         $s5, 0xE($s3) (Delay Slot)
        SET_GPR_U32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7895cc) {
            ctx->pc = 0x7895DCu;
            goto label_7895dc;
        }
    }
    ctx->pc = 0x7895D4u;
    // 0x7895d4: 0x52c00012  beql        $s6, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x7895D4u;
    {
        const bool branch_taken_0x7895d4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x7895d4) {
            ctx->pc = 0x7895D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7895D4u;
            // 0x7895d8: 0x8e620020  lw          $v0, 0x20($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x789620u;
            goto label_789620;
        }
    }
    ctx->pc = 0x7895DCu;
label_7895dc:
    // 0x7895dc: 0x12a0000f  beqz        $s5, . + 4 + (0xF << 2)
    ctx->pc = 0x7895DCu;
    {
        const bool branch_taken_0x7895dc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7895E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7895DCu;
        // 0x7895e0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7895dc) {
            ctx->pc = 0x78961Cu;
            goto label_78961c;
        }
    }
    ctx->pc = 0x7895E4u;
    // 0x7895e4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7895e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7895e8:
    // 0x7895e8: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x7895e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7895ec: 0x86830006  lh          $v1, 0x6($s4)
    ctx->pc = 0x7895ecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x7895f0: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x7895f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7895f4: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7895F4u;
    {
        const bool branch_taken_0x7895f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7895f4) {
            ctx->pc = 0x7895F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7895F4u;
            // 0x7895f8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x789610u;
            goto label_789610;
        }
    }
    ctx->pc = 0x7895FCu;
    // 0x7895fc: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x7895fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x789600: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x789600u;
    SET_GPR_U32(ctx, 31, 0x789608u);
    ctx->pc = 0x789604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x789600u;
    // 0x789604: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x789600u, 0x789608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x789608u;
label_789608:
    // 0x789608: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x789608u;
    {
        const bool branch_taken_0x789608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78960Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789608u;
        // 0x78960c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x789608) {
            ctx->pc = 0x789638u;
            goto label_789638;
        }
    }
    ctx->pc = 0x789610u;
label_789610:
    // 0x789610: 0x235102a  slt         $v0, $s1, $s5
    ctx->pc = 0x789610u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x789614: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x789614u;
    {
        const bool branch_taken_0x789614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x789618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789614u;
        // 0x789618: 0x26120010  addiu       $s2, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x789614) {
            ctx->pc = 0x7895E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7895e8;
        }
    }
    ctx->pc = 0x78961Cu;
label_78961c:
    // 0x78961c: 0x8e620020  lw          $v0, 0x20($s3)
    ctx->pc = 0x78961cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_789620:
    // 0x789620: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x789620u;
    {
        const bool branch_taken_0x789620 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x789624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789620u;
        // 0x789624: 0x2453ffe0  addiu       $s3, $v0, -0x20 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x789620) {
            ctx->pc = 0x7895C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7895c0;
        }
    }
    ctx->pc = 0x789628u;
label_789628:
    // 0x789628: 0x16c00007  bnez        $s6, . + 4 + (0x7 << 2)
    ctx->pc = 0x789628u;
    {
        const bool branch_taken_0x789628 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x78962Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789628u;
        // 0x78962c: 0x2403fffb  addiu       $v1, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x789628) {
            ctx->pc = 0x789648u;
            goto label_789648;
        }
    }
    ctx->pc = 0x789630u;
    // 0x789630: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x789630u;
    {
        const bool branch_taken_0x789630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x789634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789630u;
        // 0x789634: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x789630) {
            ctx->pc = 0x7895B4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7895b4;
        }
    }
    ctx->pc = 0x789638u;
label_789638:
    // 0x789638: 0xaef20000  sw          $s2, 0x0($s7)
    ctx->pc = 0x789638u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 18));
    // 0x78963c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x78963cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789640: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x789640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x789644: 0xaee20004  sw          $v0, 0x4($s7)
    ctx->pc = 0x789644u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4), GPR_U32(ctx, 2));
label_789648:
    // 0x789648: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x789648u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x78964c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x78964cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789650: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x789650u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x789654: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x789654u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x789658: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x789658u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x78965c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x78965cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x789660: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x789660u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x789664: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x789664u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x789668: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x789668u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78966c: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x78966cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x789670: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x789670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x789674: 0x3e00008  jr          $ra
    ctx->pc = 0x789674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x789678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789674u;
        // 0x789678: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x789674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78967Cu;
    // 0x78967c: 0x0  nop
    ctx->pc = 0x78967cu;
    // NOP
}
