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

// Function: FUN_0077ba00
// Address: 0x77ba00 - 0x77baf0
void FUN_0077ba00_0x77ba00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077ba00_0x77ba00");
#endif

    switch (ctx->pc) {
        case 0x77ba68u: goto label_77ba68;
        case 0x77baacu: goto label_77baac;
        default: break;
    }

    ctx->pc = 0x77ba00u;

    // 0x77ba00: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x77ba00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x77ba04: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x77ba04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x77ba08: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x77ba08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x77ba0c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x77ba0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x77ba10: 0x30d7ffff  andi        $s7, $a2, 0xFFFF
    ctx->pc = 0x77ba10u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x77ba14: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x77ba14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x77ba18: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x77ba18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ba1c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x77ba1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x77ba20: 0x3173ffff  andi        $s3, $t3, 0xFFFF
    ctx->pc = 0x77ba20u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
    // 0x77ba24: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x77ba24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x77ba28: 0x3154ffff  andi        $s4, $t2, 0xFFFF
    ctx->pc = 0x77ba28u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x77ba2c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x77ba2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x77ba30: 0x3135ffff  andi        $s5, $t1, 0xFFFF
    ctx->pc = 0x77ba30u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x77ba34: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x77ba34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x77ba38: 0x30f6ffff  andi        $s6, $a3, 0xFFFF
    ctx->pc = 0x77ba38u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x77ba3c: 0x97b100b8  lhu         $s1, 0xB8($sp)
    ctx->pc = 0x77ba3cu;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x77ba40: 0x30beffff  andi        $fp, $a1, 0xFFFF
    ctx->pc = 0x77ba40u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x77ba44: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x77ba44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x77ba48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x77ba48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x77ba4c: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x77ba4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x77ba50: 0xafa80004  sw          $t0, 0x4($sp)
    ctx->pc = 0x77ba50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 8));
    // 0x77ba54: 0x1220001a  beqz        $s1, . + 4 + (0x1A << 2)
    ctx->pc = 0x77BA54u;
    {
        const bool branch_taken_0x77ba54 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x77BA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77BA54u;
        // 0x77ba58: 0x97a600b0  lhu         $a2, 0xB0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77ba54) {
            ctx->pc = 0x77BAC0u;
            goto label_77bac0;
        }
    }
    ctx->pc = 0x77BA5Cu;
    // 0x77ba5c: 0x69042  srl         $s2, $a2, 1
    ctx->pc = 0x77ba5cu;
    SET_GPR_S32(ctx, 18, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x77ba60: 0x2f02021  addu        $a0, $s7, $s0
    ctx->pc = 0x77ba60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
    // 0x77ba64: 0x0  nop
    ctx->pc = 0x77ba64u;
    // NOP
label_77ba68:
    // 0x77ba68: 0x2902821  addu        $a1, $s4, $s0
    ctx->pc = 0x77ba68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x77ba6c: 0x961018  mult        $v0, $a0, $s6
    ctx->pc = 0x77ba6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x77ba70: 0x3246ffff  andi        $a2, $s2, 0xFFFF
    ctx->pc = 0x77ba70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x77ba74: 0x5e2021  addu        $a0, $v0, $fp
    ctx->pc = 0x77ba74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x77ba78: 0xb31018  mult        $v0, $a1, $s3
    ctx->pc = 0x77ba78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x77ba7c: 0x552821  addu        $a1, $v0, $s5
    ctx->pc = 0x77ba7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x77ba80: 0x417c2  srl         $v0, $a0, 31
    ctx->pc = 0x77ba80u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x77ba84: 0x51fc2  srl         $v1, $a1, 31
    ctx->pc = 0x77ba84u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x77ba88: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x77ba88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x77ba8c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x77ba8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x77ba90: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x77ba90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77ba94: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x77ba94u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    // 0x77ba98: 0x52843  sra         $a1, $a1, 1
    ctx->pc = 0x77ba98u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 1));
    // 0x77ba9c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x77ba9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x77baa0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x77baa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x77baa4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x77BAA4u;
    SET_GPR_U32(ctx, 31, 0x77BAACu);
    ctx->pc = 0x77BAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77BAA4u;
    // 0x77baa8: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x77BAA4u, 0x77BAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77BAACu;
label_77baac:
    // 0x77baac: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x77baacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x77bab0: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x77bab0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x77bab4: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x77bab4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x77bab8: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x77BAB8u;
    {
        const bool branch_taken_0x77bab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77BABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77BAB8u;
        // 0x77babc: 0x2f02021  addu        $a0, $s7, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77bab8) {
            ctx->pc = 0x77BA68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77ba68;
        }
    }
    ctx->pc = 0x77BAC0u;
label_77bac0:
    // 0x77bac0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x77bac0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x77bac4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x77bac4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x77bac8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x77bac8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x77bacc: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x77baccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x77bad0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x77bad0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x77bad4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x77bad4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x77bad8: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x77bad8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x77badc: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x77badcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77bae0: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x77bae0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77bae4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x77bae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77bae8: 0x3e00008  jr          $ra
    ctx->pc = 0x77BAE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77BAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77BAE8u;
        // 0x77baec: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77BAE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77BAF0u;
}
