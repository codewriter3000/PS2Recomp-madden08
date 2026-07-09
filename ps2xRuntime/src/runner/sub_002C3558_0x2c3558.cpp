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

// Function: sub_002C3558
// Address: 0x2c3558 - 0x2c3660
void sub_002C3558_0x2c3558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C3558_0x2c3558");
#endif

    switch (ctx->pc) {
        case 0x2c35c8u: goto label_2c35c8;
        case 0x2c35d8u: goto label_2c35d8;
        case 0x2c35ecu: goto label_2c35ec;
        case 0x2c3604u: goto label_2c3604;
        default: break;
    }

    ctx->pc = 0x2c3558u;

    // 0x2c3558: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2c3558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2c355c: 0x938206a9  lbu         $v0, 0x6A9($gp)
    ctx->pc = 0x2c355cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1705)));
    // 0x2c3560: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2c3560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x2c3564: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2c3564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x2c3568: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2c3568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x2c356c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2c356cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x2c3570: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2c3570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2c3574: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x2c3574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x2c3578: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x2c3578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x2c357c: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x2c357cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x2c3580: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x2C3580u;
    {
        const bool branch_taken_0x2c3580 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3580u;
        // 0x2c3584: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3580) {
            ctx->pc = 0x2C3630u;
            goto label_2c3630;
        }
    }
    ctx->pc = 0x2C3588u;
    // 0x2c3588: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C3588u;
    {
        const bool branch_taken_0x2c3588 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C358Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3588u;
        // 0x2c358c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3588) {
            ctx->pc = 0x2C35A4u;
            goto label_2c35a4;
        }
    }
    ctx->pc = 0x2C3590u;
    // 0x2c3590: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x2c3590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2c3594: 0x3c02504c  lui         $v0, 0x504C
    ctx->pc = 0x2c3594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20556 << 16));
    // 0x2c3598: 0x34425952  ori         $v0, $v0, 0x5952
    ctx->pc = 0x2c3598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22866);
    // 0x2c359c: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c359cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c35a0: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c35a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c35a4:
    // 0x2c35a4: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x2C35A4u;
    {
        const bool branch_taken_0x2c35a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C35A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C35A4u;
        // 0x2c35a8: 0x241700d8  addiu       $s7, $zero, 0xD8 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c35a4) {
            ctx->pc = 0x2C3630u;
            goto label_2c3630;
        }
    }
    ctx->pc = 0x2C35ACu;
    // 0x2c35ac: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2c35acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c35b0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2c35b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c35b4: 0x8c540004  lw          $s4, 0x4($v0)
    ctx->pc = 0x2c35b4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2c35b8: 0x26960210  addiu       $s6, $s4, 0x210
    ctx->pc = 0x2c35b8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 528));
    // 0x2c35bc: 0x26951800  addiu       $s5, $s4, 0x1800
    ctx->pc = 0x2c35bcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 6144));
    // 0x2c35c0: 0x771018  mult        $v0, $v1, $s7
    ctx->pc = 0x2c35c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2c35c4: 0x0  nop
    ctx->pc = 0x2c35c4u;
    // NOP
label_2c35c8:
    // 0x2c35c8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2c35c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c35cc: 0x24730001  addiu       $s3, $v1, 0x1
    ctx->pc = 0x2c35ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2c35d0: 0x568821  addu        $s1, $v0, $s6
    ctx->pc = 0x2c35d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x2c35d4: 0x558021  addu        $s0, $v0, $s5
    ctx->pc = 0x2c35d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
label_2c35d8:
    // 0x2c35d8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2c35d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2c35dc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C35DCu;
    {
        const bool branch_taken_0x2c35dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c35dc) {
            ctx->pc = 0x2C35E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C35DCu;
            // 0x2c35e0: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C35F0u;
            goto label_2c35f0;
        }
    }
    ctx->pc = 0x2C35E4u;
    // 0x2c35e4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x2C35E4u;
    SET_GPR_U32(ctx, 31, 0x2C35ECu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2C35E4u, 0x2C35ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C35ECu;
label_2c35ec:
    // 0x2c35ec: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x2c35ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_2c35f0:
    // 0x2c35f0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2c35f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c35f4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C35F4u;
    {
        const bool branch_taken_0x2c35f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c35f4) {
            ctx->pc = 0x2C35F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C35F4u;
            // 0x2c35f8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C3608u;
            goto label_2c3608;
        }
    }
    ctx->pc = 0x2C35FCu;
    // 0x2c35fc: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x2C35FCu;
    SET_GPR_U32(ctx, 31, 0x2C3604u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2C35FCu, 0x2C3604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3604u;
label_2c3604:
    // 0x2c3604: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2c3604u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_2c3608:
    // 0x2c3608: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2c3608u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2c360c: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x2c360cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x2c3610: 0x2e420012  sltiu       $v0, $s2, 0x12
    ctx->pc = 0x2c3610u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x2c3614: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x2C3614u;
    {
        const bool branch_taken_0x2c3614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C3618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3614u;
        // 0x2c3618: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3614) {
            ctx->pc = 0x2C35D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c35d8;
        }
    }
    ctx->pc = 0x2C361Cu;
    // 0x2c361c: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x2c361cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3620: 0x2c62001a  sltiu       $v0, $v1, 0x1A
    ctx->pc = 0x2c3620u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x2c3624: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x2C3624u;
    {
        const bool branch_taken_0x2c3624 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C3628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3624u;
        // 0x2c3628: 0x771018  mult        $v0, $v1, $s7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3624) {
            ctx->pc = 0x2C35C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c35c8;
        }
    }
    ctx->pc = 0x2C362Cu;
    // 0x2c362c: 0xae805368  sw          $zero, 0x5368($s4)
    ctx->pc = 0x2c362cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 21352), GPR_U32(ctx, 0));
label_2c3630:
    // 0x2c3630: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2c3630u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2c3634: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2c3634u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2c3638: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2c3638u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2c363c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2c363cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c3640: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2c3640u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c3644: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x2c3644u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c3648: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x2c3648u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c364c: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x2c364cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c3650: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c3650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c3654: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C3658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3654u;
        // 0x2c3658: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C365Cu;
    // 0x2c365c: 0x0  nop
    ctx->pc = 0x2c365cu;
    // NOP
}
