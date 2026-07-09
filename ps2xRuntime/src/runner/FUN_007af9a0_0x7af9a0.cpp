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

// Function: FUN_007af9a0
// Address: 0x7af9a0 - 0x7afaa8
void FUN_007af9a0_0x7af9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007af9a0_0x7af9a0");
#endif

    switch (ctx->pc) {
        case 0x7afa18u: goto label_7afa18;
        case 0x7afa2cu: goto label_7afa2c;
        case 0x7afa44u: goto label_7afa44;
        case 0x7afa4cu: goto label_7afa4c;
        default: break;
    }

    ctx->pc = 0x7af9a0u;

    // 0x7af9a0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7af9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x7af9a4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x7af9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7af9a8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7af9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x7af9ac: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7af9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x7af9b0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7af9b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7af9b4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7af9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x7af9b8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7af9b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7af9bc: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x7af9bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x7af9c0: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x7af9c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7af9c4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7af9c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x7af9c8: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x7af9c8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7af9cc: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7af9ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x7af9d0: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x7af9d0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7af9d4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7af9d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x7af9d8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7af9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x7af9dc: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x7af9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x7af9e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7af9e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7af9e4: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x7af9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x7af9e8: 0x8e960000  lw          $s6, 0x0($s4)
    ctx->pc = 0x7af9e8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x7af9ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7af9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7af9f0: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x7af9f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x7af9f4: 0x8ec9000c  lw          $t1, 0xC($s6)
    ctx->pc = 0x7af9f4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
    // 0x7af9f8: 0x2b1182a  slt         $v1, $s5, $s1
    ctx->pc = 0x7af9f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x7af9fc: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x7af9fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7afa00: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x7afa00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x7afa04: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x7AFA04u;
    {
        const bool branch_taken_0x7afa04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AFA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AFA04u;
        // 0x7afa08: 0x8c530000  lw          $s3, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7afa04) {
            ctx->pc = 0x7AFA78u;
            goto label_7afa78;
        }
    }
    ctx->pc = 0x7AFA0Cu;
    // 0x7afa0c: 0x111180  sll         $v0, $s1, 6
    ctx->pc = 0x7afa0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 6));
    // 0x7afa10: 0x241e000c  addiu       $fp, $zero, 0xC
    ctx->pc = 0x7afa10u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7afa14: 0x489021  addu        $s2, $v0, $t0
    ctx->pc = 0x7afa14u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
label_7afa18:
    // 0x7afa18: 0x92700002  lbu         $s0, 0x2($s3)
    ctx->pc = 0x7afa18u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x7afa1c: 0x102100  sll         $a0, $s0, 4
    ctx->pc = 0x7afa1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x7afa20: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x7afa20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x7afa24: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x7AFA24u;
    SET_GPR_U32(ctx, 31, 0x7AFA2Cu);
    ctx->pc = 0x7AFA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AFA24u;
    // 0x7afa28: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x7AFA24u, 0x7AFA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AFA2Cu;
label_7afa2c:
    // 0x7afa2c: 0x21e1018  mult        $v0, $s0, $fp
    ctx->pc = 0x7afa2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7afa30: 0x578021  addu        $s0, $v0, $s7
    ctx->pc = 0x7afa30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x7afa34: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x7afa34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7afa38: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x7afa38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7afa3c: 0xc1f1208  jal         func_7C4820
    ctx->pc = 0x7AFA3Cu;
    SET_GPR_U32(ctx, 31, 0x7AFA44u);
    ctx->pc = 0x7AFA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AFA3Cu;
    // 0x7afa40: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4820u, 0x7AFA3Cu, 0x7AFA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AFA44u;
label_7afa44:
    // 0x7afa44: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x7AFA44u;
    SET_GPR_U32(ctx, 31, 0x7AFA4Cu);
    ctx->pc = 0x7AFA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AFA44u;
    // 0x7afa48: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x7AFA44u, 0x7AFA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AFA4Cu;
label_7afa4c:
    // 0x7afa4c: 0x26520040  addiu       $s2, $s2, 0x40
    ctx->pc = 0x7afa4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    // 0x7afa50: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x7afa50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x7afa54: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x7afa54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x7afa58: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7afa58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7afa5c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7afa5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7afa60: 0x2b1202a  slt         $a0, $s5, $s1
    ctx->pc = 0x7afa60u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x7afa64: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x7afa64u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7afa68: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7afa68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7afa6c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x7afa6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x7afa70: 0x1080ffe9  beqz        $a0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x7AFA70u;
    {
        const bool branch_taken_0x7afa70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AFA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AFA70u;
        // 0x7afa74: 0x8c530008  lw          $s3, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7afa70) {
            ctx->pc = 0x7AFA18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7afa18;
        }
    }
    ctx->pc = 0x7AFA78u;
label_7afa78:
    // 0x7afa78: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7afa78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7afa7c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7afa7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7afa80: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7afa80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7afa84: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7afa84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7afa88: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7afa88u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7afa8c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7afa8cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7afa90: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7afa90u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7afa94: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7afa94u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7afa98: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x7afa98u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7afa9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7afa9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7afaa0: 0x3e00008  jr          $ra
    ctx->pc = 0x7AFAA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AFAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AFAA0u;
        // 0x7afaa4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AFAA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AFAA8u;
}
