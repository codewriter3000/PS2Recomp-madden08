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

// Function: FUN_007d0c28
// Address: 0x7d0c28 - 0x7d0d40
void FUN_007d0c28_0x7d0c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d0c28_0x7d0c28");
#endif

    switch (ctx->pc) {
        case 0x7d0c84u: goto label_7d0c84;
        case 0x7d0c9cu: goto label_7d0c9c;
        case 0x7d0cb8u: goto label_7d0cb8;
        case 0x7d0ce8u: goto label_7d0ce8;
        case 0x7d0d04u: goto label_7d0d04;
        default: break;
    }

    ctx->pc = 0x7d0c28u;

    // 0x7d0c28: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7d0c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7d0c2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7d0c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d0c30: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7d0c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7d0c34: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7d0c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7d0c38: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7d0c38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0c3c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7d0c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7d0c40: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7d0c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7d0c44: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7d0c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7d0c48: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7d0c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7d0c4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d0c4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d0c50: 0x8e230204  lw          $v1, 0x204($s1)
    ctx->pc = 0x7d0c50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 516)));
    // 0x7d0c54: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7D0C54u;
    {
        const bool branch_taken_0x7d0c54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D0C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0C54u;
        // 0x7d0c58: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d0c54) {
            ctx->pc = 0x7D0C74u;
            goto label_7d0c74;
        }
    }
    ctx->pc = 0x7D0C5Cu;
    // 0x7d0c5c: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x7D0C5Cu;
    {
        const bool branch_taken_0x7d0c5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D0C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0C5Cu;
        // 0x7d0c60: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d0c5c) {
            ctx->pc = 0x7D0C9Cu;
            goto label_7d0c9c;
        }
    }
    ctx->pc = 0x7D0C64u;
    // 0x7d0c64: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7D0C64u;
    {
        const bool branch_taken_0x7d0c64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D0C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0C64u;
        // 0x7d0c68: 0x26260208  addiu       $a2, $s1, 0x208 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 520));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d0c64) {
            ctx->pc = 0x7D0C8Cu;
            goto label_7d0c8c;
        }
    }
    ctx->pc = 0x7D0C6Cu;
    // 0x7d0c6c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7D0C6Cu;
    {
        const bool branch_taken_0x7d0c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D0C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0C6Cu;
        // 0x7d0c70: 0x922202b7  lbu         $v0, 0x2B7($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 695)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d0c6c) {
            ctx->pc = 0x7D0CA0u;
            goto label_7d0ca0;
        }
    }
    ctx->pc = 0x7D0C74u;
label_7d0c74:
    // 0x7d0c74: 0xc62c0208  lwc1        $f12, 0x208($s1)
    ctx->pc = 0x7d0c74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7d0c78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7d0c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0c7c: 0xc1f4274  jal         func_7D09D0
    ctx->pc = 0x7D0C7Cu;
    SET_GPR_U32(ctx, 31, 0x7D0C84u);
    ctx->pc = 0x7D0C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D0C7Cu;
    // 0x7d0c80: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D09D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D09D0u, 0x7D0C7Cu, 0x7D0C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0C84u;
label_7d0c84:
    // 0x7d0c84: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7D0C84u;
    {
        const bool branch_taken_0x7d0c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D0C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0C84u;
        // 0x7d0c88: 0x922202b7  lbu         $v0, 0x2B7($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 695)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d0c84) {
            ctx->pc = 0x7D0CA0u;
            goto label_7d0ca0;
        }
    }
    ctx->pc = 0x7D0C8Cu;
label_7d0c8c:
    // 0x7d0c8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7d0c8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0c90: 0xc4cc0018  lwc1        $f12, 0x18($a2)
    ctx->pc = 0x7d0c90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7d0c94: 0xc1f429e  jal         func_7D0A78
    ctx->pc = 0x7D0C94u;
    SET_GPR_U32(ctx, 31, 0x7D0C9Cu);
    ctx->pc = 0x7D0C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D0C94u;
    // 0x7d0c98: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D0A78u, 0x7D0C94u, 0x7D0C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0C9Cu;
label_7d0c9c:
    // 0x7d0c9c: 0x922202b7  lbu         $v0, 0x2B7($s1)
    ctx->pc = 0x7d0c9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 695)));
label_7d0ca0:
    // 0x7d0ca0: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x7D0CA0u;
    {
        const bool branch_taken_0x7d0ca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D0CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0CA0u;
        // 0x7d0ca4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d0ca0) {
            ctx->pc = 0x7D0D1Cu;
            goto label_7d0d1c;
        }
    }
    ctx->pc = 0x7D0CA8u;
    // 0x7d0ca8: 0x24150014  addiu       $s5, $zero, 0x14
    ctx->pc = 0x7d0ca8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7d0cac: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x7d0cacu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d0cb0: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x7d0cb0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7d0cb4: 0x2151018  mult        $v0, $s0, $s5
    ctx->pc = 0x7d0cb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7d0cb8:
    // 0x7d0cb8: 0x244202b8  addiu       $v0, $v0, 0x2B8
    ctx->pc = 0x7d0cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 696));
    // 0x7d0cbc: 0x2223021  addu        $a2, $s1, $v0
    ctx->pc = 0x7d0cbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7d0cc0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x7d0cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7d0cc4: 0x50540005  beql        $v0, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D0CC4u;
    {
        const bool branch_taken_0x7d0cc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        if (branch_taken_0x7d0cc4) {
            ctx->pc = 0x7D0CC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D0CC4u;
            // 0x7d0cc8: 0xc4cc0004  lwc1        $f12, 0x4($a2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D0CDCu;
            goto label_7d0cdc;
        }
    }
    ctx->pc = 0x7D0CCCu;
    // 0x7d0ccc: 0x10530008  beq         $v0, $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x7D0CCCu;
    {
        const bool branch_taken_0x7d0ccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x7D0CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0CCCu;
        // 0x7d0cd0: 0x26030001  addiu       $v1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d0ccc) {
            ctx->pc = 0x7D0CF0u;
            goto label_7d0cf0;
        }
    }
    ctx->pc = 0x7D0CD4u;
    // 0x7d0cd4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7D0CD4u;
    {
        const bool branch_taken_0x7d0cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D0CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0CD4u;
        // 0x7d0cd8: 0x922202b7  lbu         $v0, 0x2B7($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 695)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d0cd4) {
            ctx->pc = 0x7D0D0Cu;
            goto label_7d0d0c;
        }
    }
    ctx->pc = 0x7D0CDCu;
label_7d0cdc:
    // 0x7d0cdc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7d0cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0ce0: 0xc1f4274  jal         func_7D09D0
    ctx->pc = 0x7D0CE0u;
    SET_GPR_U32(ctx, 31, 0x7D0CE8u);
    ctx->pc = 0x7D0CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D0CE0u;
    // 0x7d0ce4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D09D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D09D0u, 0x7D0CE0u, 0x7D0CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0CE8u;
label_7d0ce8:
    // 0x7d0ce8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7D0CE8u;
    {
        const bool branch_taken_0x7d0ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D0CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0CE8u;
        // 0x7d0cec: 0x26030001  addiu       $v1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d0ce8) {
            ctx->pc = 0x7D0D08u;
            goto label_7d0d08;
        }
    }
    ctx->pc = 0x7D0CF0u;
label_7d0cf0:
    // 0x7d0cf0: 0xc4cc0010  lwc1        $f12, 0x10($a2)
    ctx->pc = 0x7d0cf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7d0cf4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7d0cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0cf8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7d0cf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0cfc: 0xc1f429e  jal         func_7D0A78
    ctx->pc = 0x7D0CFCu;
    SET_GPR_U32(ctx, 31, 0x7D0D04u);
    ctx->pc = 0x7D0D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D0CFCu;
    // 0x7d0d00: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D0A78u, 0x7D0CFCu, 0x7D0D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0D04u;
label_7d0d04:
    // 0x7d0d04: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x7d0d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_7d0d08:
    // 0x7d0d08: 0x922202b7  lbu         $v0, 0x2B7($s1)
    ctx->pc = 0x7d0d08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 695)));
label_7d0d0c:
    // 0x7d0d0c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x7d0d0cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x7d0d10: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7d0d10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7d0d14: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x7D0D14u;
    {
        const bool branch_taken_0x7d0d14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D0D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0D14u;
        // 0x7d0d18: 0x2151018  mult        $v0, $s0, $s5 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d0d14) {
            ctx->pc = 0x7D0CB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d0cb8;
        }
    }
    ctx->pc = 0x7D0D1Cu;
label_7d0d1c:
    // 0x7d0d1c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7d0d1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7d0d20: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7d0d20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7d0d24: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7d0d24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d0d28: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7d0d28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d0d2c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7d0d2cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d0d30: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7d0d30u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d0d34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d0d34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d0d38: 0x3e00008  jr          $ra
    ctx->pc = 0x7D0D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D0D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0D38u;
        // 0x7d0d3c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D0D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D0D40u;
}
