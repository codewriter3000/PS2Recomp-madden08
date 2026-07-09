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

// Function: sub_0023A5A8
// Address: 0x23a5a8 - 0x23a738
void sub_0023A5A8_0x23a5a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023A5A8_0x23a5a8");
#endif

    switch (ctx->pc) {
        case 0x23a5d4u: goto label_23a5d4;
        case 0x23a604u: goto label_23a604;
        case 0x23a688u: goto label_23a688;
        case 0x23a6c8u: goto label_23a6c8;
        case 0x23a708u: goto label_23a708;
        default: break;
    }

    ctx->pc = 0x23a5a8u;

    // 0x23a5a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23a5a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23a5ac: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x23a5acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x23a5b0: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x23A5B0u;
    {
        const bool branch_taken_0x23a5b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x23A5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A5B0u;
        // 0x23a5b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a5b0) {
            ctx->pc = 0x23A5D4u;
            goto label_23a5d4;
        }
    }
    ctx->pc = 0x23A5B8u;
    // 0x23a5b8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x23a5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x23a5bc: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23A5BCu;
    {
        const bool branch_taken_0x23a5bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x23A5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A5BCu;
        // 0x23a5c0: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a5bc) {
            ctx->pc = 0x23A5D4u;
            goto label_23a5d4;
        }
    }
    ctx->pc = 0x23A5C4u;
    // 0x23a5c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23a5c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a5c8: 0x24a5a5d0  addiu       $a1, $a1, -0x5A30
    ctx->pc = 0x23a5c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944208));
    // 0x23a5cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23A5CCu;
    SET_GPR_U32(ctx, 31, 0x23A5D4u);
    ctx->pc = 0x23A5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A5CCu;
    // 0x23a5d0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23A5CCu, 0x23A5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A5D4u;
label_23a5d4:
    // 0x23a5d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23a5d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23a5d8: 0x3e00008  jr          $ra
    ctx->pc = 0x23A5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A5D8u;
        // 0x23a5dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A5D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A5E0u;
    // 0x23a5e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23a5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23a5e4: 0x2402270f  addiu       $v0, $zero, 0x270F
    ctx->pc = 0x23a5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
    // 0x23a5e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23a5e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23a5ec: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x23a5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x23a5f0: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x23a5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x23a5f4: 0x24840618  addiu       $a0, $a0, 0x618
    ctx->pc = 0x23a5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1560));
    // 0x23a5f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23a5f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a5fc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x23A5FCu;
    SET_GPR_U32(ctx, 31, 0x23A604u);
    ctx->pc = 0x23A600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A5FCu;
    // 0x23a600: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x23A5FCu, 0x23A604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A604u;
label_23a604:
    // 0x23a604: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23a604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23a608: 0xa380de9a  sb          $zero, -0x2166($gp)
    ctx->pc = 0x23a608u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294958746), (uint8_t)GPR_U32(ctx, 0));
    // 0x23a60c: 0x3e00008  jr          $ra
    ctx->pc = 0x23A60Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A60Cu;
        // 0x23a610: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A60Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A614u;
    // 0x23a614: 0x0  nop
    ctx->pc = 0x23a614u;
    // NOP
    // 0x23a618: 0x3e00008  jr          $ra
    ctx->pc = 0x23A618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A618u;
        // 0x23a61c: 0xa380de9a  sb          $zero, -0x2166($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294958746), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A620u;
    // 0x23a620: 0x9382de9a  lbu         $v0, -0x2166($gp)
    ctx->pc = 0x23a620u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294958746)));
    // 0x23a624: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x23a624u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a628: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x23A628u;
    {
        const bool branch_taken_0x23a628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23A62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A628u;
        // 0x23a62c: 0xa0502d  daddu       $t2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a628) {
            ctx->pc = 0x23A66Cu;
            goto label_23a66c;
        }
    }
    ctx->pc = 0x23A630u;
    // 0x23a630: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x23a630u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x23a634: 0x24680618  addiu       $t0, $v1, 0x618
    ctx->pc = 0x23a634u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 1560));
    // 0x23a638: 0x91020010  lbu         $v0, 0x10($t0)
    ctx->pc = 0x23a638u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x940628u));
    // 0x23a63c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x23A63Cu;
    {
        const bool branch_taken_0x23a63c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A63Cu;
        // 0x23a640: 0x8c640618  lw          $a0, 0x618($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a63c) {
            ctx->pc = 0x23A66Cu;
            goto label_23a66c;
        }
    }
    ctx->pc = 0x23A644u;
    // 0x23a644: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23a644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23a648: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23a648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23a64c: 0xad240000  sw          $a0, 0x0($t1)
    ctx->pc = 0x23a64cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 4));
    // 0x23a650: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x23a650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x23a654: 0xad430000  sw          $v1, 0x0($t2)
    ctx->pc = 0x23a654u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 3));
    // 0x23a658: 0x8d040008  lw          $a0, 0x8($t0)
    ctx->pc = 0x23a658u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x23a65c: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x23a65cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x23a660: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x23a660u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x23a664: 0x3e00008  jr          $ra
    ctx->pc = 0x23A664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A664u;
        // 0x23a668: 0xa385de9a  sb          $a1, -0x2166($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294958746), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A66Cu;
label_23a66c:
    // 0x23a66c: 0x3e00008  jr          $ra
    ctx->pc = 0x23A66Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A66Cu;
        // 0x23a670: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A66Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A674u;
    // 0x23a674: 0x0  nop
    ctx->pc = 0x23a674u;
    // NOP
    // 0x23a678: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23a678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23a67c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23a67cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23a680: 0xc1c2506  jal         func_709418
    ctx->pc = 0x23A680u;
    SET_GPR_U32(ctx, 31, 0x23A688u);
    ctx->pc = 0x23A684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A680u;
    // 0x23a684: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709418u, 0x23A680u, 0x23A688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A688u;
label_23a688:
    // 0x23a688: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23a688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23a68c: 0x3e00008  jr          $ra
    ctx->pc = 0x23A68Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A68Cu;
        // 0x23a690: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A68Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A694u;
    // 0x23a694: 0x0  nop
    ctx->pc = 0x23a694u;
    // NOP
    // 0x23a698: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x23a698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x23a69c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x23a69cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x23a6a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23a6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23a6a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23a6a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a6a8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x23a6a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a6ac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x23a6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x23a6b0: 0x122400  sll         $a0, $s2, 16
    ctx->pc = 0x23a6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 16));
    // 0x23a6b4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x23a6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x23a6b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23a6b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23a6bc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23a6bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a6c0: 0xc1f2b3c  jal         func_7CACF0
    ctx->pc = 0x23A6C0u;
    SET_GPR_U32(ctx, 31, 0x23A6C8u);
    ctx->pc = 0x23A6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A6C0u;
    // 0x23a6c4: 0x42403  sra         $a0, $a0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CACF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CACF0u, 0x23A6C0u, 0x23A6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A6C8u;
label_23a6c8:
    // 0x23a6c8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x23a6c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a6cc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x23a6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23a6d0: 0x16220011  bne         $s1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x23A6D0u;
    {
        const bool branch_taken_0x23a6d0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x23A6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A6D0u;
        // 0x23a6d4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a6d0) {
            ctx->pc = 0x23A718u;
            goto label_23a718;
        }
    }
    ctx->pc = 0x23A6D8u;
    // 0x23a6d8: 0x3c130094  lui         $s3, 0x94
    ctx->pc = 0x23a6d8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)148 << 16));
    // 0x23a6dc: 0x26700618  addiu       $s0, $s3, 0x618
    ctx->pc = 0x23a6dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 1560));
    // 0x23a6e0: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x23a6e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x940628u));
    // 0x23a6e4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23A6E4u;
    {
        const bool branch_taken_0x23a6e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A6E4u;
        // 0x23a6e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a6e4) {
            ctx->pc = 0x23A6FCu;
            goto label_23a6fc;
        }
    }
    ctx->pc = 0x23A6ECu;
    // 0x23a6ec: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x23a6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x23a6f0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x23a6f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x23a6f4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x23A6F4u;
    {
        const bool branch_taken_0x23a6f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A6F4u;
        // 0x23a6f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a6f4) {
            ctx->pc = 0x23A714u;
            goto label_23a714;
        }
    }
    ctx->pc = 0x23A6FCu;
label_23a6fc:
    // 0x23a6fc: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x23a6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x23a700: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x23A700u;
    SET_GPR_U32(ctx, 31, 0x23A708u);
    ctx->pc = 0x23A704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A700u;
    // 0x23a704: 0xa2020010  sb          $v0, 0x10($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x23A700u, 0x23A708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A708u;
label_23a708:
    // 0x23a708: 0xae620618  sw          $v0, 0x618($s3)
    ctx->pc = 0x23a708u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1560), GPR_U32(ctx, 2));
    // 0x23a70c: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x23a70cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
    // 0x23a710: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x23a710u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
label_23a714:
    // 0x23a714: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x23a714u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_23a718:
    // 0x23a718: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23a718u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a71c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x23a71cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23a720: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23a720u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23a724: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x23a724u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23a728: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23a728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23a72c: 0x3e00008  jr          $ra
    ctx->pc = 0x23A72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A72Cu;
        // 0x23a730: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A72Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A734u;
    // 0x23a734: 0x0  nop
    ctx->pc = 0x23a734u;
    // NOP
}
