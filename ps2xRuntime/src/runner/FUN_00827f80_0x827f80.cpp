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

// Function: FUN_00827f80
// Address: 0x827f80 - 0x828098
void FUN_00827f80_0x827f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00827f80_0x827f80");
#endif

    switch (ctx->pc) {
        case 0x827fa0u: goto label_827fa0;
        case 0x828030u: goto label_828030;
        case 0x828058u: goto label_828058;
        default: break;
    }

    ctx->pc = 0x827f80u;

    // 0x827f80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x827f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x827f84: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x827f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x827f88: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x827f88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x827f8c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x827f8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x827f90: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x827f90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x827f94: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x827f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x827f98: 0xc209fc0  jal         func_827F00
    ctx->pc = 0x827F98u;
    SET_GPR_U32(ctx, 31, 0x827FA0u);
    ctx->pc = 0x827F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x827F98u;
    // 0x827f9c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827F00u, 0x827F98u, 0x827FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x827FA0u;
label_827fa0:
    // 0x827fa0: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x827fa0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x827fa4: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x827fa4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x827fa8: 0x92050001  lbu         $a1, 0x1($s0)
    ctx->pc = 0x827fa8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x827fac: 0x624826  xor         $t1, $v1, $v0
    ctx->pc = 0x827facu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x827fb0: 0x92060002  lbu         $a2, 0x2($s0)
    ctx->pc = 0x827fb0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x827fb4: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x827fb4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x827fb8: 0x95103  sra         $t2, $t1, 4
    ctx->pc = 0x827fb8u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 9), 4));
    // 0x827fbc: 0x93a40002  lbu         $a0, 0x2($sp)
    ctx->pc = 0x827fbcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x827fc0: 0x3122000f  andi        $v0, $t1, 0xF
    ctx->pc = 0x827fc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)15);
    // 0x827fc4: 0xa32826  xor         $a1, $a1, $v1
    ctx->pc = 0x827fc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 3));
    // 0x827fc8: 0x4a4026  xor         $t0, $v0, $t2
    ctx->pc = 0x827fc8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 10));
    // 0x827fcc: 0xc41826  xor         $v1, $a2, $a0
    ctx->pc = 0x827fccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 4));
    // 0x827fd0: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x827FD0u;
    {
        const bool branch_taken_0x827fd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x827FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x827FD0u;
        // 0x827fd4: 0x653826  xor         $a3, $v1, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x827fd0) {
            ctx->pc = 0x827FE8u;
            goto label_827fe8;
        }
    }
    ctx->pc = 0x827FD8u;
    // 0x827fd8: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x827FD8u;
    {
        const bool branch_taken_0x827fd8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x827FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x827FD8u;
        // 0x827fdc: 0x2402007f  addiu       $v0, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x827fd8) {
            ctx->pc = 0x827FECu;
            goto label_827fec;
        }
    }
    ctx->pc = 0x827FE0u;
    // 0x827fe0: 0x11200028  beqz        $t1, . + 4 + (0x28 << 2)
    ctx->pc = 0x827FE0u;
    {
        const bool branch_taken_0x827fe0 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x827FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x827FE0u;
        // 0x827fe4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x827fe0) {
            ctx->pc = 0x828084u;
            goto label_828084;
        }
    }
    ctx->pc = 0x827FE8u;
label_827fe8:
    // 0x827fe8: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x827fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_827fec:
    // 0x827fec: 0x14e2000c  bne         $a3, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x827FECu;
    {
        const bool branch_taken_0x827fec = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x827FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x827FECu;
        // 0x827ff0: 0x82843  sra         $a1, $t0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x827fec) {
            ctx->pc = 0x828020u;
            goto label_828020;
        }
    }
    ctx->pc = 0x827FF4u;
    // 0x827ff4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x827ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x827ff8: 0x1502000a  bne         $t0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x827FF8u;
    {
        const bool branch_taken_0x827ff8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x827FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x827FF8u;
        // 0x827ffc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x827ff8) {
            ctx->pc = 0x828024u;
            goto label_828024;
        }
    }
    ctx->pc = 0x828000u;
    // 0x828000: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x828000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x828004: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x828004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x828008: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x828008u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x82800c: 0x1442004  sllv        $a0, $a0, $t2
    ctx->pc = 0x82800cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 10) & 0x1F));
    // 0x828010: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x828010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x828014: 0xa42826  xor         $a1, $a1, $a0
    ctx->pc = 0x828014u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 4));
    // 0x828018: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x828018u;
    {
        const bool branch_taken_0x828018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82801Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828018u;
        // 0x82801c: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828018) {
            ctx->pc = 0x828084u;
            goto label_828084;
        }
    }
    ctx->pc = 0x828020u;
label_828020:
    // 0x828020: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x828020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_828024:
    // 0x828024: 0x31060001  andi        $a2, $t0, 0x1
    ctx->pc = 0x828024u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)1);
    // 0x828028: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x828028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x82802c: 0x0  nop
    ctx->pc = 0x82802cu;
    // NOP
label_828030:
    // 0x828030: 0x30e20001  andi        $v0, $a3, 0x1
    ctx->pc = 0x828030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x828034: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x828034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x828038: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x828038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x82803c: 0x73843  sra         $a3, $a3, 1
    ctx->pc = 0x82803cu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 1));
    // 0x828040: 0x0  nop
    ctx->pc = 0x828040u;
    // NOP
    // 0x828044: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x828044u;
    {
        const bool branch_taken_0x828044 = (GPR_S32(ctx, 3) >= 0);
        if (branch_taken_0x828044) {
            ctx->pc = 0x828030u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_828030;
        }
    }
    ctx->pc = 0x82804Cu;
    // 0x82804c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x82804Cu;
    {
        const bool branch_taken_0x82804c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x828050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82804Cu;
        // 0x828050: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82804c) {
            ctx->pc = 0x828060u;
            goto label_828060;
        }
    }
    ctx->pc = 0x828054u;
    // 0x828054: 0x0  nop
    ctx->pc = 0x828054u;
    // NOP
label_828058:
    // 0x828058: 0x30a60001  andi        $a2, $a1, 0x1
    ctx->pc = 0x828058u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x82805c: 0x52843  sra         $a1, $a1, 1
    ctx->pc = 0x82805cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 1));
label_828060:
    // 0x828060: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x828060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x828064: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x828064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x828068: 0x28620004  slti        $v0, $v1, 0x4
    ctx->pc = 0x828068u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x82806c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x82806Cu;
    {
        const bool branch_taken_0x82806c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x82806c) {
            ctx->pc = 0x828058u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_828058;
        }
    }
    ctx->pc = 0x828074u;
    // 0x828074: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x828074u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x828078: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x828078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x82807c: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x82807cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x828080: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x828080u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
label_828084:
    // 0x828084: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x828084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x828088: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x828088u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82808c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x82808cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x828090: 0x3e00008  jr          $ra
    ctx->pc = 0x828090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x828094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828090u;
        // 0x828094: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x828090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x828098u;
}
