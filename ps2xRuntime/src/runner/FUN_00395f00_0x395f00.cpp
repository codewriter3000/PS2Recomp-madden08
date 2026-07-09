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

// Function: FUN_00395f00
// Address: 0x395f00 - 0x395fbc
void FUN_00395f00_0x395f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00395f00_0x395f00");
#endif

    switch (ctx->pc) {
        case 0x395f00u: goto label_395f00;
        case 0x395f04u: goto label_395f04;
        case 0x395f08u: goto label_395f08;
        case 0x395f0cu: goto label_395f0c;
        case 0x395f10u: goto label_395f10;
        case 0x395f14u: goto label_395f14;
        case 0x395f18u: goto label_395f18;
        case 0x395f1cu: goto label_395f1c;
        case 0x395f20u: goto label_395f20;
        case 0x395f24u: goto label_395f24;
        case 0x395f28u: goto label_395f28;
        case 0x395f2cu: goto label_395f2c;
        case 0x395f30u: goto label_395f30;
        case 0x395f34u: goto label_395f34;
        case 0x395f38u: goto label_395f38;
        case 0x395f3cu: goto label_395f3c;
        case 0x395f40u: goto label_395f40;
        case 0x395f44u: goto label_395f44;
        case 0x395f48u: goto label_395f48;
        case 0x395f4cu: goto label_395f4c;
        case 0x395f50u: goto label_395f50;
        case 0x395f54u: goto label_395f54;
        case 0x395f58u: goto label_395f58;
        case 0x395f5cu: goto label_395f5c;
        case 0x395f60u: goto label_395f60;
        case 0x395f64u: goto label_395f64;
        case 0x395f68u: goto label_395f68;
        case 0x395f6cu: goto label_395f6c;
        case 0x395f70u: goto label_395f70;
        case 0x395f74u: goto label_395f74;
        case 0x395f78u: goto label_395f78;
        case 0x395f7cu: goto label_395f7c;
        case 0x395f80u: goto label_395f80;
        case 0x395f84u: goto label_395f84;
        case 0x395f88u: goto label_395f88;
        case 0x395f8cu: goto label_395f8c;
        case 0x395f90u: goto label_395f90;
        case 0x395f94u: goto label_395f94;
        case 0x395f98u: goto label_395f98;
        case 0x395f9cu: goto label_395f9c;
        case 0x395fa0u: goto label_395fa0;
        case 0x395fa4u: goto label_395fa4;
        case 0x395fa8u: goto label_395fa8;
        case 0x395facu: goto label_395fac;
        case 0x395fb0u: goto label_395fb0;
        case 0x395fb4u: goto label_395fb4;
        case 0x395fb8u: goto label_395fb8;
        default: break;
    }

    ctx->pc = 0x395f00u;

label_395f00:
    // 0x395f00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x395f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_395f04:
    // 0x395f04: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x395f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_395f08:
    // 0x395f08: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x395f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_395f0c:
    // 0x395f0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x395f0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_395f10:
    // 0x395f10: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x395f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_395f14:
    // 0x395f14: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x395f14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_395f18:
    // 0x395f18: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x395f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_395f1c:
    // 0x395f1c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x395f1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_395f20:
    // 0x395f20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x395f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_395f24:
    // 0x395f24: 0xc0df54c  jal         func_37D530
label_395f28:
    if (ctx->pc == 0x395F28u) {
        ctx->pc = 0x395F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395F24u;
        // 0x395f28: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395F2Cu;
        goto label_395f2c;
    }
    ctx->pc = 0x395F24u;
    SET_GPR_U32(ctx, 31, 0x395F2Cu);
    ctx->pc = 0x395F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395F24u;
    // 0x395f28: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x395F24u, 0x395F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395F2Cu;
label_395f2c:
    // 0x395f2c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x395f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_395f30:
    // 0x395f30: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x395f30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_395f34:
    // 0x395f34: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x395f34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_395f38:
    // 0x395f38: 0xa0f809  jalr        $a1
label_395f3c:
    if (ctx->pc == 0x395F3Cu) {
        ctx->pc = 0x395F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395F38u;
        // 0x395f3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395F40u;
        goto label_395f40;
    }
    ctx->pc = 0x395F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x395F40u);
        ctx->pc = 0x395F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395F38u;
        // 0x395f3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395F38u, 0x395F40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395F40u;
label_395f40:
    // 0x395f40: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x395f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_395f44:
    // 0x395f44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x395f44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_395f48:
    // 0x395f48: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x395f48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_395f4c:
    // 0x395f4c: 0x8c66004c  lw          $a2, 0x4C($v1)
    ctx->pc = 0x395f4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_395f50:
    // 0x395f50: 0xc0f809  jalr        $a2
label_395f54:
    if (ctx->pc == 0x395F54u) {
        ctx->pc = 0x395F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395F50u;
        // 0x395f54: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395F58u;
        goto label_395f58;
    }
    ctx->pc = 0x395F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x395F58u);
        ctx->pc = 0x395F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395F50u;
        // 0x395f54: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395F50u, 0x395F58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395F58u;
label_395f58:
    // 0x395f58: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_395f5c:
    if (ctx->pc == 0x395F5Cu) {
        ctx->pc = 0x395F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395F58u;
        // 0x395f5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395F60u;
        goto label_395f60;
    }
    ctx->pc = 0x395F58u;
    {
        const bool branch_taken_0x395f58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x395F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395F58u;
        // 0x395f5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x395f58) {
            ctx->pc = 0x395F9Cu;
            goto label_395f9c;
        }
    }
    ctx->pc = 0x395F60u;
label_395f60:
    // 0x395f60: 0xc0e087e  jal         func_3821F8
label_395f64:
    if (ctx->pc == 0x395F64u) {
        ctx->pc = 0x395F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395F60u;
        // 0x395f64: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395F68u;
        goto label_395f68;
    }
    ctx->pc = 0x395F60u;
    SET_GPR_U32(ctx, 31, 0x395F68u);
    ctx->pc = 0x395F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395F60u;
    // 0x395f64: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x395F60u, 0x395F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395F68u;
label_395f68:
    // 0x395f68: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
label_395f6c:
    if (ctx->pc == 0x395F6Cu) {
        ctx->pc = 0x395F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395F68u;
        // 0x395f6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395F70u;
        goto label_395f70;
    }
    ctx->pc = 0x395F68u;
    {
        const bool branch_taken_0x395f68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x395f68) {
            ctx->pc = 0x395F6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x395F68u;
            // 0x395f6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x395FA0u;
            goto label_395fa0;
        }
    }
    ctx->pc = 0x395F70u;
label_395f70:
    // 0x395f70: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x395f70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_395f74:
    // 0x395f74: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
label_395f78:
    if (ctx->pc == 0x395F78u) {
        ctx->pc = 0x395F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395F74u;
        // 0x395f78: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395F7Cu;
        goto label_395f7c;
    }
    ctx->pc = 0x395F74u;
    {
        const bool branch_taken_0x395f74 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x395F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395F74u;
        // 0x395f78: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x395f74) {
            ctx->pc = 0x395F84u;
            goto label_395f84;
        }
    }
    ctx->pc = 0x395F7Cu;
label_395f7c:
    // 0x395f7c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x395f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_395f80:
    // 0x395f80: 0x24450708  addiu       $a1, $v0, 0x708
    ctx->pc = 0x395f80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
label_395f84:
    // 0x395f84: 0xc117104  jal         func_45C410
label_395f88:
    if (ctx->pc == 0x395F88u) {
        ctx->pc = 0x395F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395F84u;
        // 0x395f88: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395F8Cu;
        goto label_395f8c;
    }
    ctx->pc = 0x395F84u;
    SET_GPR_U32(ctx, 31, 0x395F8Cu);
    ctx->pc = 0x395F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395F84u;
    // 0x395f88: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x395F84u, 0x395F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395F8Cu;
label_395f8c:
    // 0x395f8c: 0xc1eb99e  jal         func_7AE678
label_395f90:
    if (ctx->pc == 0x395F90u) {
        ctx->pc = 0x395F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395F8Cu;
        // 0x395f90: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395F94u;
        goto label_395f94;
    }
    ctx->pc = 0x395F8Cu;
    SET_GPR_U32(ctx, 31, 0x395F94u);
    ctx->pc = 0x395F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395F8Cu;
    // 0x395f90: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x395F8Cu, 0x395F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395F94u;
label_395f94:
    // 0x395f94: 0x10000003  b           . + 4 + (0x3 << 2)
label_395f98:
    if (ctx->pc == 0x395F98u) {
        ctx->pc = 0x395F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395F94u;
        // 0x395f98: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395F9Cu;
        goto label_395f9c;
    }
    ctx->pc = 0x395F94u;
    {
        const bool branch_taken_0x395f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x395F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395F94u;
        // 0x395f98: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x395f94) {
            ctx->pc = 0x395FA4u;
            goto label_395fa4;
        }
    }
    ctx->pc = 0x395F9Cu;
label_395f9c:
    // 0x395f9c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x395f9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_395fa0:
    // 0x395fa0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x395fa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_395fa4:
    // 0x395fa4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x395fa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_395fa8:
    // 0x395fa8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x395fa8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_395fac:
    // 0x395fac: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x395facu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_395fb0:
    // 0x395fb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x395fb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_395fb4:
    // 0x395fb4: 0x3e00008  jr          $ra
label_395fb8:
    if (ctx->pc == 0x395FB8u) {
        ctx->pc = 0x395FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395FB4u;
        // 0x395fb8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395FBCu;
        goto label_fallthrough_0x395fb4;
    }
    ctx->pc = 0x395FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x395FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395FB4u;
        // 0x395fb8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x395fb4:
    ctx->pc = 0x395FBCu;
}
