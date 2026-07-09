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

// Function: sub_0039A5B0
// Address: 0x39a5b0 - 0x39a660
void sub_0039A5B0_0x39a5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0039A5B0_0x39a5b0");
#endif

    switch (ctx->pc) {
        case 0x39a5b0u: goto label_39a5b0;
        case 0x39a5b4u: goto label_39a5b4;
        case 0x39a5b8u: goto label_39a5b8;
        case 0x39a5bcu: goto label_39a5bc;
        case 0x39a5c0u: goto label_39a5c0;
        case 0x39a5c4u: goto label_39a5c4;
        case 0x39a5c8u: goto label_39a5c8;
        case 0x39a5ccu: goto label_39a5cc;
        case 0x39a5d0u: goto label_39a5d0;
        case 0x39a5d4u: goto label_39a5d4;
        case 0x39a5d8u: goto label_39a5d8;
        case 0x39a5dcu: goto label_39a5dc;
        case 0x39a5e0u: goto label_39a5e0;
        case 0x39a5e4u: goto label_39a5e4;
        case 0x39a5e8u: goto label_39a5e8;
        case 0x39a5ecu: goto label_39a5ec;
        case 0x39a5f0u: goto label_39a5f0;
        case 0x39a5f4u: goto label_39a5f4;
        case 0x39a5f8u: goto label_39a5f8;
        case 0x39a5fcu: goto label_39a5fc;
        case 0x39a600u: goto label_39a600;
        case 0x39a604u: goto label_39a604;
        case 0x39a608u: goto label_39a608;
        case 0x39a60cu: goto label_39a60c;
        case 0x39a610u: goto label_39a610;
        case 0x39a614u: goto label_39a614;
        case 0x39a618u: goto label_39a618;
        case 0x39a61cu: goto label_39a61c;
        case 0x39a620u: goto label_39a620;
        case 0x39a624u: goto label_39a624;
        case 0x39a628u: goto label_39a628;
        case 0x39a62cu: goto label_39a62c;
        case 0x39a630u: goto label_39a630;
        case 0x39a634u: goto label_39a634;
        case 0x39a638u: goto label_39a638;
        case 0x39a63cu: goto label_39a63c;
        case 0x39a640u: goto label_39a640;
        case 0x39a644u: goto label_39a644;
        case 0x39a648u: goto label_39a648;
        case 0x39a64cu: goto label_39a64c;
        case 0x39a650u: goto label_39a650;
        case 0x39a654u: goto label_39a654;
        case 0x39a658u: goto label_39a658;
        case 0x39a65cu: goto label_39a65c;
        default: break;
    }

    ctx->pc = 0x39a5b0u;

label_39a5b0:
    // 0x39a5b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x39a5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_39a5b4:
    // 0x39a5b4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x39a5b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_39a5b8:
    // 0x39a5b8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x39a5b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_39a5bc:
    // 0x39a5bc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x39a5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_39a5c0:
    // 0x39a5c0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x39a5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_39a5c4:
    // 0x39a5c4: 0x26500014  addiu       $s0, $s2, 0x14
    ctx->pc = 0x39a5c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
label_39a5c8:
    // 0x39a5c8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x39a5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_39a5cc:
    // 0x39a5cc: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x39a5ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_39a5d0:
    // 0x39a5d0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x39a5d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_39a5d4:
    // 0x39a5d4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x39a5d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39a5d8:
    // 0x39a5d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39a5d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39a5dc:
    // 0x39a5dc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x39a5dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_39a5e0:
    // 0x39a5e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x39a5e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_39a5e4:
    // 0x39a5e4: 0xc1eb932  jal         func_7AE4C8
label_39a5e8:
    if (ctx->pc == 0x39A5E8u) {
        ctx->pc = 0x39A5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A5E4u;
        // 0x39a5e8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A5ECu;
        goto label_39a5ec;
    }
    ctx->pc = 0x39A5E4u;
    SET_GPR_U32(ctx, 31, 0x39A5ECu);
    ctx->pc = 0x39A5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A5E4u;
    // 0x39a5e8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x39A5E4u, 0x39A5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A5ECu;
label_39a5ec:
    // 0x39a5ec: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_39a5f0:
    if (ctx->pc == 0x39A5F0u) {
        ctx->pc = 0x39A5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A5ECu;
        // 0x39a5f0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A5F4u;
        goto label_39a5f4;
    }
    ctx->pc = 0x39A5ECu;
    {
        const bool branch_taken_0x39a5ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39A5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A5ECu;
        // 0x39a5f0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a5ec) {
            ctx->pc = 0x39A62Cu;
            goto label_39a62c;
        }
    }
    ctx->pc = 0x39A5F4u;
label_39a5f4:
    // 0x39a5f4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x39a5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_39a5f8:
    // 0x39a5f8: 0xc0e3d18  jal         func_38F460
label_39a5fc:
    if (ctx->pc == 0x39A5FCu) {
        ctx->pc = 0x39A5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A5F8u;
        // 0x39a5fc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A600u;
        goto label_39a600;
    }
    ctx->pc = 0x39A5F8u;
    SET_GPR_U32(ctx, 31, 0x39A600u);
    ctx->pc = 0x39A5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A5F8u;
    // 0x39a5fc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x39A5F8u, 0x39A600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A600u;
label_39a600:
    // 0x39a600: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x39a600u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_39a604:
    // 0x39a604: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_39a608:
    if (ctx->pc == 0x39A608u) {
        ctx->pc = 0x39A608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A604u;
        // 0x39a608: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A60Cu;
        goto label_39a60c;
    }
    ctx->pc = 0x39A604u;
    {
        const bool branch_taken_0x39a604 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A604u;
        // 0x39a608: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a604) {
            ctx->pc = 0x39A620u;
            goto label_39a620;
        }
    }
    ctx->pc = 0x39A60Cu;
label_39a60c:
    // 0x39a60c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x39a60cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39a610:
    // 0x39a610: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x39a610u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_39a614:
    // 0x39a614: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x39a614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_39a618:
    // 0x39a618: 0x60f809  jalr        $v1
label_39a61c:
    if (ctx->pc == 0x39A61Cu) {
        ctx->pc = 0x39A61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A618u;
        // 0x39a61c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A620u;
        goto label_39a620;
    }
    ctx->pc = 0x39A618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39A620u);
        ctx->pc = 0x39A61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A618u;
        // 0x39a61c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A618u, 0x39A620u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A620u;
label_39a620:
    // 0x39a620: 0xa200fff4  sb          $zero, -0xC($s0)
    ctx->pc = 0x39a620u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4294967284), (uint8_t)GPR_U32(ctx, 0));
label_39a624:
    // 0x39a624: 0x10000005  b           . + 4 + (0x5 << 2)
label_39a628:
    if (ctx->pc == 0x39A628u) {
        ctx->pc = 0x39A628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A624u;
        // 0x39a628: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A62Cu;
        goto label_39a62c;
    }
    ctx->pc = 0x39A624u;
    {
        const bool branch_taken_0x39a624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A624u;
        // 0x39a628: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a624) {
            ctx->pc = 0x39A63Cu;
            goto label_39a63c;
        }
    }
    ctx->pc = 0x39A62Cu;
label_39a62c:
    // 0x39a62c: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x39a62cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_39a630:
    // 0x39a630: 0x2e620002  sltiu       $v0, $s3, 0x2
    ctx->pc = 0x39a630u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_39a634:
    // 0x39a634: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
label_39a638:
    if (ctx->pc == 0x39A638u) {
        ctx->pc = 0x39A638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A634u;
        // 0x39a638: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A63Cu;
        goto label_39a63c;
    }
    ctx->pc = 0x39A634u;
    {
        const bool branch_taken_0x39a634 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39A638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A634u;
        // 0x39a638: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a634) {
            ctx->pc = 0x39A5E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_39a5e0;
        }
    }
    ctx->pc = 0x39A63Cu;
label_39a63c:
    // 0x39a63c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x39a63cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_39a640:
    // 0x39a640: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x39a640u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_39a644:
    // 0x39a644: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x39a644u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_39a648:
    // 0x39a648: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x39a648u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39a64c:
    // 0x39a64c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x39a64cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39a650:
    // 0x39a650: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a654:
    // 0x39a654: 0x3e00008  jr          $ra
label_39a658:
    if (ctx->pc == 0x39A658u) {
        ctx->pc = 0x39A658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A654u;
        // 0x39a658: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A65Cu;
        goto label_39a65c;
    }
    ctx->pc = 0x39A654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A654u;
        // 0x39a658: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39A65Cu;
label_39a65c:
    // 0x39a65c: 0x0  nop
    ctx->pc = 0x39a65cu;
    // NOP
}
