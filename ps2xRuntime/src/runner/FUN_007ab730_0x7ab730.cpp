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

// Function: FUN_007ab730
// Address: 0x7ab730 - 0x7ab7d8
void FUN_007ab730_0x7ab730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ab730_0x7ab730");
#endif

    switch (ctx->pc) {
        case 0x7ab758u: goto label_7ab758;
        case 0x7ab7a4u: goto label_7ab7a4;
        case 0x7ab7bcu: goto label_7ab7bc;
        default: break;
    }

    ctx->pc = 0x7ab730u;

    // 0x7ab730: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7ab730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7ab734: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7ab734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7ab738: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7ab738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7ab73c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7ab73cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ab740: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7ab740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7ab744: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7ab744u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ab748: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7ab748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7ab74c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ab74cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ab750: 0xc1eadf6  jal         func_7AB7D8
    ctx->pc = 0x7AB750u;
    SET_GPR_U32(ctx, 31, 0x7AB758u);
    ctx->pc = 0x7AB754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AB750u;
    // 0x7ab754: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB7D8u, 0x7AB750u, 0x7AB758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AB758u;
label_7ab758:
    // 0x7ab758: 0x8f8258c8  lw          $v0, 0x58C8($gp)
    ctx->pc = 0x7ab758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22728)));
    // 0x7ab75c: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7ab75cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7ab760: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7AB760u;
    {
        const bool branch_taken_0x7ab760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AB764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB760u;
        // 0x7ab764: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab760) {
            ctx->pc = 0x7AB778u;
            goto label_7ab778;
        }
    }
    ctx->pc = 0x7AB768u;
    // 0x7ab768: 0x8f8358c4  lw          $v1, 0x58C4($gp)
    ctx->pc = 0x7ab768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22724)));
    // 0x7ab76c: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x7ab76cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7ab770: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7AB770u;
    {
        const bool branch_taken_0x7ab770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AB774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB770u;
        // 0x7ab774: 0x628021  addu        $s0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab770) {
            ctx->pc = 0x7AB77Cu;
            goto label_7ab77c;
        }
    }
    ctx->pc = 0x7AB778u;
label_7ab778:
    // 0x7ab778: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7ab778u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7ab77c:
    // 0x7ab77c: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x7AB77Cu;
    {
        const bool branch_taken_0x7ab77c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AB780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB77Cu;
        // 0x7ab780: 0x8f8458c0  lw          $a0, 0x58C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab77c) {
            ctx->pc = 0x7AB7BCu;
            goto label_7ab7bc;
        }
    }
    ctx->pc = 0x7AB784u;
    // 0x7ab784: 0x2532821  addu        $a1, $s2, $s3
    ctx->pc = 0x7ab784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x7ab788: 0xa6120004  sh          $s2, 0x4($s0)
    ctx->pc = 0x7ab788u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 18));
    // 0x7ab78c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x7ab78cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7ab790: 0xa613000c  sh          $s3, 0xC($s0)
    ctx->pc = 0x7ab790u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 19));
    // 0x7ab794: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7ab794u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ab798: 0xa6110000  sh          $s1, 0x0($s0)
    ctx->pc = 0x7ab798u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 17));
    // 0x7ab79c: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7AB79Cu;
    SET_GPR_U32(ctx, 31, 0x7AB7A4u);
    ctx->pc = 0x7AB7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AB79Cu;
    // 0x7ab7a0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7AB79Cu, 0x7AB7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AB7A4u;
label_7ab7a4:
    // 0x7ab7a4: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x7ab7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x7ab7a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7ab7a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ab7ac: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x7ab7acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7ab7b0: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x7ab7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x7ab7b4: 0xc1eae12  jal         func_7AB848
    ctx->pc = 0x7AB7B4u;
    SET_GPR_U32(ctx, 31, 0x7AB7BCu);
    ctx->pc = 0x7AB7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AB7B4u;
    // 0x7ab7b8: 0xae030010  sw          $v1, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB848u, 0x7AB7B4u, 0x7AB7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AB7BCu;
label_7ab7bc:
    // 0x7ab7bc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7ab7bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ab7c0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7ab7c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ab7c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7ab7c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ab7c8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7ab7c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ab7cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ab7ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ab7d0: 0x3e00008  jr          $ra
    ctx->pc = 0x7AB7D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AB7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB7D0u;
        // 0x7ab7d4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AB7D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AB7D8u;
}
