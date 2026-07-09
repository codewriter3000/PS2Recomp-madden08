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

// Function: sub_00197EC8
// Address: 0x197ec8 - 0x198248
void sub_00197EC8_0x197ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197EC8_0x197ec8");
#endif

    switch (ctx->pc) {
        case 0x197eecu: goto label_197eec;
        case 0x197f00u: goto label_197f00;
        case 0x197f10u: goto label_197f10;
        case 0x197f5cu: goto label_197f5c;
        case 0x197f8cu: goto label_197f8c;
        case 0x197fbcu: goto label_197fbc;
        case 0x197fecu: goto label_197fec;
        case 0x19801cu: goto label_19801c;
        case 0x19804cu: goto label_19804c;
        case 0x19807cu: goto label_19807c;
        case 0x1980acu: goto label_1980ac;
        case 0x1980dcu: goto label_1980dc;
        case 0x19810cu: goto label_19810c;
        case 0x19813cu: goto label_19813c;
        case 0x19816cu: goto label_19816c;
        case 0x19819cu: goto label_19819c;
        case 0x1981ccu: goto label_1981cc;
        case 0x1981fcu: goto label_1981fc;
        case 0x19822cu: goto label_19822c;
        default: break;
    }

    ctx->pc = 0x197ec8u;

label_197ec8:
    // 0x197ec8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x197ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x197ecc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x197eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x197ed0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x197ed0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197ed4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x197ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x197ed8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x197ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x197edc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x197edcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197ee0: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x197ee0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x197ee4: 0xc065f8a  jal         func_197E28
    ctx->pc = 0x197EE4u;
    SET_GPR_U32(ctx, 31, 0x197EECu);
    ctx->pc = 0x197EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197EE4u;
    // 0x197ee8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197E28u, 0x197EE4u, 0x197EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197EECu;
label_197eec:
    // 0x197eec: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x197EECu;
    {
        const bool branch_taken_0x197eec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x197eec) {
            ctx->pc = 0x197EF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x197EECu;
            // 0x197ef0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x197F34u;
            goto label_197f34;
        }
    }
    ctx->pc = 0x197EF4u;
    // 0x197ef4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x197ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197ef8: 0xc065f9e  jal         func_197E78
    ctx->pc = 0x197EF8u;
    SET_GPR_U32(ctx, 31, 0x197F00u);
    ctx->pc = 0x197EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197EF8u;
    // 0x197efc: 0x37a50001  ori         $a1, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x197E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197E78u, 0x197EF8u, 0x197F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197F00u;
label_197f00:
    // 0x197f00: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x197F00u;
    {
        const bool branch_taken_0x197f00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x197F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197F00u;
        // 0x197f04: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197f00) {
            ctx->pc = 0x197F34u;
            goto label_197f34;
        }
    }
    ctx->pc = 0x197F08u;
    // 0x197f08: 0xc064a12  jal         func_192848
    ctx->pc = 0x197F08u;
    SET_GPR_U32(ctx, 31, 0x197F10u);
    ctx->pc = 0x197F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197F08u;
    // 0x197f0c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192848u, 0x197F08u, 0x197F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197F10u;
label_197f10:
    // 0x197f10: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x197F10u;
    {
        const bool branch_taken_0x197f10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x197F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197F10u;
        // 0x197f14: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197f10) {
            ctx->pc = 0x197F28u;
            goto label_197f28;
        }
    }
    ctx->pc = 0x197F18u;
    // 0x197f18: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x197F18u;
    {
        const bool branch_taken_0x197f18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x197F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197F18u;
        // 0x197f1c: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197f18) {
            ctx->pc = 0x197F28u;
            goto label_197f28;
        }
    }
    ctx->pc = 0x197F20u;
    // 0x197f20: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x197f20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x197f24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x197f24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_197f28:
    // 0x197f28: 0xa2300000  sb          $s0, 0x0($s1)
    ctx->pc = 0x197f28u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x197f2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x197f2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197f30: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x197f30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_197f34:
    // 0x197f34: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x197f34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x197f38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x197f38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x197f3c: 0x3e00008  jr          $ra
    ctx->pc = 0x197F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197F3Cu;
        // 0x197f40: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197F3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197F44u;
    // 0x197f44: 0x0  nop
    ctx->pc = 0x197f44u;
    // NOP
    // 0x197f48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x197f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x197f4c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x197f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x197f50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x197f50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x197f54: 0xc065e6e  jal         func_1979B8
    ctx->pc = 0x197F54u;
    SET_GPR_U32(ctx, 31, 0x197F5Cu);
    ctx->pc = 0x197F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197F54u;
    // 0x197f58: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1979B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1979B8u, 0x197F54u, 0x197F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197F5Cu;
label_197f5c:
    // 0x197f5c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x197f5cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x197f60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x197f60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x197f64: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x197f64u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x197f68: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x197f68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x197f6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x197f6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x197f70: 0x3e00008  jr          $ra
    ctx->pc = 0x197F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197F70u;
        // 0x197f74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197F78u;
    // 0x197f78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x197f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x197f7c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x197f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x197f80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x197f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x197f84: 0xc065e82  jal         func_197A08
    ctx->pc = 0x197F84u;
    SET_GPR_U32(ctx, 31, 0x197F8Cu);
    ctx->pc = 0x197F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197F84u;
    // 0x197f88: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197A08u, 0x197F84u, 0x197F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197F8Cu;
label_197f8c:
    // 0x197f8c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x197f8cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x197f90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x197f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x197f94: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x197f94u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x197f98: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x197f98u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x197f9c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x197f9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x197fa0: 0x3e00008  jr          $ra
    ctx->pc = 0x197FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197FA0u;
        // 0x197fa4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197FA8u;
    // 0x197fa8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x197fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x197fac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x197facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x197fb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x197fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x197fb4: 0xc065e96  jal         func_197A58
    ctx->pc = 0x197FB4u;
    SET_GPR_U32(ctx, 31, 0x197FBCu);
    ctx->pc = 0x197FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197FB4u;
    // 0x197fb8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197A58u, 0x197FB4u, 0x197FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197FBCu;
label_197fbc:
    // 0x197fbc: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x197fbcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x197fc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x197fc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x197fc4: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x197fc4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x197fc8: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x197fc8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x197fcc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x197fccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x197fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x197FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197FD0u;
        // 0x197fd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197FD8u;
    // 0x197fd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x197fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x197fdc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x197fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x197fe0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x197fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x197fe4: 0xc065eaa  jal         func_197AA8
    ctx->pc = 0x197FE4u;
    SET_GPR_U32(ctx, 31, 0x197FECu);
    ctx->pc = 0x197FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197FE4u;
    // 0x197fe8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197AA8u, 0x197FE4u, 0x197FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197FECu;
label_197fec:
    // 0x197fec: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x197fecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x197ff0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x197ff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x197ff4: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x197ff4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x197ff8: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x197ff8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x197ffc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x197ffcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x198000: 0x3e00008  jr          $ra
    ctx->pc = 0x198000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198000u;
        // 0x198004: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198008u;
    // 0x198008: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x198008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19800c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19800cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x198010: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x198010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x198014: 0xc065ebe  jal         func_197AF8
    ctx->pc = 0x198014u;
    SET_GPR_U32(ctx, 31, 0x19801Cu);
    ctx->pc = 0x198018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198014u;
    // 0x198018: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197AF8u, 0x198014u, 0x19801Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19801Cu;
label_19801c:
    // 0x19801c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x19801cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x198020: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x198020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198024: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x198024u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x198028: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x198028u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x19802c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19802cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x198030: 0x3e00008  jr          $ra
    ctx->pc = 0x198030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198030u;
        // 0x198034: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198038u;
    // 0x198038: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x198038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19803c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19803cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x198040: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x198040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x198044: 0xc065ed2  jal         func_197B48
    ctx->pc = 0x198044u;
    SET_GPR_U32(ctx, 31, 0x19804Cu);
    ctx->pc = 0x198048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198044u;
    // 0x198048: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197B48u, 0x198044u, 0x19804Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19804Cu;
label_19804c:
    // 0x19804c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x19804cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x198050: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x198050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198054: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x198054u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x198058: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x198058u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x19805c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19805cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x198060: 0x3e00008  jr          $ra
    ctx->pc = 0x198060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198060u;
        // 0x198064: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198068u;
    // 0x198068: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x198068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19806c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19806cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x198070: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x198070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x198074: 0xc065ee6  jal         func_197B98
    ctx->pc = 0x198074u;
    SET_GPR_U32(ctx, 31, 0x19807Cu);
    ctx->pc = 0x198078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198074u;
    // 0x198078: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197B98u, 0x198074u, 0x19807Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19807Cu;
label_19807c:
    // 0x19807c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x19807cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x198080: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x198080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198084: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x198084u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x198088: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x198088u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x19808c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19808cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x198090: 0x3e00008  jr          $ra
    ctx->pc = 0x198090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198090u;
        // 0x198094: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198098u;
    // 0x198098: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x198098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19809c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19809cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1980a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1980a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1980a4: 0xc065efa  jal         func_197BE8
    ctx->pc = 0x1980A4u;
    SET_GPR_U32(ctx, 31, 0x1980ACu);
    ctx->pc = 0x1980A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1980A4u;
    // 0x1980a8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197BE8u, 0x1980A4u, 0x1980ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1980ACu;
label_1980ac:
    // 0x1980ac: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x1980acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1980b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1980b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1980b4: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x1980b4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1980b8: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x1980b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1980bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1980bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1980c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1980C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1980C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1980C0u;
        // 0x1980c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1980C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1980C8u;
    // 0x1980c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1980c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1980cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1980ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1980d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1980d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1980d4: 0xc065f0e  jal         func_197C38
    ctx->pc = 0x1980D4u;
    SET_GPR_U32(ctx, 31, 0x1980DCu);
    ctx->pc = 0x1980D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1980D4u;
    // 0x1980d8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197C38u, 0x1980D4u, 0x1980DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1980DCu;
label_1980dc:
    // 0x1980dc: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x1980dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1980e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1980e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1980e4: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x1980e4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1980e8: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x1980e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1980ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1980ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1980f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1980F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1980F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1980F0u;
        // 0x1980f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1980F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1980F8u;
    // 0x1980f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1980f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1980fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1980fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x198100: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x198100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x198104: 0xc065f2e  jal         func_197CB8
    ctx->pc = 0x198104u;
    SET_GPR_U32(ctx, 31, 0x19810Cu);
    ctx->pc = 0x198108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198104u;
    // 0x198108: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197CB8u, 0x198104u, 0x19810Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19810Cu;
label_19810c:
    // 0x19810c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x19810cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x198110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x198110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198114: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x198114u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x198118: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x198118u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x19811c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19811cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x198120: 0x3e00008  jr          $ra
    ctx->pc = 0x198120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198120u;
        // 0x198124: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198128u;
    // 0x198128: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x198128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19812c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19812cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x198130: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x198130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x198134: 0xc065f4e  jal         func_197D38
    ctx->pc = 0x198134u;
    SET_GPR_U32(ctx, 31, 0x19813Cu);
    ctx->pc = 0x198138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198134u;
    // 0x198138: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197D38u, 0x198134u, 0x19813Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19813Cu;
label_19813c:
    // 0x19813c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x19813cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x198140: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x198140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198144: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x198144u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x198148: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x198148u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x19814c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19814cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x198150: 0x3e00008  jr          $ra
    ctx->pc = 0x198150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198150u;
        // 0x198154: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198158u;
    // 0x198158: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x198158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19815c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19815cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x198160: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x198160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x198164: 0xc065f62  jal         func_197D88
    ctx->pc = 0x198164u;
    SET_GPR_U32(ctx, 31, 0x19816Cu);
    ctx->pc = 0x198168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198164u;
    // 0x198168: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197D88u, 0x198164u, 0x19816Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19816Cu;
label_19816c:
    // 0x19816c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x19816cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x198170: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x198170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198174: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x198174u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x198178: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x198178u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x19817c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19817cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x198180: 0x3e00008  jr          $ra
    ctx->pc = 0x198180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198180u;
        // 0x198184: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198188u;
    // 0x198188: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x198188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19818c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19818cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x198190: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x198190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x198194: 0xc065f76  jal         func_197DD8
    ctx->pc = 0x198194u;
    SET_GPR_U32(ctx, 31, 0x19819Cu);
    ctx->pc = 0x198198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198194u;
    // 0x198198: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197DD8u, 0x198194u, 0x19819Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19819Cu;
label_19819c:
    // 0x19819c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x19819cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1981a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1981a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1981a4: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x1981a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1981a8: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x1981a8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1981ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1981acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1981b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1981B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1981B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1981B0u;
        // 0x1981b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1981B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1981B8u;
    // 0x1981b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1981b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1981bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1981bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1981c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1981c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1981c4: 0xc065f8a  jal         func_197E28
    ctx->pc = 0x1981C4u;
    SET_GPR_U32(ctx, 31, 0x1981CCu);
    ctx->pc = 0x1981C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1981C4u;
    // 0x1981c8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197E28u, 0x1981C4u, 0x1981CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1981CCu;
label_1981cc:
    // 0x1981cc: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x1981ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1981d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1981d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1981d4: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x1981d4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1981d8: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x1981d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1981dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1981dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1981e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1981E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1981E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1981E0u;
        // 0x1981e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1981E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1981E8u;
    // 0x1981e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1981e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1981ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1981ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1981f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1981f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1981f4: 0xc065f9e  jal         func_197E78
    ctx->pc = 0x1981F4u;
    SET_GPR_U32(ctx, 31, 0x1981FCu);
    ctx->pc = 0x1981F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1981F4u;
    // 0x1981f8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197E78u, 0x1981F4u, 0x1981FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1981FCu;
label_1981fc:
    // 0x1981fc: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x1981fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x198200: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x198200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198204: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x198204u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x198208: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x198208u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x19820c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19820cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x198210: 0x3e00008  jr          $ra
    ctx->pc = 0x198210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198210u;
        // 0x198214: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198218u;
    // 0x198218: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x198218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19821c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19821cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x198220: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x198220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x198224: 0xc065fb2  jal         func_197EC8
    ctx->pc = 0x198224u;
    SET_GPR_U32(ctx, 31, 0x19822Cu);
    ctx->pc = 0x198228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198224u;
    // 0x198228: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197EC8u;
    goto label_197ec8;
    ctx->pc = 0x19822Cu;
label_19822c:
    // 0x19822c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x19822cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x198230: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x198230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198234: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x198234u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x198238: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x198238u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x19823c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19823cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x198240: 0x3e00008  jr          $ra
    ctx->pc = 0x198240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198240u;
        // 0x198244: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198248u;
}
