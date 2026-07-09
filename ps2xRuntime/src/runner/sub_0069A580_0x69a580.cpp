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

// Function: sub_0069A580
// Address: 0x69a580 - 0x69a658
void sub_0069A580_0x69a580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069A580_0x69a580");
#endif

    switch (ctx->pc) {
        case 0x69a5c0u: goto label_69a5c0;
        case 0x69a5e0u: goto label_69a5e0;
        case 0x69a5e8u: goto label_69a5e8;
        case 0x69a5fcu: goto label_69a5fc;
        case 0x69a62cu: goto label_69a62c;
        default: break;
    }

    ctx->pc = 0x69a580u;

    // 0x69a580: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x69a580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x69a584: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x69a584u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x69a588: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x69a588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x69a58c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x69a58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x69a590: 0x49c03  sra         $s3, $a0, 16
    ctx->pc = 0x69a590u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 4), 16));
    // 0x69a594: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x69a594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x69a598: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x69a598u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a59c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x69a59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x69a5a0: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x69a5a0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a5a4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x69a5a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x69a5a8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x69a5a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a5ac: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x69a5acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x69a5b0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x69a5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x69a5b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69a5b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69a5b8: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x69A5B8u;
    SET_GPR_U32(ctx, 31, 0x69A5C0u);
    ctx->pc = 0x69A5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A5B8u;
    // 0x69a5bc: 0x3c140091  lui         $s4, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x69A5B8u, 0x69A5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A5C0u;
label_69a5c0:
    // 0x69a5c0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x69a5c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a5c4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x69a5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x69a5c8: 0x12620014  beq         $s3, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x69A5C8u;
    {
        const bool branch_taken_0x69a5c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x69A5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A5C8u;
        // 0x69a5cc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69a5c8) {
            ctx->pc = 0x69A61Cu;
            goto label_69a61c;
        }
    }
    ctx->pc = 0x69A5D0u;
    // 0x69a5d0: 0x12400012  beqz        $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x69A5D0u;
    {
        const bool branch_taken_0x69a5d0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x69A5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A5D0u;
        // 0x69a5d4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69a5d0) {
            ctx->pc = 0x69A61Cu;
            goto label_69a61c;
        }
    }
    ctx->pc = 0x69A5D8u;
    // 0x69a5d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69a5d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a5dc: 0x0  nop
    ctx->pc = 0x69a5dcu;
    // NOP
label_69a5e0:
    // 0x69a5e0: 0xc176450  jal         func_5D9140
    ctx->pc = 0x69A5E0u;
    SET_GPR_U32(ctx, 31, 0x69A5E8u);
    ctx->pc = 0x69A5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A5E0u;
    // 0x69a5e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x69A5E0u, 0x69A5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A5E8u;
label_69a5e8:
    // 0x69a5e8: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x69A5E8u;
    {
        const bool branch_taken_0x69a5e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x69a5e8) {
            ctx->pc = 0x69A5ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69A5E8u;
            // 0x69a5ec: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69A60Cu;
            goto label_69a60c;
        }
    }
    ctx->pc = 0x69A5F0u;
    // 0x69a5f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69a5f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a5f4: 0xc176450  jal         func_5D9140
    ctx->pc = 0x69A5F4u;
    SET_GPR_U32(ctx, 31, 0x69A5FCu);
    ctx->pc = 0x69A5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A5F4u;
    // 0x69a5f8: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x69A5F4u, 0x69A5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A5FCu;
label_69a5fc:
    // 0x69a5fc: 0x531026  xor         $v0, $v0, $s3
    ctx->pc = 0x69a5fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 19));
    // 0x69a600: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x69a600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x69a604: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x69a604u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x69a608: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x69a608u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_69a60c:
    // 0x69a60c: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x69a60cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x69a610: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x69A610u;
    {
        const bool branch_taken_0x69a610 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x69A614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A610u;
        // 0x69a614: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69a610) {
            ctx->pc = 0x69A5E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_69a5e0;
        }
    }
    ctx->pc = 0x69A618u;
    // 0x69a618: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x69a618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_69a61c:
    // 0x69a61c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x69a61cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a620: 0x26868988  addiu       $a2, $s4, -0x7678
    ctx->pc = 0x69a620u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294936968));
    // 0x69a624: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x69A624u;
    SET_GPR_U32(ctx, 31, 0x69A62Cu);
    ctx->pc = 0x69A628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A624u;
    // 0x69a628: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x69A624u, 0x69A62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A62Cu;
label_69a62c:
    // 0x69a62c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x69a62cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x69a630: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x69a630u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x69a634: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x69a634u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x69a638: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x69a638u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x69a63c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x69a63cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69a640: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x69a640u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69a644: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x69a644u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69a648: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69a648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69a64c: 0x3e00008  jr          $ra
    ctx->pc = 0x69A64Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69A650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A64Cu;
        // 0x69a650: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69A64Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69A654u;
    // 0x69a654: 0x0  nop
    ctx->pc = 0x69a654u;
    // NOP
}
