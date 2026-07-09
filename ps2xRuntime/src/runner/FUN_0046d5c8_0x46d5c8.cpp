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

// Function: FUN_0046d5c8
// Address: 0x46d5c8 - 0x46d6e0
void FUN_0046d5c8_0x46d5c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046d5c8_0x46d5c8");
#endif

    switch (ctx->pc) {
        case 0x46d604u: goto label_46d604;
        case 0x46d618u: goto label_46d618;
        case 0x46d628u: goto label_46d628;
        case 0x46d648u: goto label_46d648;
        case 0x46d65cu: goto label_46d65c;
        case 0x46d678u: goto label_46d678;
        case 0x46d680u: goto label_46d680;
        case 0x46d6a4u: goto label_46d6a4;
        default: break;
    }

    ctx->pc = 0x46d5c8u;

    // 0x46d5c8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x46d5c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x46d5cc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x46d5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x46d5d0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x46d5d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x46d5d4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x46d5d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d5d8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x46d5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x46d5dc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x46d5dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d5e0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x46d5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x46d5e4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x46d5e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d5e8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x46d5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x46d5ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x46d5ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d5f0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x46d5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x46d5f4: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x46d5f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x46d5f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46d5f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46d5fc: 0xc1eceae  jal         func_7B3AB8
    ctx->pc = 0x46D5FCu;
    SET_GPR_U32(ctx, 31, 0x46D604u);
    ctx->pc = 0x46D600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D5FCu;
    // 0x46d600: 0x8e640004  lw          $a0, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x46D5FCu, 0x46D604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D604u;
label_46d604:
    // 0x46d604: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x46d604u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d608: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x46D608u;
    {
        const bool branch_taken_0x46d608 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x46D60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D608u;
        // 0x46d60c: 0x3c100001  lui         $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46d608) {
            ctx->pc = 0x46D634u;
            goto label_46d634;
        }
    }
    ctx->pc = 0x46D610u;
    // 0x46d610: 0x3c140001  lui         $s4, 0x1
    ctx->pc = 0x46d610u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)1 << 16));
    // 0x46d614: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x46d614u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_46d618:
    // 0x46d618: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x46d618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x46d61c: 0x28c03  sra         $s1, $v0, 16
    ctx->pc = 0x46d61cu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
    // 0x46d620: 0xc1ecf2a  jal         func_7B3CA8
    ctx->pc = 0x46D620u;
    SET_GPR_U32(ctx, 31, 0x46D628u);
    ctx->pc = 0x46D624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D620u;
    // 0x46d624: 0x2148021  addu        $s0, $s0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3CA8u, 0x46D620u, 0x46D628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D628u;
label_46d628:
    // 0x46d628: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x46d628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d62c: 0x14a0fffa  bnez        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x46D62Cu;
    {
        const bool branch_taken_0x46d62c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x46D630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D62Cu;
        // 0x46d630: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46d62c) {
            ctx->pc = 0x46D618u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46d618;
        }
    }
    ctx->pc = 0x46D634u;
label_46d634:
    // 0x46d634: 0xa6510000  sh          $s1, 0x0($s2)
    ctx->pc = 0x46d634u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 17));
    // 0x46d638: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x46d638u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d63c: 0x1a00001d  blez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x46D63Cu;
    {
        const bool branch_taken_0x46d63c = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x46D640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D63Cu;
        // 0x46d640: 0x26520002  addiu       $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46d63c) {
            ctx->pc = 0x46D6B4u;
            goto label_46d6b4;
        }
    }
    ctx->pc = 0x46D644u;
    // 0x46d644: 0x0  nop
    ctx->pc = 0x46d644u;
    // NOP
label_46d648:
    // 0x46d648: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x46d648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x46d64c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x46d64cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d650: 0x2655000c  addiu       $s5, $s2, 0xC
    ctx->pc = 0x46d650u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x46d654: 0xc1eceae  jal         func_7B3AB8
    ctx->pc = 0x46D654u;
    SET_GPR_U32(ctx, 31, 0x46D65Cu);
    ctx->pc = 0x46D658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D654u;
    // 0x46d658: 0x2616ffff  addiu       $s6, $s0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x46D654u, 0x46D65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D65Cu;
label_46d65c:
    // 0x46d65c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x46d65cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46d660: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x46d660u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d664: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x46d664u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x46d668: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x46D668u;
    {
        const bool branch_taken_0x46d668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46D66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D668u;
        // 0x46d66c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46d668) {
            ctx->pc = 0x46D69Cu;
            goto label_46d69c;
        }
    }
    ctx->pc = 0x46D670u;
    // 0x46d670: 0x3c110002  lui         $s1, 0x2
    ctx->pc = 0x46d670u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)2 << 16));
    // 0x46d674: 0x3c140001  lui         $s4, 0x1
    ctx->pc = 0x46d674u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)1 << 16));
label_46d678:
    // 0x46d678: 0xc1ecf2a  jal         func_7B3CA8
    ctx->pc = 0x46D678u;
    SET_GPR_U32(ctx, 31, 0x46D680u);
    ctx->pc = 0x46D67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D678u;
    // 0x46d67c: 0x8e640004  lw          $a0, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3CA8u, 0x46D678u, 0x46D680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D680u;
label_46d680:
    // 0x46d680: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x46d680u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d684: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x46d684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d688: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x46d688u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x46d68c: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x46d68cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x46d690: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x46D690u;
    {
        const bool branch_taken_0x46d690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46D694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D690u;
        // 0x46d694: 0x2348821  addu        $s1, $s1, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46d690) {
            ctx->pc = 0x46D678u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46d678;
        }
    }
    ctx->pc = 0x46D698u;
    // 0x46d698: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x46d698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_46d69c:
    // 0x46d69c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x46D69Cu;
    SET_GPR_U32(ctx, 31, 0x46D6A4u);
    ctx->pc = 0x46D6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D69Cu;
    // 0x46d6a0: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x46D69Cu, 0x46D6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D6A4u;
label_46d6a4:
    // 0x46d6a4: 0x161c00  sll         $v1, $s6, 16
    ctx->pc = 0x46d6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 16));
    // 0x46d6a8: 0x38403  sra         $s0, $v1, 16
    ctx->pc = 0x46d6a8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 3), 16));
    // 0x46d6ac: 0x1e00ffe6  bgtz        $s0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x46D6ACu;
    {
        const bool branch_taken_0x46d6ac = (GPR_S32(ctx, 16) > 0);
        ctx->pc = 0x46D6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D6ACu;
        // 0x46d6b0: 0x2a0902d  daddu       $s2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46d6ac) {
            ctx->pc = 0x46D648u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46d648;
        }
    }
    ctx->pc = 0x46D6B4u;
label_46d6b4:
    // 0x46d6b4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x46d6b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x46d6b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x46d6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46d6bc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x46d6bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x46d6c0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x46d6c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x46d6c4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x46d6c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x46d6c8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x46d6c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46d6cc: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x46d6ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46d6d0: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x46d6d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46d6d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46d6d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46d6d8: 0x3e00008  jr          $ra
    ctx->pc = 0x46D6D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46D6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D6D8u;
        // 0x46d6dc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46D6D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46D6E0u;
}
