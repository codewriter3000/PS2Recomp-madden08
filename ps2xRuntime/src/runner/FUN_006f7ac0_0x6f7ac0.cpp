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

// Function: FUN_006f7ac0
// Address: 0x6f7ac0 - 0x6f7c58
void FUN_006f7ac0_0x6f7ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f7ac0_0x6f7ac0");
#endif

    switch (ctx->pc) {
        case 0x6f7b24u: goto label_6f7b24;
        case 0x6f7b40u: goto label_6f7b40;
        case 0x6f7ba0u: goto label_6f7ba0;
        case 0x6f7bc8u: goto label_6f7bc8;
        case 0x6f7bf8u: goto label_6f7bf8;
        default: break;
    }

    ctx->pc = 0x6f7ac0u;

    // 0x6f7ac0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x6f7ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x6f7ac4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6f7ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6f7ac8: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x6f7ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x6f7acc: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x6f7accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x6f7ad0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6f7ad0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7ad4: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x6f7ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x6f7ad8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6f7ad8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7adc: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x6f7adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x6f7ae0: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x6f7ae0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7ae4: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x6f7ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x6f7ae8: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x6f7ae8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7aec: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6f7aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x6f7af0: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x6f7af0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7af4: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x6f7af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x6f7af8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x6f7af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x6f7afc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x6f7afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x6f7b00: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x6f7b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x6f7b04: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F7B04u;
    {
        const bool branch_taken_0x6f7b04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7B04u;
        // 0x6f7b08: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7b04) {
            ctx->pc = 0x6F7B14u;
            goto label_6f7b14;
        }
    }
    ctx->pc = 0x6F7B0Cu;
    // 0x6f7b0c: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x6f7b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x6f7b10: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6f7b10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6f7b14:
    // 0x6f7b14: 0x14400045  bnez        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x6F7B14u;
    {
        const bool branch_taken_0x6f7b14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F7B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7B14u;
        // 0x6f7b18: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7b14) {
            ctx->pc = 0x6F7C2Cu;
            goto label_6f7c2c;
        }
    }
    ctx->pc = 0x6F7B1Cu;
    // 0x6f7b1c: 0xc1bde74  jal         func_6F79D0
    ctx->pc = 0x6F7B1Cu;
    SET_GPR_U32(ctx, 31, 0x6F7B24u);
    ctx->pc = 0x6F79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F79D0u, 0x6F7B1Cu, 0x6F7B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7B24u;
label_6f7b24:
    // 0x6f7b24: 0x14400041  bnez        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x6F7B24u;
    {
        const bool branch_taken_0x6f7b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F7B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7B24u;
        // 0x6f7b28: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7b24) {
            ctx->pc = 0x6F7C2Cu;
            goto label_6f7c2c;
        }
    }
    ctx->pc = 0x6F7B2Cu;
    // 0x6f7b2c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f7b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f7b30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6f7b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7b34: 0x245028e8  addiu       $s0, $v0, 0x28E8
    ctx->pc = 0x6f7b34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 10472));
    // 0x6f7b38: 0xc1500ce  jal         func_540338
    ctx->pc = 0x6F7B38u;
    SET_GPR_U32(ctx, 31, 0x6F7B40u);
    ctx->pc = 0x6F7B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7B38u;
    // 0x6f7b3c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x540338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x540338u, 0x6F7B38u, 0x6F7B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7B40u;
label_6f7b40:
    // 0x6f7b40: 0x5040003a  beql        $v0, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x6F7B40u;
    {
        const bool branch_taken_0x6f7b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f7b40) {
            ctx->pc = 0x6F7B44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F7B40u;
            // 0x6f7b44: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F7C2Cu;
            goto label_6f7c2c;
        }
    }
    ctx->pc = 0x6F7B48u;
    // 0x6f7b48: 0x90450b30  lbu         $a1, 0xB30($v0)
    ctx->pc = 0x6f7b48u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x6f7b4c: 0x24a3ffeb  addiu       $v1, $a1, -0x15
    ctx->pc = 0x6f7b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967275));
    // 0x6f7b50: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x6f7b50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6f7b54: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6F7B54u;
    {
        const bool branch_taken_0x6f7b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7B54u;
        // 0x6f7b58: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7b54) {
            ctx->pc = 0x6F7B94u;
            goto label_6f7b94;
        }
    }
    ctx->pc = 0x6F7B5Cu;
    // 0x6f7b5c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6f7b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6f7b60: 0x244228b0  addiu       $v0, $v0, 0x28B0
    ctx->pc = 0x6f7b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10416));
    // 0x6f7b64: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f7b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f7b68: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6f7b68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6f7b6c: 0x800008  jr          $a0
    ctx->pc = 0x6F7B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6F7B74u: goto label_6f7b74;
            case 0x6F7B7Cu: goto label_6f7b7c;
            case 0x6F7B84u: goto label_6f7b84;
            case 0x6F7B8Cu: goto label_6f7b8c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F7B6Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6F7B74u;
label_6f7b74:
    // 0x6f7b74: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6F7B74u;
    {
        const bool branch_taken_0x6f7b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7B74u;
        // 0x6f7b78: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7b74) {
            ctx->pc = 0x6F7BA4u;
            goto label_6f7ba4;
        }
    }
    ctx->pc = 0x6F7B7Cu;
label_6f7b7c:
    // 0x6f7b7c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6F7B7Cu;
    {
        const bool branch_taken_0x6f7b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7B7Cu;
        // 0x6f7b80: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7b7c) {
            ctx->pc = 0x6F7BA4u;
            goto label_6f7ba4;
        }
    }
    ctx->pc = 0x6F7B84u;
label_6f7b84:
    // 0x6f7b84: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6F7B84u;
    {
        const bool branch_taken_0x6f7b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7B84u;
        // 0x6f7b88: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7b84) {
            ctx->pc = 0x6F7BA4u;
            goto label_6f7ba4;
        }
    }
    ctx->pc = 0x6F7B8Cu;
label_6f7b8c:
    // 0x6f7b8c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6F7B8Cu;
    {
        const bool branch_taken_0x6f7b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7B8Cu;
        // 0x6f7b90: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7b8c) {
            ctx->pc = 0x6F7BA4u;
            goto label_6f7ba4;
        }
    }
    ctx->pc = 0x6F7B94u;
label_6f7b94:
    // 0x6f7b94: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x6f7b94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6f7b98: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x6F7B98u;
    SET_GPR_U32(ctx, 31, 0x6F7BA0u);
    ctx->pc = 0x6F7B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7B98u;
    // 0x6f7b9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x6F7B98u, 0x6F7BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7BA0u;
label_6f7ba0:
    // 0x6f7ba0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6f7ba0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6f7ba4:
    // 0x6f7ba4: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x6f7ba4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6f7ba8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6f7ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6f7bac: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6F7BACu;
    {
        const bool branch_taken_0x6f7bac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F7BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7BACu;
        // 0x6f7bb0: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7bac) {
            ctx->pc = 0x6F7C28u;
            goto label_6f7c28;
        }
    }
    ctx->pc = 0x6F7BB4u;
    // 0x6f7bb4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6f7bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6f7bb8: 0x69600  sll         $s2, $a2, 24
    ctx->pc = 0x6f7bb8u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x6f7bbc: 0x24558060  addiu       $s5, $v0, -0x7FA0
    ctx->pc = 0x6f7bbcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934624));
    // 0x6f7bc0: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x6f7bc0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6f7bc4: 0x41400  sll         $v0, $a0, 16
    ctx->pc = 0x6f7bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
label_6f7bc8:
    // 0x6f7bc8: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x6f7bc8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x6f7bcc: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x6f7bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x6f7bd0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x6f7bd0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6f7bd4: 0x5460000f  bnel        $v1, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x6F7BD4u;
    {
        const bool branch_taken_0x6f7bd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f7bd4) {
            ctx->pc = 0x6F7BD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F7BD4u;
            // 0x6f7bd8: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F7C14u;
            goto label_6f7c14;
        }
    }
    ctx->pc = 0x6F7BDCu;
    // 0x6f7bdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f7bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7be0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6f7be0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7be4: 0x123603  sra         $a2, $s2, 24
    ctx->pc = 0x6f7be4u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 18), 24));
    // 0x6f7be8: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x6f7be8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7bec: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x6f7becu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7bf0: 0xc1bde50  jal         func_6F7940
    ctx->pc = 0x6F7BF0u;
    SET_GPR_U32(ctx, 31, 0x6F7BF8u);
    ctx->pc = 0x6F7BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7BF0u;
    // 0x6f7bf4: 0x2c0482d  daddu       $t1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F7940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F7940u, 0x6F7BF0u, 0x6F7BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7BF8u;
label_6f7bf8:
    // 0x6f7bf8: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x6F7BF8u;
    {
        const bool branch_taken_0x6f7bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f7bf8) {
            ctx->pc = 0x6F7BFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F7BF8u;
            // 0x6f7bfc: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F7C14u;
            goto label_6f7c14;
        }
    }
    ctx->pc = 0x6F7C00u;
    // 0x6f7c00: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x6f7c00u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6f7c04: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x6f7c04u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f7c08: 0xaf91c788  sw          $s1, -0x3878($gp)
    ctx->pc = 0x6f7c08u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952840), GPR_U32(ctx, 17));
    // 0x6f7c0c: 0xaf82c78c  sw          $v0, -0x3874($gp)
    ctx->pc = 0x6f7c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952844), GPR_U32(ctx, 2));
    // 0x6f7c10: 0x26100014  addiu       $s0, $s0, 0x14
    ctx->pc = 0x6f7c10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_6f7c14:
    // 0x6f7c14: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x6f7c14u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6f7c18: 0x10540003  beq         $v0, $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F7C18u;
    {
        const bool branch_taken_0x6f7c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x6F7C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7C18u;
        // 0x6f7c1c: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7c18) {
            ctx->pc = 0x6F7C28u;
            goto label_6f7c28;
        }
    }
    ctx->pc = 0x6F7C20u;
    // 0x6f7c20: 0x1260ffe9  beqz        $s3, . + 4 + (-0x17 << 2)
    ctx->pc = 0x6F7C20u;
    {
        const bool branch_taken_0x6f7c20 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7C20u;
        // 0x6f7c24: 0x41400  sll         $v0, $a0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7c20) {
            ctx->pc = 0x6F7BC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f7bc8;
        }
    }
    ctx->pc = 0x6F7C28u;
label_6f7c28:
    // 0x6f7c28: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x6f7c28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_6f7c2c:
    // 0x6f7c2c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x6f7c2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6f7c30: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x6f7c30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6f7c34: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x6f7c34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6f7c38: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x6f7c38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f7c3c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x6f7c3cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f7c40: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x6f7c40u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f7c44: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x6f7c44u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f7c48: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x6f7c48u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f7c4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f7c4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f7c50: 0x3e00008  jr          $ra
    ctx->pc = 0x6F7C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F7C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7C50u;
        // 0x6f7c54: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F7C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F7C58u;
}
