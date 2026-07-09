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

// Function: sub_006A6EC0
// Address: 0x6a6ec0 - 0x6a7340
void sub_006A6EC0_0x6a6ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A6EC0_0x6a6ec0");
#endif

    switch (ctx->pc) {
        case 0x6a6f74u: goto label_6a6f74;
        case 0x6a6f84u: goto label_6a6f84;
        case 0x6a6fd4u: goto label_6a6fd4;
        case 0x6a6fe0u: goto label_6a6fe0;
        case 0x6a6fecu: goto label_6a6fec;
        case 0x6a7010u: goto label_6a7010;
        case 0x6a7030u: goto label_6a7030;
        case 0x6a70ccu: goto label_6a70cc;
        case 0x6a70e8u: goto label_6a70e8;
        case 0x6a70f4u: goto label_6a70f4;
        case 0x6a7100u: goto label_6a7100;
        case 0x6a711cu: goto label_6a711c;
        case 0x6a715cu: goto label_6a715c;
        case 0x6a7168u: goto label_6a7168;
        case 0x6a7174u: goto label_6a7174;
        case 0x6a71c0u: goto label_6a71c0;
        case 0x6a71e8u: goto label_6a71e8;
        case 0x6a727cu: goto label_6a727c;
        case 0x6a7288u: goto label_6a7288;
        case 0x6a72acu: goto label_6a72ac;
        case 0x6a72ccu: goto label_6a72cc;
        case 0x6a72e4u: goto label_6a72e4;
        case 0x6a72f0u: goto label_6a72f0;
        case 0x6a730cu: goto label_6a730c;
        default: break;
    }

    ctx->pc = 0x6a6ec0u;

    // 0x6a6ec0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x6a6ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x6a6ec4: 0x2c820005  sltiu       $v0, $a0, 0x5
    ctx->pc = 0x6a6ec4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6a6ec8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x6a6ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x6a6ecc: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x6a6eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x6a6ed0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6a6ed0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6ed4: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x6a6ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x6a6ed8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x6a6ed8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6edc: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6a6edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x6a6ee0: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x6a6ee0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6ee4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x6a6ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x6a6ee8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x6a6ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x6a6eec: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x6a6eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x6a6ef0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x6a6ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x6a6ef4: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x6a6ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x6a6ef8: 0x10400104  beqz        $v0, . + 4 + (0x104 << 2)
    ctx->pc = 0x6A6EF8u;
    {
        const bool branch_taken_0x6a6ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6EF8u;
        // 0x6a6efc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6ef8) {
            ctx->pc = 0x6A730Cu;
            goto label_6a730c;
        }
    }
    ctx->pc = 0x6A6F00u;
    // 0x6a6f00: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a6f00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a6f04: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6a6f04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6a6f08: 0x24421470  addiu       $v0, $v0, 0x1470
    ctx->pc = 0x6a6f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5232));
    // 0x6a6f0c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a6f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a6f10: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6a6f10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a6f14: 0x800008  jr          $a0
    ctx->pc = 0x6A6F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6A6F1Cu: goto label_6a6f1c;
            case 0x6A6F8Cu: goto label_6a6f8c;
            case 0x6A7038u: goto label_6a7038;
            case 0x6A7124u: goto label_6a7124;
            case 0x6A72F8u: goto label_6a72f8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A6F14u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6A6F1Cu;
label_6a6f1c:
    // 0x6a6f1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a6f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a6f20: 0x16420008  bne         $s2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6A6F20u;
    {
        const bool branch_taken_0x6a6f20 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A6F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6F20u;
        // 0x6a6f24: 0x3c160087  lui         $s6, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6f20) {
            ctx->pc = 0x6A6F44u;
            goto label_6a6f44;
        }
    }
    ctx->pc = 0x6A6F28u;
    // 0x6a6f28: 0x96c2bc50  lhu         $v0, -0x43B0($s6)
    ctx->pc = 0x6a6f28u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 4294949968)));
    // 0x6a6f2c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6a6f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6a6f30: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x6a6f30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6a6f34: 0x2c6300cb  sltiu       $v1, $v1, 0xCB
    ctx->pc = 0x6a6f34u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)203) ? 1 : 0);
    // 0x6a6f38: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x6A6F38u;
    {
        const bool branch_taken_0x6a6f38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A6F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6F38u;
        // 0x6a6f3c: 0xa6c2bc50  sh          $v0, -0x43B0($s6) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 22), 4294949968), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6f38) {
            ctx->pc = 0x6A6F44u;
            goto label_6a6f44;
        }
    }
    ctx->pc = 0x6A6F40u;
    // 0x6a6f40: 0xa6c0bc50  sh          $zero, -0x43B0($s6)
    ctx->pc = 0x6a6f40u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 4294949968), (uint16_t)GPR_U32(ctx, 0));
label_6a6f44:
    // 0x6a6f44: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6a6f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6a6f48: 0x16420008  bne         $s2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6A6F48u;
    {
        const bool branch_taken_0x6a6f48 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A6F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6F48u;
        // 0x6a6f4c: 0x96c2bc50  lhu         $v0, -0x43B0($s6) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 4294949968)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6f48) {
            ctx->pc = 0x6A6F6Cu;
            goto label_6a6f6c;
        }
    }
    ctx->pc = 0x6A6F50u;
    // 0x6a6f50: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6A6F50u;
    {
        const bool branch_taken_0x6a6f50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A6F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6F50u;
        // 0x6a6f54: 0x96c2bc50  lhu         $v0, -0x43B0($s6) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 4294949968)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6f50) {
            ctx->pc = 0x6A6F64u;
            goto label_6a6f64;
        }
    }
    ctx->pc = 0x6A6F58u;
    // 0x6a6f58: 0x240200cb  addiu       $v0, $zero, 0xCB
    ctx->pc = 0x6a6f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 203));
    // 0x6a6f5c: 0xa6c2bc50  sh          $v0, -0x43B0($s6)
    ctx->pc = 0x6a6f5cu;
    WRITE16(ADD32(GPR_U32(ctx, 22), 4294949968), (uint16_t)GPR_U32(ctx, 2));
    // 0x6a6f60: 0x96c2bc50  lhu         $v0, -0x43B0($s6)
    ctx->pc = 0x6a6f60u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 4294949968)));
label_6a6f64:
    // 0x6a6f64: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6a6f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6a6f68: 0xa6c2bc50  sh          $v0, -0x43B0($s6)
    ctx->pc = 0x6a6f68u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 4294949968), (uint16_t)GPR_U32(ctx, 2));
label_6a6f6c:
    // 0x6a6f6c: 0xc1a9b0e  jal         func_6A6C38
    ctx->pc = 0x6A6F6Cu;
    SET_GPR_U32(ctx, 31, 0x6A6F74u);
    ctx->pc = 0x6A6F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6F6Cu;
    // 0x6a6f70: 0x96c4bc50  lhu         $a0, -0x43B0($s6) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 4294949968)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A6C38u, 0x6A6F6Cu, 0x6A6F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6F74u;
label_6a6f74:
    // 0x6a6f74: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x6a6f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6f78: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6a6f78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6f7c: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6A6F7Cu;
    SET_GPR_U32(ctx, 31, 0x6A6F84u);
    ctx->pc = 0x6A6F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6F7Cu;
    // 0x6a6f80: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6A6F7Cu, 0x6A6F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6F84u;
label_6a6f84:
    // 0x6a6f84: 0x100000e2  b           . + 4 + (0xE2 << 2)
    ctx->pc = 0x6A6F84u;
    {
        const bool branch_taken_0x6a6f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6F84u;
        // 0x6a6f88: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6f84) {
            ctx->pc = 0x6A7310u;
            goto label_6a7310;
        }
    }
    ctx->pc = 0x6A6F8Cu;
label_6a6f8c:
    // 0x6a6f8c: 0x12400018  beqz        $s2, . + 4 + (0x18 << 2)
    ctx->pc = 0x6A6F8Cu;
    {
        const bool branch_taken_0x6a6f8c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6F8Cu;
        // 0x6a6f90: 0x3c160087  lui         $s6, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6f8c) {
            ctx->pc = 0x6A6FF0u;
            goto label_6a6ff0;
        }
    }
    ctx->pc = 0x6A6F94u;
    // 0x6a6f94: 0x26d0bc50  addiu       $s0, $s6, -0x43B0
    ctx->pc = 0x6a6f94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 4294949968));
    // 0x6a6f98: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x6a6f98u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x6a6f9c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x6a6f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6a6fa0: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x6a6fa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x6a6fa4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6a6fa4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6a6fa8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6A6FA8u;
    {
        const bool branch_taken_0x6a6fa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A6FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6FA8u;
        // 0x6a6fac: 0xa6030002  sh          $v1, 0x2($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6fa8) {
            ctx->pc = 0x6A6FB4u;
            goto label_6a6fb4;
        }
    }
    ctx->pc = 0x6A6FB0u;
    // 0x6a6fb0: 0xa6000002  sh          $zero, 0x2($s0)
    ctx->pc = 0x6a6fb0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 0));
label_6a6fb4:
    // 0x6a6fb4: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x6a6fb4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6a6fb8: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6a6fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6a6fbc: 0x2463bd00  addiu       $v1, $v1, -0x4300
    ctx->pc = 0x6a6fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950144));
    // 0x6a6fc0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6a6fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a6fc4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x6a6fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x6a6fc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6a6fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6a6fcc: 0xc1ea9d4  jal         func_7AA750
    ctx->pc = 0x6A6FCCu;
    SET_GPR_U32(ctx, 31, 0x6A6FD4u);
    ctx->pc = 0x6A6FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6FCCu;
    // 0x6a6fd0: 0x94450000  lhu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA750u, 0x6A6FCCu, 0x6A6FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6FD4u;
label_6a6fd4:
    // 0x6a6fd4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6a6fd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6fd8: 0xc1a9b88  jal         func_6A6E20
    ctx->pc = 0x6A6FD8u;
    SET_GPR_U32(ctx, 31, 0x6A6FE0u);
    ctx->pc = 0x6A6FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6FD8u;
    // 0x6a6fdc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A6E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A6E20u, 0x6A6FD8u, 0x6A6FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6FE0u;
label_6a6fe0:
    // 0x6a6fe0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6a6fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6fe4: 0xc1a9b98  jal         func_6A6E60
    ctx->pc = 0x6A6FE4u;
    SET_GPR_U32(ctx, 31, 0x6A6FECu);
    ctx->pc = 0x6A6FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6FE4u;
    // 0x6a6fe8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A6E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A6E60u, 0x6A6FE4u, 0x6A6FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6FECu;
label_6a6fec:
    // 0x6a6fec: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x6a6fecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
label_6a6ff0:
    // 0x6a6ff0: 0x26d6bc50  addiu       $s6, $s6, -0x43B0
    ctx->pc = 0x6a6ff0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294949968));
    // 0x6a6ff4: 0x96c20002  lhu         $v0, 0x2($s6)
    ctx->pc = 0x6a6ff4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x6a6ff8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6A6FF8u;
    {
        const bool branch_taken_0x6a6ff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6FF8u;
        // 0x6a6ffc: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6ff8) {
            ctx->pc = 0x6A701Cu;
            goto label_6a701c;
        }
    }
    ctx->pc = 0x6A7000u;
    // 0x6a7000: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x6a7000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7004: 0x24a58c98  addiu       $a1, $a1, -0x7368
    ctx->pc = 0x6a7004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937752));
    // 0x6a7008: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6A7008u;
    SET_GPR_U32(ctx, 31, 0x6A7010u);
    ctx->pc = 0x6A700Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7008u;
    // 0x6a700c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6A7008u, 0x6A7010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7010u;
label_6a7010:
    // 0x6a7010: 0x96c30004  lhu         $v1, 0x4($s6)
    ctx->pc = 0x6a7010u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x6a7014: 0x100000a6  b           . + 4 + (0xA6 << 2)
    ctx->pc = 0x6A7014u;
    {
        const bool branch_taken_0x6a7014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A7018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7014u;
        // 0x6a7018: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7014) {
            ctx->pc = 0x6A72B0u;
            goto label_6a72b0;
        }
    }
    ctx->pc = 0x6A701Cu;
label_6a701c:
    // 0x6a701c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6a701cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6a7020: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x6a7020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7024: 0x24a58ca0  addiu       $a1, $a1, -0x7360
    ctx->pc = 0x6a7024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937760));
    // 0x6a7028: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6A7028u;
    SET_GPR_U32(ctx, 31, 0x6A7030u);
    ctx->pc = 0x6A702Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7028u;
    // 0x6a702c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6A7028u, 0x6A7030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7030u;
label_6a7030:
    // 0x6a7030: 0x100000ad  b           . + 4 + (0xAD << 2)
    ctx->pc = 0x6A7030u;
    {
        const bool branch_taken_0x6a7030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A7034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7030u;
        // 0x6a7034: 0x3404ffff  ori         $a0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7030) {
            ctx->pc = 0x6A72E8u;
            goto label_6a72e8;
        }
    }
    ctx->pc = 0x6A7038u;
label_6a7038:
    // 0x6a7038: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6a7038u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6a703c: 0x2464bc50  addiu       $a0, $v1, -0x43B0
    ctx->pc = 0x6a703cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949968));
    // 0x6a7040: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x6a7040u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x86BC52u));
    // 0x6a7044: 0x104000a3  beqz        $v0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x6A7044u;
    {
        const bool branch_taken_0x6a7044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A7048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7044u;
        // 0x6a7048: 0x60b02d  daddu       $s6, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7044) {
            ctx->pc = 0x6A72D4u;
            goto label_6a72d4;
        }
    }
    ctx->pc = 0x6A704Cu;
    // 0x6a704c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a704cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a7050: 0x16420009  bne         $s2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6A7050u;
    {
        const bool branch_taken_0x6a7050 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A7054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7050u;
        // 0x6a7054: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7050) {
            ctx->pc = 0x6A7078u;
            goto label_6a7078;
        }
    }
    ctx->pc = 0x6A7058u;
    // 0x6a7058: 0x94820004  lhu         $v0, 0x4($a0)
    ctx->pc = 0x6a7058u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x6a705c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6a705cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6a7060: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x6a7060u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6a7064: 0x2c630015  sltiu       $v1, $v1, 0x15
    ctx->pc = 0x6a7064u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x6a7068: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x6A7068u;
    {
        const bool branch_taken_0x6a7068 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A706Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7068u;
        // 0x6a706c: 0xa4820004  sh          $v0, 0x4($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7068) {
            ctx->pc = 0x6A7074u;
            goto label_6a7074;
        }
    }
    ctx->pc = 0x6A7070u;
    // 0x6a7070: 0xa4800004  sh          $zero, 0x4($a0)
    ctx->pc = 0x6a7070u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 0));
label_6a7074:
    // 0x6a7074: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6a7074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_6a7078:
    // 0x6a7078: 0x5642000b  bnel        $s2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6A7078u;
    {
        const bool branch_taken_0x6a7078 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x6a7078) {
            ctx->pc = 0x6A707Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A7078u;
            // 0x6a707c: 0x26d6bc50  addiu       $s6, $s6, -0x43B0 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294949968));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A70A8u;
            goto label_6a70a8;
        }
    }
    ctx->pc = 0x6A7080u;
    // 0x6a7080: 0x26c3bc50  addiu       $v1, $s6, -0x43B0
    ctx->pc = 0x6a7080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 4294949968));
    // 0x6a7084: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x6a7084u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6a7088: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6A7088u;
    {
        const bool branch_taken_0x6a7088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a7088) {
            ctx->pc = 0x6A708Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A7088u;
            // 0x6a708c: 0x94620004  lhu         $v0, 0x4($v1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A709Cu;
            goto label_6a709c;
        }
    }
    ctx->pc = 0x6A7090u;
    // 0x6a7090: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x6a7090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x6a7094: 0xa4620004  sh          $v0, 0x4($v1)
    ctx->pc = 0x6a7094u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x6a7098: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x6a7098u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
label_6a709c:
    // 0x6a709c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6a709cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6a70a0: 0xa4620004  sh          $v0, 0x4($v1)
    ctx->pc = 0x6a70a0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x6a70a4: 0x26d6bc50  addiu       $s6, $s6, -0x43B0
    ctx->pc = 0x6a70a4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294949968));
label_6a70a8:
    // 0x6a70a8: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6a70a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6a70ac: 0x96c20004  lhu         $v0, 0x4($s6)
    ctx->pc = 0x6a70acu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x6a70b0: 0x2470bd00  addiu       $s0, $v1, -0x4300
    ctx->pc = 0x6a70b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950144));
    // 0x6a70b4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x6a70b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a70b8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6a70b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a70bc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x6a70bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x6a70c0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x6a70c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6a70c4: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6A70C4u;
    SET_GPR_U32(ctx, 31, 0x6A70CCu);
    ctx->pc = 0x6A70C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A70C4u;
    // 0x6a70c8: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6A70C4u, 0x6A70CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A70CCu;
label_6a70cc:
    // 0x6a70cc: 0x1240000d  beqz        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x6A70CCu;
    {
        const bool branch_taken_0x6a70cc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A70D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A70CCu;
        // 0x6a70d0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a70cc) {
            ctx->pc = 0x6A7104u;
            goto label_6a7104;
        }
    }
    ctx->pc = 0x6A70D4u;
    // 0x6a70d4: 0x96c20004  lhu         $v0, 0x4($s6)
    ctx->pc = 0x6a70d4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x6a70d8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x6a70d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x6a70dc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6a70dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6a70e0: 0xc1ea9d4  jal         func_7AA750
    ctx->pc = 0x6A70E0u;
    SET_GPR_U32(ctx, 31, 0x6A70E8u);
    ctx->pc = 0x6A70E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A70E0u;
    // 0x6a70e4: 0x94450000  lhu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA750u, 0x6A70E0u, 0x6A70E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A70E8u;
label_6a70e8:
    // 0x6a70e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6a70e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a70ec: 0xc1a9b88  jal         func_6A6E20
    ctx->pc = 0x6A70ECu;
    SET_GPR_U32(ctx, 31, 0x6A70F4u);
    ctx->pc = 0x6A70F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A70ECu;
    // 0x6a70f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A6E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A6E20u, 0x6A70ECu, 0x6A70F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A70F4u;
label_6a70f4:
    // 0x6a70f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6a70f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a70f8: 0xc1a9b98  jal         func_6A6E60
    ctx->pc = 0x6A70F8u;
    SET_GPR_U32(ctx, 31, 0x6A7100u);
    ctx->pc = 0x6A70FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A70F8u;
    // 0x6a70fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A6E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A6E60u, 0x6A70F8u, 0x6A7100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7100u;
label_6a7100:
    // 0x6a7100: 0xa6c20006  sh          $v0, 0x6($s6)
    ctx->pc = 0x6a7100u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 6), (uint16_t)GPR_U32(ctx, 2));
label_6a7104:
    // 0x6a7104: 0x96c20004  lhu         $v0, 0x4($s6)
    ctx->pc = 0x6a7104u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x6a7108: 0x96c50006  lhu         $a1, 0x6($s6)
    ctx->pc = 0x6a7108u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 6)));
    // 0x6a710c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x6a710cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x6a7110: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6a7110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6a7114: 0xc127a96  jal         func_49EA58
    ctx->pc = 0x6A7114u;
    SET_GPR_U32(ctx, 31, 0x6A711Cu);
    ctx->pc = 0x6A7118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7114u;
    // 0x6a7118: 0x94440000  lhu         $a0, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EA58u, 0x6A7114u, 0x6A711Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A711Cu;
label_6a711c:
    // 0x6a711c: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x6A711Cu;
    {
        const bool branch_taken_0x6a711c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A7120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A711Cu;
        // 0x6a7120: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a711c) {
            ctx->pc = 0x6A7310u;
            goto label_6a7310;
        }
    }
    ctx->pc = 0x6A7124u;
label_6a7124:
    // 0x6a7124: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6a7124u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6a7128: 0x2470bc50  addiu       $s0, $v1, -0x43B0
    ctx->pc = 0x6a7128u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949968));
    // 0x6a712c: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x6a712cu;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x86BC52u));
    // 0x6a7130: 0x10400068  beqz        $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x6A7130u;
    {
        const bool branch_taken_0x6a7130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A7134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7130u;
        // 0x6a7134: 0x60b02d  daddu       $s6, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7130) {
            ctx->pc = 0x6A72D4u;
            goto label_6a72d4;
        }
    }
    ctx->pc = 0x6A7138u;
    // 0x6a7138: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x6a7138u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6a713c: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6a713cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6a7140: 0x60f02d  daddu       $fp, $v1, $zero
    ctx->pc = 0x6a7140u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7144: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6a7144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a7148: 0x2463bd00  addiu       $v1, $v1, -0x4300
    ctx->pc = 0x6a7148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950144));
    // 0x6a714c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x6a714cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x6a7150: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6a7150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6a7154: 0xc1ea9d4  jal         func_7AA750
    ctx->pc = 0x6A7154u;
    SET_GPR_U32(ctx, 31, 0x6A715Cu);
    ctx->pc = 0x6A7158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7154u;
    // 0x6a7158: 0x94450000  lhu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA750u, 0x6A7154u, 0x6A715Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A715Cu;
label_6a715c:
    // 0x6a715c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6a715cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7160: 0xc1a9b88  jal         func_6A6E20
    ctx->pc = 0x6A7160u;
    SET_GPR_U32(ctx, 31, 0x6A7168u);
    ctx->pc = 0x6A7164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7160u;
    // 0x6a7164: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A6E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A6E20u, 0x6A7160u, 0x6A7168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7168u;
label_6a7168:
    // 0x6a7168: 0x96050006  lhu         $a1, 0x6($s0)
    ctx->pc = 0x6a7168u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x6a716c: 0xc1a9b9e  jal         func_6A6E78
    ctx->pc = 0x6A716Cu;
    SET_GPR_U32(ctx, 31, 0x6A7174u);
    ctx->pc = 0x6A7170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A716Cu;
    // 0x6a7170: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A6E78u, 0x6A716Cu, 0x6A7174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7174u;
label_6a7174:
    // 0x6a7174: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6a7174u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7178: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a7178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a717c: 0x16420007  bne         $s2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6A717Cu;
    {
        const bool branch_taken_0x6a717c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A7180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A717Cu;
        // 0x6a7180: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a717c) {
            ctx->pc = 0x6A719Cu;
            goto label_6a719c;
        }
    }
    ctx->pc = 0x6A7184u;
    // 0x6a7184: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x6a7184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6a7188: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x6a7188u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6a718c: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x6a718cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x6a7190: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x6a7190u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6a7194: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x6a7194u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x6a7198: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6a7198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_6a719c:
    // 0x6a719c: 0x56420006  bnel        $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6A719Cu;
    {
        const bool branch_taken_0x6a719c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x6a719c) {
            ctx->pc = 0x6A71A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A719Cu;
            // 0x6a71a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A71B8u;
            goto label_6a71b8;
        }
    }
    ctx->pc = 0x6A71A4u;
    // 0x6a71a4: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6A71A4u;
    {
        const bool branch_taken_0x6a71a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a71a4) {
            ctx->pc = 0x6A71A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A71A4u;
            // 0x6a71a8: 0x96300000  lhu         $s0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A71ACu;
            goto label_6a71ac;
        }
    }
    ctx->pc = 0x6A71ACu;
label_6a71ac:
    // 0x6a71ac: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x6a71acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x6a71b0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x6a71b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6a71b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6a71b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6a71b8:
    // 0x6a71b8: 0xc1a9b98  jal         func_6A6E60
    ctx->pc = 0x6A71B8u;
    SET_GPR_U32(ctx, 31, 0x6A71C0u);
    ctx->pc = 0x6A71BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A71B8u;
    // 0x6a71bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A6E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A6E60u, 0x6A71B8u, 0x6A71C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A71C0u;
label_6a71c0:
    // 0x6a71c0: 0x26c4bc50  addiu       $a0, $s6, -0x43B0
    ctx->pc = 0x6a71c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294949968));
    // 0x6a71c4: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x6a71c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x6a71c8: 0xa4820006  sh          $v0, 0x6($a0)
    ctx->pc = 0x6a71c8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x6a71cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6a71ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a71d0: 0x2231021  addu        $v0, $s1, $v1
    ctx->pc = 0x6a71d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x6a71d4: 0x94440006  lhu         $a0, 0x6($v0)
    ctx->pc = 0x6a71d4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x6a71d8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6a71d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a71dc: 0x8c700008  lw          $s0, 0x8($v1)
    ctx->pc = 0x6a71dcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6a71e0: 0xc1e9ec6  jal         func_7A7B18
    ctx->pc = 0x6A71E0u;
    SET_GPR_U32(ctx, 31, 0x6A71E8u);
    ctx->pc = 0x6A71E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A71E0u;
    // 0x6a71e4: 0x30847fff  andi        $a0, $a0, 0x7FFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32767);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7B18u, 0x6A71E0u, 0x6A71E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A71E8u;
label_6a71e8:
    // 0x6a71e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6a71e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a71ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6a71ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a71f0: 0x9082000a  lbu         $v0, 0xA($a0)
    ctx->pc = 0x6a71f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x6a71f4: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6A71F4u;
    {
        const bool branch_taken_0x6a71f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6a71f4) {
            ctx->pc = 0x6A71F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A71F4u;
            // 0x6a71f8: 0x24910008  addiu       $s1, $a0, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A7208u;
            goto label_6a7208;
        }
    }
    ctx->pc = 0x6A71FCu;
    // 0x6a71fc: 0x2491001c  addiu       $s1, $a0, 0x1C
    ctx->pc = 0x6a71fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
    // 0x6a7200: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6A7200u;
    {
        const bool branch_taken_0x6a7200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A7204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7200u;
        // 0x6a7204: 0x24820008  addiu       $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7200) {
            ctx->pc = 0x6A720Cu;
            goto label_6a720c;
        }
    }
    ctx->pc = 0x6A7208u;
label_6a7208:
    // 0x6a7208: 0x2482001c  addiu       $v0, $a0, 0x1C
    ctx->pc = 0x6a7208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
label_6a720c:
    // 0x6a720c: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x6a720cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6a7210: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6a7210u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6a7214: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x6a7214u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x6a7218: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6a7218u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6a721c: 0x92100004  lbu         $s0, 0x4($s0)
    ctx->pc = 0x6a721cu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6a7220: 0x26d6bc50  addiu       $s6, $s6, -0x43B0
    ctx->pc = 0x6a7220u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294949968));
    // 0x6a7224: 0x90520003  lbu         $s2, 0x3($v0)
    ctx->pc = 0x6a7224u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x6a7228: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6a7228u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6a722c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x6a722cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x6a7230: 0x2e020010  sltiu       $v0, $s0, 0x10
    ctx->pc = 0x6a7230u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x6a7234: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x6a7234u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x6a7238: 0xc62c000c  lwc1        $f12, 0xC($s1)
    ctx->pc = 0x6a7238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6a723c: 0x96d50006  lhu         $s5, 0x6($s6)
    ctx->pc = 0x6a723cu;
    SET_GPR_U32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 6)));
    // 0x6a7240: 0x2463bdb8  addiu       $v1, $v1, -0x4248
    ctx->pc = 0x6a7240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950328));
    // 0x6a7244: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6a7244u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x6a7248: 0x44140800  mfc1        $s4, $f1
    ctx->pc = 0x6a7248u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 20, bits); }
    // 0x6a724c: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x6a724cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6a7250: 0x46006307  neg.s       $f12, $f12
    ctx->pc = 0x6a7250u;
    ctx->f[12] = FPU_NEG_S(ctx->f[12]);
    // 0x6a7254: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6a7254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6a7258: 0x2442bda8  addiu       $v0, $v0, -0x4258
    ctx->pc = 0x6a7258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950312));
    // 0x6a725c: 0x129080  sll         $s2, $s2, 2
    ctx->pc = 0x6a725cu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x6a7260: 0x3c13008e  lui         $s3, 0x8E
    ctx->pc = 0x6a7260u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)142 << 16));
    // 0x6a7264: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x6a7264u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x6a7268: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x6a7268u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x6a726c: 0x3294ffff  andi        $s4, $s4, 0xFFFF
    ctx->pc = 0x6a726cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    // 0x6a7270: 0x26731438  addiu       $s3, $s3, 0x1438
    ctx->pc = 0x6a7270u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 5176));
    // 0x6a7274: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x6A7274u;
    SET_GPR_U32(ctx, 31, 0x6A727Cu);
    ctx->pc = 0x6A7278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7274u;
    // 0x6a7278: 0x32b51fff  andi        $s5, $s5, 0x1FFF (Delay Slot)
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)8191);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x6A7274u, 0x6A727Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A727Cu;
label_6a727c:
    // 0x6a727c: 0xc62c0008  lwc1        $f12, 0x8($s1)
    ctx->pc = 0x6a727cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6a7280: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x6A7280u;
    SET_GPR_U32(ctx, 31, 0x6A7288u);
    ctx->pc = 0x6A7284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7280u;
    // 0x6a7284: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x6A7280u, 0x6A7288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7288u;
label_6a7288:
    // 0x6a7288: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x6a7288u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6a728c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x6a728cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7290: 0x8e480000  lw          $t0, 0x0($s2)
    ctx->pc = 0x6a7290u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6a7294: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6a7294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7298: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x6a7298u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a729c: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x6a729cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a72a0: 0x280582d  daddu       $t3, $s4, $zero
    ctx->pc = 0x6a72a0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a72a4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6A72A4u;
    SET_GPR_U32(ctx, 31, 0x6A72ACu);
    ctx->pc = 0x6A72A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A72A4u;
    // 0x6a72a8: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6A72A4u, 0x6A72ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A72ACu;
label_6a72ac:
    // 0x6a72ac: 0x96c30004  lhu         $v1, 0x4($s6)
    ctx->pc = 0x6a72acu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 4)));
label_6a72b0:
    // 0x6a72b0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6a72b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6a72b4: 0x2442bd00  addiu       $v0, $v0, -0x4300
    ctx->pc = 0x6a72b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950144));
    // 0x6a72b8: 0x96c50006  lhu         $a1, 0x6($s6)
    ctx->pc = 0x6a72b8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 6)));
    // 0x6a72bc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x6a72bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x6a72c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a72c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a72c4: 0xc127a96  jal         func_49EA58
    ctx->pc = 0x6A72C4u;
    SET_GPR_U32(ctx, 31, 0x6A72CCu);
    ctx->pc = 0x6A72C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A72C4u;
    // 0x6a72c8: 0x94640000  lhu         $a0, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EA58u, 0x6A72C4u, 0x6A72CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A72CCu;
label_6a72cc:
    // 0x6a72cc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6A72CCu;
    {
        const bool branch_taken_0x6a72cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A72D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A72CCu;
        // 0x6a72d0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a72cc) {
            ctx->pc = 0x6A7310u;
            goto label_6a7310;
        }
    }
    ctx->pc = 0x6A72D4u;
label_6a72d4:
    // 0x6a72d4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6a72d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6a72d8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x6a72d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a72dc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6A72DCu;
    SET_GPR_U32(ctx, 31, 0x6A72E4u);
    ctx->pc = 0x6A72E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A72DCu;
    // 0x6a72e0: 0x24a58ca0  addiu       $a1, $a1, -0x7360 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6A72DCu, 0x6A72E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A72E4u;
label_6a72e4:
    // 0x6a72e4: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x6a72e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_6a72e8:
    // 0x6a72e8: 0xc127a96  jal         func_49EA58
    ctx->pc = 0x6A72E8u;
    SET_GPR_U32(ctx, 31, 0x6A72F0u);
    ctx->pc = 0x6A72ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A72E8u;
    // 0x6a72ec: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EA58u, 0x6A72E8u, 0x6A72F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A72F0u;
label_6a72f0:
    // 0x6a72f0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6A72F0u;
    {
        const bool branch_taken_0x6a72f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A72F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A72F0u;
        // 0x6a72f4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a72f0) {
            ctx->pc = 0x6A7310u;
            goto label_6a7310;
        }
    }
    ctx->pc = 0x6A72F8u;
label_6a72f8:
    // 0x6a72f8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a72f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a72fc: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x6a72fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7300: 0x24a51460  addiu       $a1, $a1, 0x1460
    ctx->pc = 0x6a7300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5216));
    // 0x6a7304: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6A7304u;
    SET_GPR_U32(ctx, 31, 0x6A730Cu);
    ctx->pc = 0x6A7308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7304u;
    // 0x6a7308: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6A7304u, 0x6A730Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A730Cu;
label_6a730c:
    // 0x6a730c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x6a730cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_6a7310:
    // 0x6a7310: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x6a7310u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6a7314: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x6a7314u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6a7318: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x6a7318u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6a731c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x6a731cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6a7320: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x6a7320u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6a7324: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x6a7324u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a7328: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x6a7328u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a732c: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x6a732cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a7330: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a7330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a7334: 0x3e00008  jr          $ra
    ctx->pc = 0x6A7334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A7338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7334u;
        // 0x6a7338: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A7334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A733Cu;
    // 0x6a733c: 0x0  nop
    ctx->pc = 0x6a733cu;
    // NOP
}
