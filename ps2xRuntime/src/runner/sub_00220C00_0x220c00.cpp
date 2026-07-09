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

// Function: sub_00220C00
// Address: 0x220c00 - 0x220d68
void sub_00220C00_0x220c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00220C00_0x220c00");
#endif

    switch (ctx->pc) {
        case 0x220c50u: goto label_220c50;
        case 0x220ce0u: goto label_220ce0;
        case 0x220d08u: goto label_220d08;
        default: break;
    }

    ctx->pc = 0x220c00u;

    // 0x220c00: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x220c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x220c04: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x220c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x220c08: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x220c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x220c0c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x220c0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220c10: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x220c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x220c14: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x220c14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220c18: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x220c18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220c1c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x220c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x220c20: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x220c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x220c24: 0x24a52000  addiu       $a1, $a1, 0x2000
    ctx->pc = 0x220c24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8192));
    // 0x220c28: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x220c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x220c2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x220c2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220c30: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x220c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x220c34: 0x24100040  addiu       $s0, $zero, 0x40
    ctx->pc = 0x220c34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x220c38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x220c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x220c3c: 0x24110040  addiu       $s1, $zero, 0x40
    ctx->pc = 0x220c3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x220c40: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x220c40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x220c44: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x220c44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x220c48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x220C48u;
    SET_GPR_U32(ctx, 31, 0x220C50u);
    ctx->pc = 0x220C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220C48u;
    // 0x220c4c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x220C48u, 0x220C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220C50u;
label_220c50:
    // 0x220c50: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x220c50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220c54: 0x14a00036  bnez        $a1, . + 4 + (0x36 << 2)
    ctx->pc = 0x220C54u;
    {
        const bool branch_taken_0x220c54 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x220C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220C54u;
        // 0x220c58: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220c54) {
            ctx->pc = 0x220D30u;
            goto label_220d30;
        }
    }
    ctx->pc = 0x220C5Cu;
    // 0x220c5c: 0x2444fffd  addiu       $a0, $v0, -0x3
    ctx->pc = 0x220c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x220c60: 0x2c830018  sltiu       $v1, $a0, 0x18
    ctx->pc = 0x220c60u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x220c64: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x220C64u;
    {
        const bool branch_taken_0x220c64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x220C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220C64u;
        // 0x220c68: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220c64) {
            ctx->pc = 0x220CBCu;
            goto label_220cbc;
        }
    }
    ctx->pc = 0x220C6Cu;
    // 0x220c6c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x220c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x220c70: 0x24422060  addiu       $v0, $v0, 0x2060
    ctx->pc = 0x220c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8288));
    // 0x220c74: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x220c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x220c78: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x220c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x220c7c: 0x800008  jr          $a0
    ctx->pc = 0x220C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x220C84u: goto label_220c84;
            case 0x220C90u: goto label_220c90;
            case 0x220C9Cu: goto label_220c9c;
            case 0x220CA8u: goto label_220ca8;
            case 0x220CB4u: goto label_220cb4;
            case 0x220CBCu: goto label_220cbc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x220C7Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x220C84u;
label_220c84:
    // 0x220c84: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x220c84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220c88: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x220C88u;
    {
        const bool branch_taken_0x220c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220C88u;
        // 0x220c8c: 0x24110010  addiu       $s1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220c88) {
            ctx->pc = 0x220CBCu;
            goto label_220cbc;
        }
    }
    ctx->pc = 0x220C90u;
label_220c90:
    // 0x220c90: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x220c90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220c94: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x220C94u;
    {
        const bool branch_taken_0x220c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220C94u;
        // 0x220c98: 0x24110011  addiu       $s1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220c94) {
            ctx->pc = 0x220CBCu;
            goto label_220cbc;
        }
    }
    ctx->pc = 0x220C9Cu;
label_220c9c:
    // 0x220c9c: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x220c9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x220ca0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x220CA0u;
    {
        const bool branch_taken_0x220ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220CA0u;
        // 0x220ca4: 0x24110012  addiu       $s1, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220ca0) {
            ctx->pc = 0x220CBCu;
            goto label_220cbc;
        }
    }
    ctx->pc = 0x220CA8u;
label_220ca8:
    // 0x220ca8: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x220ca8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x220cac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x220CACu;
    {
        const bool branch_taken_0x220cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220CACu;
        // 0x220cb0: 0x24110013  addiu       $s1, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220cac) {
            ctx->pc = 0x220CBCu;
            goto label_220cbc;
        }
    }
    ctx->pc = 0x220CB4u;
label_220cb4:
    // 0x220cb4: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x220cb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x220cb8: 0x24110014  addiu       $s1, $zero, 0x14
    ctx->pc = 0x220cb8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_220cbc:
    // 0x220cbc: 0x14a0001c  bnez        $a1, . + 4 + (0x1C << 2)
    ctx->pc = 0x220CBCu;
    {
        const bool branch_taken_0x220cbc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x220CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220CBCu;
        // 0x220cc0: 0x24140040  addiu       $s4, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220cbc) {
            ctx->pc = 0x220D30u;
            goto label_220d30;
        }
    }
    ctx->pc = 0x220CC4u;
    // 0x220cc4: 0x12140007  beq         $s0, $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x220CC4u;
    {
        const bool branch_taken_0x220cc4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 20));
        ctx->pc = 0x220CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220CC4u;
        // 0x220cc8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220cc4) {
            ctx->pc = 0x220CE4u;
            goto label_220ce4;
        }
    }
    ctx->pc = 0x220CCCu;
    // 0x220ccc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x220cccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x220cd0: 0x24a52028  addiu       $a1, $a1, 0x2028
    ctx->pc = 0x220cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8232));
    // 0x220cd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x220cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220cd8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x220CD8u;
    SET_GPR_U32(ctx, 31, 0x220CE0u);
    ctx->pc = 0x220CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220CD8u;
    // 0x220cdc: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x220CD8u, 0x220CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220CE0u;
label_220ce0:
    // 0x220ce0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x220ce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_220ce4:
    // 0x220ce4: 0x14a00012  bnez        $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x220CE4u;
    {
        const bool branch_taken_0x220ce4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x220ce4) {
            ctx->pc = 0x220D30u;
            goto label_220d30;
        }
    }
    ctx->pc = 0x220CECu;
    // 0x220cec: 0x12340009  beq         $s1, $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x220CECu;
    {
        const bool branch_taken_0x220cec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 20));
        ctx->pc = 0x220CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220CECu;
        // 0x220cf0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220cec) {
            ctx->pc = 0x220D14u;
            goto label_220d14;
        }
    }
    ctx->pc = 0x220CF4u;
    // 0x220cf4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x220cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x220cf8: 0x24a52028  addiu       $a1, $a1, 0x2028
    ctx->pc = 0x220cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8232));
    // 0x220cfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x220cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220d00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x220D00u;
    SET_GPR_U32(ctx, 31, 0x220D08u);
    ctx->pc = 0x220D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220D00u;
    // 0x220d04: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x220D00u, 0x220D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220D08u;
label_220d08:
    // 0x220d08: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x220d08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220d0c: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x220D0Cu;
    {
        const bool branch_taken_0x220d0c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x220d0c) {
            ctx->pc = 0x220D30u;
            goto label_220d30;
        }
    }
    ctx->pc = 0x220D14u;
label_220d14:
    // 0x220d14: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x220D14u;
    {
        const bool branch_taken_0x220d14 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x220D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220D14u;
        // 0x220d18: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220d14) {
            ctx->pc = 0x220D20u;
            goto label_220d20;
        }
    }
    ctx->pc = 0x220D1Cu;
    // 0x220d1c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x220d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_220d20:
    // 0x220d20: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x220D20u;
    {
        const bool branch_taken_0x220d20 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x220D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220D20u;
        // 0x220d24: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220d20) {
            ctx->pc = 0x220D40u;
            goto label_220d40;
        }
    }
    ctx->pc = 0x220D28u;
    // 0x220d28: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x220D28u;
    {
        const bool branch_taken_0x220d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220D28u;
        // 0x220d2c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220d28) {
            ctx->pc = 0x220D40u;
            goto label_220d40;
        }
    }
    ctx->pc = 0x220D30u;
label_220d30:
    // 0x220d30: 0x56400001  bnel        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x220D30u;
    {
        const bool branch_taken_0x220d30 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x220d30) {
            ctx->pc = 0x220D34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220D30u;
            // 0x220d34: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220D38u;
            goto label_220d38;
        }
    }
    ctx->pc = 0x220D38u;
label_220d38:
    // 0x220d38: 0x56600001  bnel        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x220D38u;
    {
        const bool branch_taken_0x220d38 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x220d38) {
            ctx->pc = 0x220D3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220D38u;
            // 0x220d3c: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220D40u;
            goto label_220d40;
        }
    }
    ctx->pc = 0x220D40u;
label_220d40:
    // 0x220d40: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x220d40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x220d44: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x220d44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220d48: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x220d48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x220d4c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x220d4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x220d50: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x220d50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x220d54: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x220d54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x220d58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x220d58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x220d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x220D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x220D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220D5Cu;
        // 0x220d60: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x220D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x220D64u;
    // 0x220d64: 0x0  nop
    ctx->pc = 0x220d64u;
    // NOP
}
