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

// Function: FUN_001dc998
// Address: 0x1dc998 - 0x1dcaa8
void FUN_001dc998_0x1dc998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001dc998_0x1dc998");
#endif

    switch (ctx->pc) {
        case 0x1dc9e0u: goto label_1dc9e0;
        case 0x1dc9fcu: goto label_1dc9fc;
        case 0x1dca20u: goto label_1dca20;
        default: break;
    }

    ctx->pc = 0x1dc998u;

    // 0x1dc998: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1dc998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1dc99c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dc99cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dc9a0: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x1dc9a0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1dc9a4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1dc9a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1dc9a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1dc9a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1dc9ac: 0x24040057  addiu       $a0, $zero, 0x57
    ctx->pc = 0x1dc9acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x1dc9b0: 0xffa50078  sd          $a1, 0x78($sp)
    ctx->pc = 0x1dc9b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 5));
    // 0x1dc9b4: 0xffa60080  sd          $a2, 0x80($sp)
    ctx->pc = 0x1dc9b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 6));
    // 0x1dc9b8: 0xffa70088  sd          $a3, 0x88($sp)
    ctx->pc = 0x1dc9b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 7));
    // 0x1dc9bc: 0xffa80090  sd          $t0, 0x90($sp)
    ctx->pc = 0x1dc9bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 8));
    // 0x1dc9c0: 0xffa90098  sd          $t1, 0x98($sp)
    ctx->pc = 0x1dc9c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 9));
    // 0x1dc9c4: 0xffaa00a0  sd          $t2, 0xA0($sp)
    ctx->pc = 0x1dc9c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 10));
    // 0x1dc9c8: 0xffab00a8  sd          $t3, 0xA8($sp)
    ctx->pc = 0x1dc9c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 11));
    // 0x1dc9cc: 0xe7ac0068  swc1        $f12, 0x68($sp)
    ctx->pc = 0x1dc9ccu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x1dc9d0: 0xe7ae006c  swc1        $f14, 0x6C($sp)
    ctx->pc = 0x1dc9d0u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x1dc9d4: 0xe7b00070  swc1        $f16, 0x70($sp)
    ctx->pc = 0x1dc9d4u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x1dc9d8: 0xc1eb500  jal         func_7AD400
    ctx->pc = 0x1DC9D8u;
    SET_GPR_U32(ctx, 31, 0x1DC9E0u);
    ctx->pc = 0x1DC9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC9D8u;
    // 0x1dc9dc: 0xe7b20074  swc1        $f18, 0x74($sp) (Delay Slot)
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD400u, 0x1DC9D8u, 0x1DC9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC9E0u;
label_1dc9e0:
    // 0x1dc9e0: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DC9E0u;
    {
        const bool branch_taken_0x1dc9e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC9E0u;
        // 0x1dc9e4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc9e0) {
            ctx->pc = 0x1DC9FCu;
            goto label_1dc9fc;
        }
    }
    ctx->pc = 0x1DC9E8u;
    // 0x1dc9e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dc9e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc9ec: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x1dc9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1dc9f0: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x1dc9f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1dc9f4: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1DC9F4u;
    SET_GPR_U32(ctx, 31, 0x1DC9FCu);
    ctx->pc = 0x1DC9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC9F4u;
    // 0x1dc9f8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1DC9F4u, 0x1DC9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC9FCu;
label_1dc9fc:
    // 0x1dc9fc: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1dc9fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1dca00: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1dca00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1dca04: 0x8cc5fff8  lw          $a1, -0x8($a2)
    ctx->pc = 0x1dca04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294967288)));
    // 0x1dca08: 0x10a20022  beq         $a1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1DCA08u;
    {
        const bool branch_taken_0x1dca08 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DCA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCA08u;
        // 0x1dca0c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dca08) {
            ctx->pc = 0x1DCA94u;
            goto label_1dca94;
        }
    }
    ctx->pc = 0x1DCA10u;
    // 0x1dca10: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1dca10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dca14: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x1dca14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1dca18: 0x240900ff  addiu       $t1, $zero, 0xFF
    ctx->pc = 0x1dca18u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1dca1c: 0x0  nop
    ctx->pc = 0x1dca1cu;
    // NOP
label_1dca20:
    // 0x1dca20: 0x1627000d  bne         $s1, $a3, . + 4 + (0xD << 2)
    ctx->pc = 0x1DCA20u;
    {
        const bool branch_taken_0x1dca20 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 7));
        ctx->pc = 0x1DCA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCA20u;
        // 0x1dca24: 0x105102a  slt         $v0, $t0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dca20) {
            ctx->pc = 0x1DCA58u;
            goto label_1dca58;
        }
    }
    ctx->pc = 0x1DCA28u;
    // 0x1dca28: 0x105182a  slt         $v1, $t0, $a1
    ctx->pc = 0x1dca28u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1dca2c: 0x24a20007  addiu       $v0, $a1, 0x7
    ctx->pc = 0x1dca2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x1dca30: 0xa3100b  movn        $v0, $a1, $v1
    ctx->pc = 0x1dca30u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x1dca34: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x1dca34u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x1dca38: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1dca38u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1dca3c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1dca3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1dca40: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x1dca40u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1dca44: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1dca44u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dca48: 0x872004  sllv        $a0, $a3, $a0
    ctx->pc = 0x1dca48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 4) & 0x1F));
    // 0x1dca4c: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1dca4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1dca50: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1DCA50u;
    {
        const bool branch_taken_0x1dca50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCA50u;
        // 0x1dca54: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dca50) {
            ctx->pc = 0x1DCA84u;
            goto label_1dca84;
        }
    }
    ctx->pc = 0x1DCA58u;
label_1dca58:
    // 0x1dca58: 0x24a30007  addiu       $v1, $a1, 0x7
    ctx->pc = 0x1dca58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x1dca5c: 0xa2180b  movn        $v1, $a1, $v0
    ctx->pc = 0x1dca5cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
    // 0x1dca60: 0x318c3  sra         $v1, $v1, 3
    ctx->pc = 0x1dca60u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 3));
    // 0x1dca64: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1dca64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1dca68: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x1dca68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1dca6c: 0xa21023  subu        $v0, $a1, $v0
    ctx->pc = 0x1dca6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1dca70: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x1dca70u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1dca74: 0x471004  sllv        $v0, $a3, $v0
    ctx->pc = 0x1dca74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 2) & 0x1F));
    // 0x1dca78: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x1dca78u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x1dca7c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x1dca7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1dca80: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1dca80u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_1dca84:
    // 0x1dca84: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x1dca84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x1dca88: 0x8cc5fff8  lw          $a1, -0x8($a2)
    ctx->pc = 0x1dca88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294967288)));
    // 0x1dca8c: 0x14a9ffe4  bne         $a1, $t1, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1DCA8Cu;
    {
        const bool branch_taken_0x1dca8c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 9));
        ctx->pc = 0x1DCA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCA8Cu;
        // 0x1dca90: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dca8c) {
            ctx->pc = 0x1DCA20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1dca20;
        }
    }
    ctx->pc = 0x1DCA94u;
label_1dca94:
    // 0x1dca94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dca94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dca98: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1dca98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dca9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1dca9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dcaa0: 0x3e00008  jr          $ra
    ctx->pc = 0x1DCAA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DCAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCAA0u;
        // 0x1dcaa4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DCAA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DCAA8u;
}
