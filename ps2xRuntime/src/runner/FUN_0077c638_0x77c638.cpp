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

// Function: FUN_0077c638
// Address: 0x77c638 - 0x77c728
void FUN_0077c638_0x77c638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077c638_0x77c638");
#endif

    switch (ctx->pc) {
        case 0x77c6a0u: goto label_77c6a0;
        case 0x77c6c8u: goto label_77c6c8;
        case 0x77c6f0u: goto label_77c6f0;
        default: break;
    }

    ctx->pc = 0x77c638u;

    // 0x77c638: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x77c638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x77c63c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x77c63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x77c640: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x77c640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x77c644: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x77c644u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77c648: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x77c648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x77c64c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x77c64cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77c650: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x77c650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x77c654: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x77c654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x77c658: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x77c658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x77c65c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x77c65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x77c660: 0x12a00027  beqz        $s5, . + 4 + (0x27 << 2)
    ctx->pc = 0x77C660u;
    {
        const bool branch_taken_0x77c660 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x77C664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C660u;
        // 0x77c664: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c660) {
            ctx->pc = 0x77C700u;
            goto label_77c700;
        }
    }
    ctx->pc = 0x77C668u;
    // 0x77c668: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x77c668u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x77c66c: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x77c66cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x77c670: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x77c670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x77c674: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x77c674u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x77c678: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x77c678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x77c67c: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x77C67Cu;
    {
        const bool branch_taken_0x77c67c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x77C680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C67Cu;
        // 0x77c680: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c67c) {
            ctx->pc = 0x77C700u;
            goto label_77c700;
        }
    }
    ctx->pc = 0x77C684u;
    // 0x77c684: 0x24830004  addiu       $v1, $a0, 0x4
    ctx->pc = 0x77c684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x77c688: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x77c688u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x77c68c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x77c68cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x77c690: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x77c690u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x77c694: 0x24932b60  addiu       $s3, $a0, 0x2B60
    ctx->pc = 0x77c694u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 11104));
    // 0x77c698: 0x26b20004  addiu       $s2, $s5, 0x4
    ctx->pc = 0x77c698u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x77c69c: 0x8e640028  lw          $a0, 0x28($s3)
    ctx->pc = 0x77c69cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x882B88u));
label_77c6a0:
    // 0x77c6a0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x77c6a0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x77c6a4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x77c6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x77c6a8: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x77c6a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x77c6ac: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x77c6acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x77c6b0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x77c6b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77c6b4: 0x94500002  lhu         $s0, 0x2($v0)
    ctx->pc = 0x77c6b4u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x77c6b8: 0x108040  sll         $s0, $s0, 1
    ctx->pc = 0x77c6b8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x77c6bc: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x77c6bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x77c6c0: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x77C6C0u;
    SET_GPR_U32(ctx, 31, 0x77C6C8u);
    ctx->pc = 0x77C6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77C6C0u;
    // 0x77c6c4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x77C6C0u, 0x77C6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77C6C8u;
label_77c6c8:
    // 0x77c6c8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x77c6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x77c6cc: 0x26640024  addiu       $a0, $s3, 0x24
    ctx->pc = 0x77c6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
    // 0x77c6d0: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x77c6d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x77c6d4: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x77c6d4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x77c6d8: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x77c6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x77c6dc: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x77c6dcu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x77c6e0: 0x8e630028  lw          $v1, 0x28($s3)
    ctx->pc = 0x77c6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x77c6e4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x77c6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x77c6e8: 0xc1def90  jal         func_77BE40
    ctx->pc = 0x77C6E8u;
    SET_GPR_U32(ctx, 31, 0x77C6F0u);
    ctx->pc = 0x77C6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77C6E8u;
    // 0x77c6ec: 0xae630028  sw          $v1, 0x28($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77BE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77BE40u, 0x77C6E8u, 0x77C6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77C6F0u;
label_77c6f0:
    // 0x77c6f0: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x77c6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x77c6f4: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x77c6f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x77c6f8: 0x5440ffe9  bnel        $v0, $zero, . + 4 + (-0x17 << 2)
    ctx->pc = 0x77C6F8u;
    {
        const bool branch_taken_0x77c6f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x77c6f8) {
            ctx->pc = 0x77C6FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77C6F8u;
            // 0x77c6fc: 0x8e640028  lw          $a0, 0x28($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77C6A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77c6a0;
        }
    }
    ctx->pc = 0x77C700u;
label_77c700:
    // 0x77c700: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x77c700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x77c704: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x77c704u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x77c708: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x77c708u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x77c70c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x77c70cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x77c710: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x77c710u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77c714: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x77c714u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77c718: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x77c718u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77c71c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77c71cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77c720: 0x3e00008  jr          $ra
    ctx->pc = 0x77C720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77C724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C720u;
        // 0x77c724: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77C720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77C728u;
}
