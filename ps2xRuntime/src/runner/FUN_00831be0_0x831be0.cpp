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

// Function: FUN_00831be0
// Address: 0x831be0 - 0x832154
void FUN_00831be0_0x831be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00831be0_0x831be0");
#endif

    switch (ctx->pc) {
        case 0x831c88u: goto label_831c88;
        case 0x831cf8u: goto label_831cf8;
        case 0x831d40u: goto label_831d40;
        case 0x831d58u: goto label_831d58;
        case 0x831d64u: goto label_831d64;
        case 0x831d80u: goto label_831d80;
        case 0x831dacu: goto label_831dac;
        case 0x831dc8u: goto label_831dc8;
        case 0x831de4u: goto label_831de4;
        case 0x831e58u: goto label_831e58;
        case 0x831ea4u: goto label_831ea4;
        case 0x831f08u: goto label_831f08;
        case 0x831f38u: goto label_831f38;
        case 0x831fd8u: goto label_831fd8;
        case 0x832038u: goto label_832038;
        case 0x832090u: goto label_832090;
        case 0x8320b8u: goto label_8320b8;
        case 0x832108u: goto label_832108;
        default: break;
    }

    ctx->pc = 0x831be0u;

    // 0x831be0: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x831be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x831be4: 0x24050038  addiu       $a1, $zero, 0x38
    ctx->pc = 0x831be4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x831be8: 0xffb50170  sd          $s5, 0x170($sp)
    ctx->pc = 0x831be8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 21));
    // 0x831bec: 0x3c060097  lui         $a2, 0x97
    ctx->pc = 0x831becu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)151 << 16));
    // 0x831bf0: 0xffb40160  sd          $s4, 0x160($sp)
    ctx->pc = 0x831bf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 20));
    // 0x831bf4: 0x3c150097  lui         $s5, 0x97
    ctx->pc = 0x831bf4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)151 << 16));
    // 0x831bf8: 0xffb30150  sd          $s3, 0x150($sp)
    ctx->pc = 0x831bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 19));
    // 0x831bfc: 0x24d41400  addiu       $s4, $a2, 0x1400
    ctx->pc = 0x831bfcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 6), 5120));
    // 0x831c00: 0xffb20140  sd          $s2, 0x140($sp)
    ctx->pc = 0x831c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 18));
    // 0x831c04: 0x26b312c0  addiu       $s3, $s5, 0x12C0
    ctx->pc = 0x831c04u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 4800));
    // 0x831c08: 0xffb00120  sd          $s0, 0x120($sp)
    ctx->pc = 0x831c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 16));
    // 0x831c0c: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x831c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x831c10: 0xffbf0190  sd          $ra, 0x190($sp)
    ctx->pc = 0x831c10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 400), GPR_U64(ctx, 31));
    // 0x831c14: 0xffb60180  sd          $s6, 0x180($sp)
    ctx->pc = 0x831c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 22));
    // 0x831c18: 0xffb10130  sd          $s1, 0x130($sp)
    ctx->pc = 0x831c18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 17));
    // 0x831c1c: 0x8e710098  lw          $s1, 0x98($s3)
    ctx->pc = 0x831c1cu;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x971358u));
    // 0x831c20: 0x8e620094  lw          $v0, 0x94($s3)
    ctx->pc = 0x831c20u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x971354u));
    // 0x831c24: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x831c24u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9712C4u));
    // 0x831c28: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x831c28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x831c2c: 0x92850001  lbu         $a1, 0x1($s4)
    ctx->pc = 0x831c2cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x831c30: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x831c30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x831c34: 0x26120010  addiu       $s2, $s0, 0x10
    ctx->pc = 0x831c34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x831c38: 0x10a4013c  beq         $a1, $a0, . + 4 + (0x13C << 2)
    ctx->pc = 0x831C38u;
    {
        const bool branch_taken_0x831c38 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x831C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831C38u;
        // 0x831c3c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831c38) {
            ctx->pc = 0x83212Cu;
            goto label_83212c;
        }
    }
    ctx->pc = 0x831C40u;
    // 0x831c40: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x831c40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x831c44: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x831c44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x831c48: 0x5444002d  bnel        $v0, $a0, . + 4 + (0x2D << 2)
    ctx->pc = 0x831C48u;
    {
        const bool branch_taken_0x831c48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x831c48) {
            ctx->pc = 0x831C4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x831C48u;
            // 0x831c4c: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x831D00u;
            goto label_831d00;
        }
    }
    ctx->pc = 0x831C50u;
    // 0x831c50: 0x90c21400  lbu         $v0, 0x1400($a2)
    ctx->pc = 0x831c50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 5120)));
    // 0x831c54: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x831c54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x831c58: 0x92830001  lbu         $v1, 0x1($s4)
    ctx->pc = 0x831c58u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x831c5c: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x831c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x831c60: 0x92820002  lbu         $v0, 0x2($s4)
    ctx->pc = 0x831c60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x831c64: 0x10600130  beqz        $v1, . + 4 + (0x130 << 2)
    ctx->pc = 0x831C64u;
    {
        const bool branch_taken_0x831c64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x831C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831C64u;
        // 0x831c68: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831c64) {
            ctx->pc = 0x832128u;
            goto label_832128;
        }
    }
    ctx->pc = 0x831C6Cu;
    // 0x831c6c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x831c6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x831c70: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x831C70u;
    {
        const bool branch_taken_0x831c70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x831C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831C70u;
        // 0x831c74: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831c70) {
            ctx->pc = 0x831CBCu;
            goto label_831cbc;
        }
    }
    ctx->pc = 0x831C78u;
    // 0x831c78: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x831c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x831c7c: 0x2630000c  addiu       $s0, $s1, 0xC
    ctx->pc = 0x831c7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x831c80: 0xd41821  addu        $v1, $a2, $s4
    ctx->pc = 0x831c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 20)));
    // 0x831c84: 0x0  nop
    ctx->pc = 0x831c84u;
    // NOP
label_831c88:
    // 0x831c88: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x831c88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x831c8c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x831C8Cu;
    {
        const bool branch_taken_0x831c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x831C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831C8Cu;
        // 0x831c90: 0x71040  sll         $v0, $a3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831c8c) {
            ctx->pc = 0x831CA4u;
            goto label_831ca4;
        }
    }
    ctx->pc = 0x831C94u;
    // 0x831c94: 0x90630004  lbu         $v1, 0x4($v1)
    ctx->pc = 0x831c94u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x831c98: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x831c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x831c9c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x831c9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x831ca0: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x831ca0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
label_831ca4:
    // 0x831ca4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x831ca4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x831ca8: 0xc4102a  slt         $v0, $a2, $a0
    ctx->pc = 0x831ca8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x831cac: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x831CACu;
    {
        const bool branch_taken_0x831cac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x831CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831CACu;
        // 0x831cb0: 0xd41821  addu        $v1, $a2, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831cac) {
            ctx->pc = 0x831C88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_831c88;
        }
    }
    ctx->pc = 0x831CB4u;
    // 0x831cb4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x831CB4u;
    {
        const bool branch_taken_0x831cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x831CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831CB4u;
        // 0x831cb8: 0xae270008  sw          $a3, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831cb4) {
            ctx->pc = 0x831CC4u;
            goto label_831cc4;
        }
    }
    ctx->pc = 0x831CBCu;
label_831cbc:
    // 0x831cbc: 0x2630000c  addiu       $s0, $s1, 0xC
    ctx->pc = 0x831cbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x831cc0: 0xae270008  sw          $a3, 0x8($s1)
    ctx->pc = 0x831cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 7));
label_831cc4:
    // 0x831cc4: 0x14e00005  bnez        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x831CC4u;
    {
        const bool branch_taken_0x831cc4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x831CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831CC4u;
        // 0x831cc8: 0x26a212c0  addiu       $v0, $s5, 0x12C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831cc4) {
            ctx->pc = 0x831CDCu;
            goto label_831cdc;
        }
    }
    ctx->pc = 0x831CCCu;
    // 0x831ccc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x831cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x831cd0: 0xa620000c  sh          $zero, 0xC($s1)
    ctx->pc = 0x831cd0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x831cd4: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x831cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x831cd8: 0x26a212c0  addiu       $v0, $s5, 0x12C0
    ctx->pc = 0x831cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4800));
label_831cdc:
    // 0x831cdc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x831cdcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x831ce0: 0x8c440094  lw          $a0, 0x94($v0)
    ctx->pc = 0x831ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
    // 0x831ce4: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x831ce4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x831ce8: 0x8e270008  lw          $a3, 0x8($s1)
    ctx->pc = 0x831ce8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x831cec: 0x92250004  lbu         $a1, 0x4($s1)
    ctx->pc = 0x831cecu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x831cf0: 0xc20c8de  jal         func_832378
    ctx->pc = 0x831CF0u;
    SET_GPR_U32(ctx, 31, 0x831CF8u);
    ctx->pc = 0x831CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831CF0u;
    // 0x831cf4: 0x92260000  lbu         $a2, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x832378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832378u, 0x831CF0u, 0x831CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831CF8u;
label_831cf8:
    // 0x831cf8: 0x1000010c  b           . + 4 + (0x10C << 2)
    ctx->pc = 0x831CF8u;
    {
        const bool branch_taken_0x831cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x831CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831CF8u;
        // 0x831cfc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831cf8) {
            ctx->pc = 0x83212Cu;
            goto label_83212c;
        }
    }
    ctx->pc = 0x831D00u;
label_831d00:
    // 0x831d00: 0x10640007  beq         $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x831D00u;
    {
        const bool branch_taken_0x831d00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x831D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831D00u;
        // 0x831d04: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x831d00) {
            ctx->pc = 0x831D20u;
            goto label_831d20;
        }
    }
    ctx->pc = 0x831D08u;
    // 0x831d08: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x831D08u;
    {
        const bool branch_taken_0x831d08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x831D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831D08u;
        // 0x831d0c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831d08) {
            ctx->pc = 0x831DCCu;
            goto label_831dcc;
        }
    }
    ctx->pc = 0x831D10u;
    // 0x831d10: 0x5062001e  beql        $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x831D10u;
    {
        const bool branch_taken_0x831d10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x831d10) {
            ctx->pc = 0x831D14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x831D10u;
            // 0x831d14: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x831D8Cu;
            goto label_831d8c;
        }
    }
    ctx->pc = 0x831D18u;
    // 0x831d18: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x831D18u;
    {
        const bool branch_taken_0x831d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x831d18) {
            ctx->pc = 0x831DCCu;
            goto label_831dcc;
        }
    }
    ctx->pc = 0x831D20u;
label_831d20:
    // 0x831d20: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x831d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x831d24: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x831d24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x831d28: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x831d28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x831d2c: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x831D2Cu;
    {
        const bool branch_taken_0x831d2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x831d2c) {
            ctx->pc = 0x831DCCu;
            goto label_831dcc;
        }
    }
    ctx->pc = 0x831D34u;
    // 0x831d34: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x831d34u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    // 0x831d38: 0xc20c89c  jal         func_832270
    ctx->pc = 0x831D38u;
    SET_GPR_U32(ctx, 31, 0x831D40u);
    ctx->pc = 0x831D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831D38u;
    // 0x831d3c: 0x8e640094  lw          $a0, 0x94($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x832270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832270u, 0x831D38u, 0x831D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831D40u;
label_831d40:
    // 0x831d40: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x831d40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x831d44: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x831d44u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x831d48: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x831D48u;
    {
        const bool branch_taken_0x831d48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x831D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831D48u;
        // 0x831d4c: 0x8e640094  lw          $a0, 0x94($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831d48) {
            ctx->pc = 0x831D5Cu;
            goto label_831d5c;
        }
    }
    ctx->pc = 0x831D50u;
    // 0x831d50: 0xc20c8a8  jal         func_8322A0
    ctx->pc = 0x831D50u;
    SET_GPR_U32(ctx, 31, 0x831D58u);
    ctx->pc = 0x831D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831D50u;
    // 0x831d54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8322A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8322A0u, 0x831D50u, 0x831D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831D58u;
label_831d58:
    // 0x831d58: 0x8e640094  lw          $a0, 0x94($s3)
    ctx->pc = 0x831d58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 148)));
label_831d5c:
    // 0x831d5c: 0xc20c8a8  jal         func_8322A0
    ctx->pc = 0x831D5Cu;
    SET_GPR_U32(ctx, 31, 0x831D64u);
    ctx->pc = 0x831D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831D5Cu;
    // 0x831d60: 0x96450010  lhu         $a1, 0x10($s2) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8322A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8322A0u, 0x831D5Cu, 0x831D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831D64u;
label_831d64:
    // 0x831d64: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x831d64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x831d68: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x831d68u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x831d6c: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x831D6Cu;
    {
        const bool branch_taken_0x831d6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x831D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831D6Cu;
        // 0x831d70: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831d6c) {
            ctx->pc = 0x831D84u;
            goto label_831d84;
        }
    }
    ctx->pc = 0x831D74u;
    // 0x831d74: 0x8e640094  lw          $a0, 0x94($s3)
    ctx->pc = 0x831d74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 148)));
    // 0x831d78: 0xc20c8a8  jal         func_8322A0
    ctx->pc = 0x831D78u;
    SET_GPR_U32(ctx, 31, 0x831D80u);
    ctx->pc = 0x831D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831D78u;
    // 0x831d7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8322A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8322A0u, 0x831D78u, 0x831D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831D80u;
label_831d80:
    // 0x831d80: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x831d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_831d84:
    // 0x831d84: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x831D84u;
    {
        const bool branch_taken_0x831d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x831D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831D84u;
        // 0x831d88: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831d84) {
            ctx->pc = 0x831DC8u;
            goto label_831dc8;
        }
    }
    ctx->pc = 0x831D8Cu;
label_831d8c:
    // 0x831d8c: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x831d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x831d90: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x831d90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x831d94: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x831D94u;
    {
        const bool branch_taken_0x831d94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x831d94) {
            ctx->pc = 0x831DCCu;
            goto label_831dcc;
        }
    }
    ctx->pc = 0x831D9Cu;
    // 0x831d9c: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x831d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    // 0x831da0: 0x96450010  lhu         $a1, 0x10($s2)
    ctx->pc = 0x831da0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x831da4: 0xc20c8a8  jal         func_8322A0
    ctx->pc = 0x831DA4u;
    SET_GPR_U32(ctx, 31, 0x831DACu);
    ctx->pc = 0x831DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831DA4u;
    // 0x831da8: 0x8e640094  lw          $a0, 0x94($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8322A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8322A0u, 0x831DA4u, 0x831DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831DACu;
label_831dac:
    // 0x831dac: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x831dacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x831db0: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x831db0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x831db4: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x831DB4u;
    {
        const bool branch_taken_0x831db4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x831db4) {
            ctx->pc = 0x831DB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x831DB4u;
            // 0x831db8: 0x92850001  lbu         $a1, 0x1($s4) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x831DCCu;
            goto label_831dcc;
        }
    }
    ctx->pc = 0x831DBCu;
    // 0x831dbc: 0x8e640094  lw          $a0, 0x94($s3)
    ctx->pc = 0x831dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 148)));
    // 0x831dc0: 0xc20c8a8  jal         func_8322A0
    ctx->pc = 0x831DC0u;
    SET_GPR_U32(ctx, 31, 0x831DC8u);
    ctx->pc = 0x831DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831DC0u;
    // 0x831dc4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8322A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8322A0u, 0x831DC0u, 0x831DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831DC8u;
label_831dc8:
    // 0x831dc8: 0x92850001  lbu         $a1, 0x1($s4)
    ctx->pc = 0x831dc8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
label_831dcc:
    // 0x831dcc: 0x54a00010  bnel        $a1, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x831DCCu;
    {
        const bool branch_taken_0x831dcc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x831dcc) {
            ctx->pc = 0x831DD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x831DCCu;
            // 0x831dd0: 0x92830004  lbu         $v1, 0x4($s4) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x831E10u;
            goto label_831e10;
        }
    }
    ctx->pc = 0x831DD4u;
    // 0x831dd4: 0x26b012c0  addiu       $s0, $s5, 0x12C0
    ctx->pc = 0x831dd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4800));
    // 0x831dd8: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x831dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x831ddc: 0xc20c8c4  jal         func_832310
    ctx->pc = 0x831DDCu;
    SET_GPR_U32(ctx, 31, 0x831DE4u);
    ctx->pc = 0x831DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831DDCu;
    // 0x831de0: 0x8e040094  lw          $a0, 0x94($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x832310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832310u, 0x831DDCu, 0x831DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831DE4u;
label_831de4:
    // 0x831de4: 0x544000d0  bnel        $v0, $zero, . + 4 + (0xD0 << 2)
    ctx->pc = 0x831DE4u;
    {
        const bool branch_taken_0x831de4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x831de4) {
            ctx->pc = 0x831DE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x831DE4u;
            // 0x831de8: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x832128u;
            goto label_832128;
        }
    }
    ctx->pc = 0x831DECu;
    // 0x831dec: 0x97a30110  lhu         $v1, 0x110($sp)
    ctx->pc = 0x831decu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x831df0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x831df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x831df4: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x831df4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x831df8: 0xa623000c  sh          $v1, 0xC($s1)
    ctx->pc = 0x831df8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x831dfc: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x831dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x831e00: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x831e00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x831e04: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x831e04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x831e08: 0x100000c7  b           . + 4 + (0xC7 << 2)
    ctx->pc = 0x831E08u;
    {
        const bool branch_taken_0x831e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x831E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831E08u;
        // 0x831e0c: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831e08) {
            ctx->pc = 0x832128u;
            goto label_832128;
        }
    }
    ctx->pc = 0x831E10u;
label_831e10:
    // 0x831e10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x831e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x831e14: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x831E14u;
    {
        const bool branch_taken_0x831e14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x831e14) {
            ctx->pc = 0x831E18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x831E14u;
            // 0x831e18: 0x92830000  lbu         $v1, 0x0($s4) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x831E2Cu;
            goto label_831e2c;
        }
    }
    ctx->pc = 0x831E1Cu;
    // 0x831e1c: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x831e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x831e20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x831e20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x831e24: 0x100000c1  b           . + 4 + (0xC1 << 2)
    ctx->pc = 0x831E24u;
    {
        const bool branch_taken_0x831e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x831E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831E24u;
        // 0x831e28: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831e24) {
            ctx->pc = 0x83212Cu;
            goto label_83212c;
        }
    }
    ctx->pc = 0x831E2Cu;
label_831e2c:
    // 0x831e2c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x831e2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x831e30: 0x92840001  lbu         $a0, 0x1($s4)
    ctx->pc = 0x831e30u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x831e34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x831e34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x831e38: 0x92820002  lbu         $v0, 0x2($s4)
    ctx->pc = 0x831e38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x831e3c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x831e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x831e40: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x831e40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x831e44: 0x10800012  beqz        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x831E44u;
    {
        const bool branch_taken_0x831e44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x831E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831E44u;
        // 0x831e48: 0xafa40008  sw          $a0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831e44) {
            ctx->pc = 0x831E90u;
            goto label_831e90;
        }
    }
    ctx->pc = 0x831E4Cu;
    // 0x831e4c: 0x3c160097  lui         $s6, 0x97
    ctx->pc = 0x831e4cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)151 << 16));
    // 0x831e50: 0xd41821  addu        $v1, $a2, $s4
    ctx->pc = 0x831e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 20)));
    // 0x831e54: 0x0  nop
    ctx->pc = 0x831e54u;
    // NOP
label_831e58:
    // 0x831e58: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x831e58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x831e5c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x831E5Cu;
    {
        const bool branch_taken_0x831e5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x831E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831E5Cu;
        // 0x831e60: 0x71040  sll         $v0, $a3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831e5c) {
            ctx->pc = 0x831E78u;
            goto label_831e78;
        }
    }
    ctx->pc = 0x831E64u;
    // 0x831e64: 0x90630004  lbu         $v1, 0x4($v1)
    ctx->pc = 0x831e64u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x831e68: 0x27a5000c  addiu       $a1, $sp, 0xC
    ctx->pc = 0x831e68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x831e6c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x831e6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x831e70: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x831e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x831e74: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x831e74u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
label_831e78:
    // 0x831e78: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x831e78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x831e7c: 0xc4102a  slt         $v0, $a2, $a0
    ctx->pc = 0x831e7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x831e80: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x831E80u;
    {
        const bool branch_taken_0x831e80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x831E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831E80u;
        // 0x831e84: 0xd41821  addu        $v1, $a2, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831e80) {
            ctx->pc = 0x831E58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_831e58;
        }
    }
    ctx->pc = 0x831E88u;
    // 0x831e88: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x831E88u;
    {
        const bool branch_taken_0x831e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x831E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831E88u;
        // 0x831e8c: 0xafa70008  sw          $a3, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831e88) {
            ctx->pc = 0x831E98u;
            goto label_831e98;
        }
    }
    ctx->pc = 0x831E90u;
label_831e90:
    // 0x831e90: 0x3c160097  lui         $s6, 0x97
    ctx->pc = 0x831e90u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)151 << 16));
    // 0x831e94: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x831e94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
label_831e98:
    // 0x831e98: 0x26b012c0  addiu       $s0, $s5, 0x12C0
    ctx->pc = 0x831e98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4800));
    // 0x831e9c: 0xc20c89c  jal         func_832270
    ctx->pc = 0x831E9Cu;
    SET_GPR_U32(ctx, 31, 0x831EA4u);
    ctx->pc = 0x831EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831E9Cu;
    // 0x831ea0: 0x8e040094  lw          $a0, 0x94($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x832270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832270u, 0x831E9Cu, 0x831EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831EA4u;
label_831ea4:
    // 0x831ea4: 0x97a3000c  lhu         $v1, 0xC($sp)
    ctx->pc = 0x831ea4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x831ea8: 0x50600008  beql        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x831EA8u;
    {
        const bool branch_taken_0x831ea8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x831ea8) {
            ctx->pc = 0x831EACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x831EA8u;
            // 0x831eac: 0xa620000c  sh          $zero, 0xC($s1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x831ECCu;
            goto label_831ecc;
        }
    }
    ctx->pc = 0x831EB0u;
    // 0x831eb0: 0x96020014  lhu         $v0, 0x14($s0)
    ctx->pc = 0x831eb0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x831eb4: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x831EB4u;
    {
        const bool branch_taken_0x831eb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x831EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831EB4u;
        // 0x831eb8: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831eb4) {
            ctx->pc = 0x831FC4u;
            goto label_831fc4;
        }
    }
    ctx->pc = 0x831EBCu;
    // 0x831ebc: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x831ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x831ec0: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x831EC0u;
    {
        const bool branch_taken_0x831ec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x831EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831EC0u;
        // 0x831ec4: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831ec0) {
            ctx->pc = 0x831EF0u;
            goto label_831ef0;
        }
    }
    ctx->pc = 0x831EC8u;
    // 0x831ec8: 0xa620000c  sh          $zero, 0xC($s1)
    ctx->pc = 0x831ec8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 0));
label_831ecc:
    // 0x831ecc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x831eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x831ed0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x831ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x831ed4: 0xa6400010  sh          $zero, 0x10($s2)
    ctx->pc = 0x831ed4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x831ed8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x831ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x831edc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x831edcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x831ee0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x831ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x831ee4: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x831ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x831ee8: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x831EE8u;
    {
        const bool branch_taken_0x831ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x831EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831EE8u;
        // 0x831eec: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831ee8) {
            ctx->pc = 0x8320F8u;
            goto label_8320f8;
        }
    }
    ctx->pc = 0x831EF0u;
label_831ef0:
    // 0x831ef0: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x831ef0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x831ef4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x831ef4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x831ef8: 0x1880002f  blez        $a0, . + 4 + (0x2F << 2)
    ctx->pc = 0x831EF8u;
    {
        const bool branch_taken_0x831ef8 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x831EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831EF8u;
        // 0x831efc: 0x80602d  daddu       $t4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831ef8) {
            ctx->pc = 0x831FB8u;
            goto label_831fb8;
        }
    }
    ctx->pc = 0x831F00u;
    // 0x831f00: 0x2630000c  addiu       $s0, $s1, 0xC
    ctx->pc = 0x831f00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x831f04: 0x26a312c0  addiu       $v1, $s5, 0x12C0
    ctx->pc = 0x831f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4800));
label_831f08:
    // 0x831f08: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x831f08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x831f0c: 0x18400017  blez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x831F0Cu;
    {
        const bool branch_taken_0x831f0c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x831F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831F0Cu;
        // 0x831f10: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831f0c) {
            ctx->pc = 0x831F6Cu;
            goto label_831f6c;
        }
    }
    ctx->pc = 0x831F14u;
    // 0x831f14: 0x27a5000c  addiu       $a1, $sp, 0xC
    ctx->pc = 0x831f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x831f18: 0x64840  sll         $t1, $a2, 1
    ctx->pc = 0x831f18u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x831f1c: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x831f1cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x831f20: 0x94620014  lhu         $v0, 0x14($v1)
    ctx->pc = 0x831f20u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x831f24: 0x1491821  addu        $v1, $t2, $t1
    ctx->pc = 0x831f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x831f28: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x831f28u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x831f2c: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x831F2Cu;
    {
        const bool branch_taken_0x831f2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x831F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831F2Cu;
        // 0x831f30: 0x24c80001  addiu       $t0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831f2c) {
            ctx->pc = 0x831F6Cu;
            goto label_831f6c;
        }
    }
    ctx->pc = 0x831F34u;
    // 0x831f34: 0x26a512c0  addiu       $a1, $s5, 0x12C0
    ctx->pc = 0x831f34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4800));
label_831f38:
    // 0x831f38: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x831f38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x831f3c: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x831f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x831f40: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x831f40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x831f44: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x831F44u;
    {
        const bool branch_taken_0x831f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x831F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831F44u;
        // 0x831f48: 0x71840  sll         $v1, $a3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831f44) {
            ctx->pc = 0x831F70u;
            goto label_831f70;
        }
    }
    ctx->pc = 0x831F4Cu;
    // 0x831f4c: 0x1492021  addu        $a0, $t2, $t1
    ctx->pc = 0x831f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x831f50: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x831f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x831f54: 0x94850000  lhu         $a1, 0x0($a0)
    ctx->pc = 0x831f54u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x831f58: 0x94620014  lhu         $v0, 0x14($v1)
    ctx->pc = 0x831f58u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x831f5c: 0x14a2fff6  bne         $a1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x831F5Cu;
    {
        const bool branch_taken_0x831f5c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x831F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831F5Cu;
        // 0x831f60: 0x26a512c0  addiu       $a1, $s5, 0x12C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831f5c) {
            ctx->pc = 0x831F38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_831f38;
        }
    }
    ctx->pc = 0x831F64u;
    // 0x831f64: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x831F64u;
    {
        const bool branch_taken_0x831f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x831F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831F64u;
        // 0x831f68: 0x26a212c0  addiu       $v0, $s5, 0x12C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831f64) {
            ctx->pc = 0x831F74u;
            goto label_831f74;
        }
    }
    ctx->pc = 0x831F6Cu;
label_831f6c:
    // 0x831f6c: 0x24c80001  addiu       $t0, $a2, 0x1
    ctx->pc = 0x831f6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_831f70:
    // 0x831f70: 0x26a212c0  addiu       $v0, $s5, 0x12C0
    ctx->pc = 0x831f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4800));
label_831f74:
    // 0x831f74: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x831f74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x831f78: 0x54e3000a  bnel        $a3, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x831F78u;
    {
        const bool branch_taken_0x831f78 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        if (branch_taken_0x831f78) {
            ctx->pc = 0x831F7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x831F78u;
            // 0x831f7c: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x831FA4u;
            goto label_831fa4;
        }
    }
    ctx->pc = 0x831F80u;
    // 0x831f80: 0x62040  sll         $a0, $a2, 1
    ctx->pc = 0x831f80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x831f84: 0x27a2000c  addiu       $v0, $sp, 0xC
    ctx->pc = 0x831f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x831f88: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x831f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x831f8c: 0xb1840  sll         $v1, $t3, 1
    ctx->pc = 0x831f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), 1));
    // 0x831f90: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x831f90u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x831f94: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x831f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x831f98: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x831f98u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x831f9c: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x831f9cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x831fa0: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x831fa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_831fa4:
    // 0x831fa4: 0xcc102a  slt         $v0, $a2, $t4
    ctx->pc = 0x831fa4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x831fa8: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x831FA8u;
    {
        const bool branch_taken_0x831fa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x831FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831FA8u;
        // 0x831fac: 0x26a312c0  addiu       $v1, $s5, 0x12C0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831fa8) {
            ctx->pc = 0x831F08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_831f08;
        }
    }
    ctx->pc = 0x831FB0u;
    // 0x831fb0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x831FB0u;
    {
        const bool branch_taken_0x831fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x831FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831FB0u;
        // 0x831fb4: 0xae2b0008  sw          $t3, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831fb0) {
            ctx->pc = 0x832008u;
            goto label_832008;
        }
    }
    ctx->pc = 0x831FB8u;
label_831fb8:
    // 0x831fb8: 0x2630000c  addiu       $s0, $s1, 0xC
    ctx->pc = 0x831fb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x831fbc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x831FBCu;
    {
        const bool branch_taken_0x831fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x831FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831FBCu;
        // 0x831fc0: 0xae2b0008  sw          $t3, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831fbc) {
            ctx->pc = 0x832008u;
            goto label_832008;
        }
    }
    ctx->pc = 0x831FC4u;
label_831fc4:
    // 0x831fc4: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x831fc4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x831fc8: 0x18e0000d  blez        $a3, . + 4 + (0xD << 2)
    ctx->pc = 0x831FC8u;
    {
        const bool branch_taken_0x831fc8 = (GPR_S32(ctx, 7) <= 0);
        ctx->pc = 0x831FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831FC8u;
        // 0x831fcc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831fc8) {
            ctx->pc = 0x832000u;
            goto label_832000;
        }
    }
    ctx->pc = 0x831FD0u;
    // 0x831fd0: 0x2630000c  addiu       $s0, $s1, 0xC
    ctx->pc = 0x831fd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x831fd4: 0x27a5000c  addiu       $a1, $sp, 0xC
    ctx->pc = 0x831fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
label_831fd8:
    // 0x831fd8: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x831fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x831fdc: 0xa21821  addu        $v1, $a1, $v0
    ctx->pc = 0x831fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x831fe0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x831fe0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x831fe4: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x831fe4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x831fe8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x831fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x831fec: 0xc7182a  slt         $v1, $a2, $a3
    ctx->pc = 0x831fecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x831ff0: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x831FF0u;
    {
        const bool branch_taken_0x831ff0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x831FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831FF0u;
        // 0x831ff4: 0xa4440000  sh          $a0, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831ff0) {
            ctx->pc = 0x831FD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_831fd8;
        }
    }
    ctx->pc = 0x831FF8u;
    // 0x831ff8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x831FF8u;
    {
        const bool branch_taken_0x831ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x831FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831FF8u;
        // 0x831ffc: 0xae260008  sw          $a2, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831ff8) {
            ctx->pc = 0x832008u;
            goto label_832008;
        }
    }
    ctx->pc = 0x832000u;
label_832000:
    // 0x832000: 0x2630000c  addiu       $s0, $s1, 0xC
    ctx->pc = 0x832000u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x832004: 0xae260008  sw          $a2, 0x8($s1)
    ctx->pc = 0x832004u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 6));
label_832008:
    // 0x832008: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x832008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83200c: 0x26b312c0  addiu       $s3, $s5, 0x12C0
    ctx->pc = 0x83200cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 4800));
    // 0x832010: 0x8e270008  lw          $a3, 0x8($s1)
    ctx->pc = 0x832010u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x832014: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x832014u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x832018: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x832018u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x83201c: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x83201cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x832020: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x832020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x832024: 0x92260000  lbu         $a2, 0x0($s1)
    ctx->pc = 0x832024u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x832028: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x832028u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x83202c: 0x8e640094  lw          $a0, 0x94($s3)
    ctx->pc = 0x83202cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 148)));
    // 0x832030: 0xc20c8de  jal         func_832378
    ctx->pc = 0x832030u;
    SET_GPR_U32(ctx, 31, 0x832038u);
    ctx->pc = 0x832034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x832030u;
    // 0x832034: 0x92250004  lbu         $a1, 0x4($s1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x832378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832378u, 0x832030u, 0x832038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832038u;
label_832038:
    // 0x832038: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x832038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x83203c: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x83203Cu;
    {
        const bool branch_taken_0x83203c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x832040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83203Cu;
        // 0x832040: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83203c) {
            ctx->pc = 0x832070u;
            goto label_832070;
        }
    }
    ctx->pc = 0x832044u;
    // 0x832044: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x832044u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x832048: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x832048u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x83204c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x83204cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x832050: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x832050u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x832054: 0x18800028  blez        $a0, . + 4 + (0x28 << 2)
    ctx->pc = 0x832054u;
    {
        const bool branch_taken_0x832054 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x832058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832054u;
        // 0x832058: 0xa6430010  sh          $v1, 0x10($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 16), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832054) {
            ctx->pc = 0x8320F8u;
            goto label_8320f8;
        }
    }
    ctx->pc = 0x83205Cu;
    // 0x83205c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x83205cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x832060: 0x18400025  blez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x832060u;
    {
        const bool branch_taken_0x832060 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x832064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832060u;
        // 0x832064: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832060) {
            ctx->pc = 0x8320F8u;
            goto label_8320f8;
        }
    }
    ctx->pc = 0x832068u;
    // 0x832068: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x832068u;
    {
        const bool branch_taken_0x832068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83206Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832068u;
        // 0x83206c: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832068) {
            ctx->pc = 0x8320F8u;
            goto label_8320f8;
        }
    }
    ctx->pc = 0x832070u;
label_832070:
    // 0x832070: 0x27b00090  addiu       $s0, $sp, 0x90
    ctx->pc = 0x832070u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x832074: 0x93a50004  lbu         $a1, 0x4($sp)
    ctx->pc = 0x832074u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x832078: 0x8e640094  lw          $a0, 0x94($s3)
    ctx->pc = 0x832078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 148)));
    // 0x83207c: 0x37a8000c  ori         $t0, $sp, 0xC
    ctx->pc = 0x83207cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x832080: 0x93a60000  lbu         $a2, 0x0($sp)
    ctx->pc = 0x832080u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x832084: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x832084u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x832088: 0xc20c8de  jal         func_832378
    ctx->pc = 0x832088u;
    SET_GPR_U32(ctx, 31, 0x832090u);
    ctx->pc = 0x83208Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x832088u;
    // 0x83208c: 0x8fa70008  lw          $a3, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x832378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832378u, 0x832088u, 0x832090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832090u;
label_832090:
    // 0x832090: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x832090u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x832094: 0x1880000e  blez        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x832094u;
    {
        const bool branch_taken_0x832094 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x832098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832094u;
        // 0x832098: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832094) {
            ctx->pc = 0x8320D0u;
            goto label_8320d0;
        }
    }
    ctx->pc = 0x83209Cu;
    // 0x83209c: 0x97a20090  lhu         $v0, 0x90($sp)
    ctx->pc = 0x83209cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x8320a0: 0x96430010  lhu         $v1, 0x10($s2)
    ctx->pc = 0x8320a0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x8320a4: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x8320A4u;
    {
        const bool branch_taken_0x8320a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x8320A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8320A4u;
        // 0x8320a8: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8320a4) {
            ctx->pc = 0x8320D0u;
            goto label_8320d0;
        }
    }
    ctx->pc = 0x8320ACu;
    // 0x8320ac: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x8320acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8320b0: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x8320b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8320b4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x8320b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_8320b8:
    // 0x8320b8: 0xc3102a  slt         $v0, $a2, $v1
    ctx->pc = 0x8320b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x8320bc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8320BCu;
    {
        const bool branch_taken_0x8320bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8320C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8320BCu;
        // 0x8320c0: 0x25290002  addiu       $t1, $t1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8320bc) {
            ctx->pc = 0x8320D0u;
            goto label_8320d0;
        }
    }
    ctx->pc = 0x8320C4u;
    // 0x8320c4: 0x95220000  lhu         $v0, 0x0($t1)
    ctx->pc = 0x8320c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x8320c8: 0x5445fffb  bnel        $v0, $a1, . + 4 + (-0x5 << 2)
    ctx->pc = 0x8320C8u;
    {
        const bool branch_taken_0x8320c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x8320c8) {
            ctx->pc = 0x8320CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8320C8u;
            // 0x8320cc: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8320B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8320b8;
        }
    }
    ctx->pc = 0x8320D0u;
label_8320d0:
    // 0x8320d0: 0x14c4000a  bne         $a2, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x8320D0u;
    {
        const bool branch_taken_0x8320d0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        ctx->pc = 0x8320D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8320D0u;
        // 0x8320d4: 0x26c512c8  addiu       $a1, $s6, 0x12C8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4808));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8320d0) {
            ctx->pc = 0x8320FCu;
            goto label_8320fc;
        }
    }
    ctx->pc = 0x8320D8u;
    // 0x8320d8: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x8320d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x8320dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8320dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8320e0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x8320e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x8320e4: 0xa620000c  sh          $zero, 0xC($s1)
    ctx->pc = 0x8320e4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x8320e8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x8320e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8320ec: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x8320ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x8320f0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x8320f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x8320f4: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x8320f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_8320f8:
    // 0x8320f8: 0x26c512c8  addiu       $a1, $s6, 0x12C8
    ctx->pc = 0x8320f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4808));
label_8320fc:
    // 0x8320fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x8320fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x832100: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x832100u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x832104: 0x0  nop
    ctx->pc = 0x832104u;
    // NOP
label_832108:
    // 0x832108: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x832108u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x83210c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x83210cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x832110: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x832110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x832114: 0x2cc20088  sltiu       $v0, $a2, 0x88
    ctx->pc = 0x832114u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)136) ? 1 : 0);
    // 0x832118: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x832118u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x83211c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x83211cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x832120: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x832120u;
    {
        const bool branch_taken_0x832120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x832120) {
            ctx->pc = 0x832108u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_832108;
        }
    }
    ctx->pc = 0x832128u;
label_832128:
    // 0x832128: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x832128u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83212c:
    // 0x83212c: 0xdfbf0190  ld          $ra, 0x190($sp)
    ctx->pc = 0x83212cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x832130: 0xdfb60180  ld          $s6, 0x180($sp)
    ctx->pc = 0x832130u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x832134: 0xdfb50170  ld          $s5, 0x170($sp)
    ctx->pc = 0x832134u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x832138: 0xdfb40160  ld          $s4, 0x160($sp)
    ctx->pc = 0x832138u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x83213c: 0xdfb30150  ld          $s3, 0x150($sp)
    ctx->pc = 0x83213cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x832140: 0xdfb20140  ld          $s2, 0x140($sp)
    ctx->pc = 0x832140u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x832144: 0xdfb10130  ld          $s1, 0x130($sp)
    ctx->pc = 0x832144u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x832148: 0xdfb00120  ld          $s0, 0x120($sp)
    ctx->pc = 0x832148u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x83214c: 0x3e00008  jr          $ra
    ctx->pc = 0x83214Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x832150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83214Cu;
        // 0x832150: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83214Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x832154u;
}
