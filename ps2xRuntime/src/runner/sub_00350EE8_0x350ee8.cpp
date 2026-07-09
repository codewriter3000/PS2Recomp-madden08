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

// Function: sub_00350EE8
// Address: 0x350ee8 - 0x350fc0
void sub_00350EE8_0x350ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00350EE8_0x350ee8");
#endif

    switch (ctx->pc) {
        case 0x350ee8u: goto label_350ee8;
        case 0x350eecu: goto label_350eec;
        case 0x350ef0u: goto label_350ef0;
        case 0x350ef4u: goto label_350ef4;
        case 0x350ef8u: goto label_350ef8;
        case 0x350efcu: goto label_350efc;
        case 0x350f00u: goto label_350f00;
        case 0x350f04u: goto label_350f04;
        case 0x350f08u: goto label_350f08;
        case 0x350f0cu: goto label_350f0c;
        case 0x350f10u: goto label_350f10;
        case 0x350f14u: goto label_350f14;
        case 0x350f18u: goto label_350f18;
        case 0x350f1cu: goto label_350f1c;
        case 0x350f20u: goto label_350f20;
        case 0x350f24u: goto label_350f24;
        case 0x350f28u: goto label_350f28;
        case 0x350f2cu: goto label_350f2c;
        case 0x350f30u: goto label_350f30;
        case 0x350f34u: goto label_350f34;
        case 0x350f38u: goto label_350f38;
        case 0x350f3cu: goto label_350f3c;
        case 0x350f40u: goto label_350f40;
        case 0x350f44u: goto label_350f44;
        case 0x350f48u: goto label_350f48;
        case 0x350f4cu: goto label_350f4c;
        case 0x350f50u: goto label_350f50;
        case 0x350f54u: goto label_350f54;
        case 0x350f58u: goto label_350f58;
        case 0x350f5cu: goto label_350f5c;
        case 0x350f60u: goto label_350f60;
        case 0x350f64u: goto label_350f64;
        case 0x350f68u: goto label_350f68;
        case 0x350f6cu: goto label_350f6c;
        case 0x350f70u: goto label_350f70;
        case 0x350f74u: goto label_350f74;
        case 0x350f78u: goto label_350f78;
        case 0x350f7cu: goto label_350f7c;
        case 0x350f80u: goto label_350f80;
        case 0x350f84u: goto label_350f84;
        case 0x350f88u: goto label_350f88;
        case 0x350f8cu: goto label_350f8c;
        case 0x350f90u: goto label_350f90;
        case 0x350f94u: goto label_350f94;
        case 0x350f98u: goto label_350f98;
        case 0x350f9cu: goto label_350f9c;
        case 0x350fa0u: goto label_350fa0;
        case 0x350fa4u: goto label_350fa4;
        case 0x350fa8u: goto label_350fa8;
        case 0x350facu: goto label_350fac;
        case 0x350fb0u: goto label_350fb0;
        case 0x350fb4u: goto label_350fb4;
        case 0x350fb8u: goto label_350fb8;
        case 0x350fbcu: goto label_350fbc;
        default: break;
    }

    ctx->pc = 0x350ee8u;

label_350ee8:
    // 0x350ee8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x350ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_350eec:
    // 0x350eec: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x350eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_350ef0:
    // 0x350ef0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x350ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_350ef4:
    // 0x350ef4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x350ef4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_350ef8:
    // 0x350ef8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x350ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_350efc:
    // 0x350efc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x350efcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_350f00:
    // 0x350f00: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x350f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_350f04:
    // 0x350f04: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x350f04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_350f08:
    // 0x350f08: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x350f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_350f0c:
    // 0x350f0c: 0x26450008  addiu       $a1, $s2, 0x8
    ctx->pc = 0x350f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_350f10:
    // 0x350f10: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x350f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_350f14:
    // 0x350f14: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x350f14u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_350f18:
    // 0x350f18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x350f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_350f1c:
    // 0x350f1c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x350f1cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_350f20:
    // 0x350f20: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x350f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_350f24:
    // 0x350f24: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x350f24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_350f28:
    // 0x350f28: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x350f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_350f2c:
    // 0x350f2c: 0x40f809  jalr        $v0
label_350f30:
    if (ctx->pc == 0x350F30u) {
        ctx->pc = 0x350F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350F2Cu;
        // 0x350f30: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350F34u;
        goto label_350f34;
    }
    ctx->pc = 0x350F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x350F34u);
        ctx->pc = 0x350F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350F2Cu;
        // 0x350f30: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350F2Cu, 0x350F34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x350F34u;
label_350f34:
    // 0x350f34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x350f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_350f38:
    // 0x350f38: 0xc0d3b94  jal         func_34EE50
label_350f3c:
    if (ctx->pc == 0x350F3Cu) {
        ctx->pc = 0x350F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350F38u;
        // 0x350f3c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350F40u;
        goto label_350f40;
    }
    ctx->pc = 0x350F38u;
    SET_GPR_U32(ctx, 31, 0x350F40u);
    ctx->pc = 0x350F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350F38u;
    // 0x350f3c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34EE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34EE50u, 0x350F38u, 0x350F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350F40u;
label_350f40:
    // 0x350f40: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x350f40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_350f44:
    // 0x350f44: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x350f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_350f48:
    // 0x350f48: 0x8c50005c  lw          $s0, 0x5C($v0)
    ctx->pc = 0x350f48u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_350f4c:
    // 0x350f4c: 0x10000003  b           . + 4 + (0x3 << 2)
label_350f50:
    if (ctx->pc == 0x350F50u) {
        ctx->pc = 0x350F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350F4Cu;
        // 0x350f50: 0x8e140014  lw          $s4, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350F54u;
        goto label_350f54;
    }
    ctx->pc = 0x350F4Cu;
    {
        const bool branch_taken_0x350f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350F4Cu;
        // 0x350f50: 0x8e140014  lw          $s4, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350f4c) {
            ctx->pc = 0x350F5Cu;
            goto label_350f5c;
        }
    }
    ctx->pc = 0x350F54u;
label_350f54:
    // 0x350f54: 0x0  nop
    ctx->pc = 0x350f54u;
    // NOP
label_350f58:
    // 0x350f58: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x350f58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_350f5c:
    // 0x350f5c: 0x234102a  slt         $v0, $s1, $s4
    ctx->pc = 0x350f5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_350f60:
    // 0x350f60: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_350f64:
    if (ctx->pc == 0x350F64u) {
        ctx->pc = 0x350F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350F60u;
        // 0x350f64: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350F68u;
        goto label_350f68;
    }
    ctx->pc = 0x350F60u;
    {
        const bool branch_taken_0x350f60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x350F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350F60u;
        // 0x350f64: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350f60) {
            ctx->pc = 0x350F98u;
            goto label_350f98;
        }
    }
    ctx->pc = 0x350F68u;
label_350f68:
    // 0x350f68: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x350f68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_350f6c:
    // 0x350f6c: 0xc116efa  jal         func_45BBE8
label_350f70:
    if (ctx->pc == 0x350F70u) {
        ctx->pc = 0x350F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350F6Cu;
        // 0x350f70: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350F74u;
        goto label_350f74;
    }
    ctx->pc = 0x350F6Cu;
    SET_GPR_U32(ctx, 31, 0x350F74u);
    ctx->pc = 0x350F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350F6Cu;
    // 0x350f70: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x350F6Cu, 0x350F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350F74u;
label_350f74:
    // 0x350f74: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x350f74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_350f78:
    // 0x350f78: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x350f78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_350f7c:
    // 0x350f7c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x350f7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_350f80:
    // 0x350f80: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x350f80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_350f84:
    // 0x350f84: 0xc0f809  jalr        $a2
label_350f88:
    if (ctx->pc == 0x350F88u) {
        ctx->pc = 0x350F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350F84u;
        // 0x350f88: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350F8Cu;
        goto label_350f8c;
    }
    ctx->pc = 0x350F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x350F8Cu);
        ctx->pc = 0x350F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350F84u;
        // 0x350f88: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350F84u, 0x350F8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x350F8Cu;
label_350f8c:
    // 0x350f8c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x350f8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_350f90:
    // 0x350f90: 0x1275fff1  beq         $s3, $s5, . + 4 + (-0xF << 2)
label_350f94:
    if (ctx->pc == 0x350F94u) {
        ctx->pc = 0x350F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350F90u;
        // 0x350f94: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350F98u;
        goto label_350f98;
    }
    ctx->pc = 0x350F90u;
    {
        const bool branch_taken_0x350f90 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 21));
        ctx->pc = 0x350F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350F90u;
        // 0x350f94: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350f90) {
            ctx->pc = 0x350F58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_350f58;
        }
    }
    ctx->pc = 0x350F98u;
label_350f98:
    // 0x350f98: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x350f98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_350f9c:
    // 0x350f9c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x350f9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_350fa0:
    // 0x350fa0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x350fa0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_350fa4:
    // 0x350fa4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x350fa4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_350fa8:
    // 0x350fa8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x350fa8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_350fac:
    // 0x350fac: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x350facu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_350fb0:
    // 0x350fb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x350fb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_350fb4:
    // 0x350fb4: 0x3e00008  jr          $ra
label_350fb8:
    if (ctx->pc == 0x350FB8u) {
        ctx->pc = 0x350FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350FB4u;
        // 0x350fb8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350FBCu;
        goto label_350fbc;
    }
    ctx->pc = 0x350FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x350FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350FB4u;
        // 0x350fb8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x350FBCu;
label_350fbc:
    // 0x350fbc: 0x0  nop
    ctx->pc = 0x350fbcu;
    // NOP
}
