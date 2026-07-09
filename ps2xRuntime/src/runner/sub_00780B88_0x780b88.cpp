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

// Function: sub_00780B88
// Address: 0x780b88 - 0x780c98
void sub_00780B88_0x780b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00780B88_0x780b88");
#endif

    switch (ctx->pc) {
        case 0x780bd8u: goto label_780bd8;
        case 0x780becu: goto label_780bec;
        case 0x780c00u: goto label_780c00;
        case 0x780c5cu: goto label_780c5c;
        default: break;
    }

    ctx->pc = 0x780b88u;

    // 0x780b88: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x780b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x780b8c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x780b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x780b90: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x780b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x780b94: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x780b94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780b98: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x780b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x780b9c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x780b9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780ba0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x780ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x780ba4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x780ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x780ba8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x780ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x780bac: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x780bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x780bb0: 0x1240002e  beqz        $s2, . + 4 + (0x2E << 2)
    ctx->pc = 0x780BB0u;
    {
        const bool branch_taken_0x780bb0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x780BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780BB0u;
        // 0x780bb4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x780bb0) {
            ctx->pc = 0x780C6Cu;
            goto label_780c6c;
        }
    }
    ctx->pc = 0x780BB8u;
    // 0x780bb8: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x780bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x780bbc: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x780BBCu;
    {
        const bool branch_taken_0x780bbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x780BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780BBCu;
        // 0x780bc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x780bbc) {
            ctx->pc = 0x780C6Cu;
            goto label_780c6c;
        }
    }
    ctx->pc = 0x780BC4u;
    // 0x780bc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x780bc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780bc8: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x780bc8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x780bcc: 0x24540004  addiu       $s4, $v0, 0x4
    ctx->pc = 0x780bccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x780bd0: 0xc1b0d04  jal         func_6C3410
    ctx->pc = 0x780BD0u;
    SET_GPR_U32(ctx, 31, 0x780BD8u);
    ctx->pc = 0x780BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780BD0u;
    // 0x780bd4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3410u, 0x780BD0u, 0x780BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780BD8u;
label_780bd8:
    // 0x780bd8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x780bd8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780bdc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x780bdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780be0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x780be0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x780be4: 0xc1b0d04  jal         func_6C3410
    ctx->pc = 0x780BE4u;
    SET_GPR_U32(ctx, 31, 0x780BECu);
    ctx->pc = 0x780BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780BE4u;
    // 0x780be8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3410u, 0x780BE4u, 0x780BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780BECu;
label_780bec:
    // 0x780bec: 0x1260001f  beqz        $s3, . + 4 + (0x1F << 2)
    ctx->pc = 0x780BECu;
    {
        const bool branch_taken_0x780bec = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x780BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780BECu;
        // 0x780bf0: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x780bec) {
            ctx->pc = 0x780C6Cu;
            goto label_780c6c;
        }
    }
    ctx->pc = 0x780BF4u;
    // 0x780bf4: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x780bf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780bf8: 0x3c144000  lui         $s4, 0x4000
    ctx->pc = 0x780bf8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)16384 << 16));
    // 0x780bfc: 0x0  nop
    ctx->pc = 0x780bfcu;
    // NOP
label_780c00:
    // 0x780c00: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x780c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x780c04: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x780c04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
    // 0x780c08: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x780C08u;
    {
        const bool branch_taken_0x780c08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x780c08) {
            ctx->pc = 0x780C0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x780C08u;
            // 0x780c0c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x780C60u;
            goto label_780c60;
        }
    }
    ctx->pc = 0x780C10u;
    // 0x780c10: 0x96030012  lhu         $v1, 0x12($s0)
    ctx->pc = 0x780c10u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x780c14: 0x4600011  bltz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x780C14u;
    {
        const bool branch_taken_0x780c14 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x780C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780C14u;
        // 0x780c18: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x780c14) {
            ctx->pc = 0x780C5Cu;
            goto label_780c5c;
        }
    }
    ctx->pc = 0x780C1Cu;
    // 0x780c1c: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x780C1Cu;
    {
        const bool branch_taken_0x780c1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x780c1c) {
            ctx->pc = 0x780C20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x780C1Cu;
            // 0x780c20: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x780C60u;
            goto label_780c60;
        }
    }
    ctx->pc = 0x780C24u;
    // 0x780c24: 0x28620008  slti        $v0, $v1, 0x8
    ctx->pc = 0x780c24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x780c28: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x780C28u;
    {
        const bool branch_taken_0x780c28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x780C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780C28u;
        // 0x780c2c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x780c28) {
            ctx->pc = 0x780C5Cu;
            goto label_780c5c;
        }
    }
    ctx->pc = 0x780C30u;
    // 0x780c30: 0x96030006  lhu         $v1, 0x6($s0)
    ctx->pc = 0x780c30u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x780c34: 0x8e420030  lw          $v0, 0x30($s2)
    ctx->pc = 0x780c34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x780c38: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x780c38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780c3c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x780c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x780c40: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x780c40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780c44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x780c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x780c48: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x780c48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x780c4c: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x780c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x780c50: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x780c50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x780c54: 0xc1e00e0  jal         func_780380
    ctx->pc = 0x780C54u;
    SET_GPR_U32(ctx, 31, 0x780C5Cu);
    ctx->pc = 0x780C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780C54u;
    // 0x780c58: 0x52882  srl         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x780380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x780380u, 0x780C54u, 0x780C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780C5Cu;
label_780c5c:
    // 0x780c5c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x780c5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_780c60:
    // 0x780c60: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x780c60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x780c64: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x780C64u;
    {
        const bool branch_taken_0x780c64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x780C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780C64u;
        // 0x780c68: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x780c64) {
            ctx->pc = 0x780C00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_780c00;
        }
    }
    ctx->pc = 0x780C6Cu;
label_780c6c:
    // 0x780c6c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x780c6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x780c70: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x780c70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x780c74: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x780c74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x780c78: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x780c78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x780c7c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x780c7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x780c80: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x780c80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x780c84: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x780c84u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x780c88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x780c88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x780c8c: 0x3e00008  jr          $ra
    ctx->pc = 0x780C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x780C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780C8Cu;
        // 0x780c90: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x780C8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x780C94u;
    // 0x780c94: 0x0  nop
    ctx->pc = 0x780c94u;
    // NOP
}
