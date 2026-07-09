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

// Function: FUN_005b5be8
// Address: 0x5b5be8 - 0x5b5cb8
void FUN_005b5be8_0x5b5be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b5be8_0x5b5be8");
#endif

    switch (ctx->pc) {
        case 0x5b5c1cu: goto label_5b5c1c;
        case 0x5b5c30u: goto label_5b5c30;
        case 0x5b5c38u: goto label_5b5c38;
        case 0x5b5c50u: goto label_5b5c50;
        case 0x5b5c5cu: goto label_5b5c5c;
        case 0x5b5c6cu: goto label_5b5c6c;
        case 0x5b5c90u: goto label_5b5c90;
        case 0x5b5c98u: goto label_5b5c98;
        default: break;
    }

    ctx->pc = 0x5b5be8u;

    // 0x5b5be8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5b5be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5b5bec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5b5becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5b5bf0: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x5b5bf0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5b5bf4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5b5bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5b5bf8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5b5bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5b5bfc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5b5bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5c00: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5b5c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5b5c04: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5b5c04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5c08: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5b5c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5b5c0c: 0x3c14008c  lui         $s4, 0x8C
    ctx->pc = 0x5b5c0cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)140 << 16));
    // 0x5b5c10: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5b5c10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5b5c14: 0xc179a88  jal         func_5E6A20
    ctx->pc = 0x5B5C14u;
    SET_GPR_U32(ctx, 31, 0x5B5C1Cu);
    ctx->pc = 0x5B5C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5C14u;
    // 0x5b5c18: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E6A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6A20u, 0x5B5C14u, 0x5B5C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5C1Cu;
label_5b5c1c:
    // 0x5b5c1c: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x5b5c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x5b5c20: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5b5c20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5b5c24: 0x2631818  mult        $v1, $s3, $v1
    ctx->pc = 0x5b5c24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5b5c28: 0x2442d638  addiu       $v0, $v0, -0x29C8
    ctx->pc = 0x5b5c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956600));
    // 0x5b5c2c: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x5b5c2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_5b5c30:
    // 0x5b5c30: 0xc179ad8  jal         func_5E6B60
    ctx->pc = 0x5B5C30u;
    SET_GPR_U32(ctx, 31, 0x5B5C38u);
    ctx->pc = 0x5B5C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5C30u;
    // 0x5b5c34: 0x324400ff  andi        $a0, $s2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E6B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6B60u, 0x5B5C30u, 0x5B5C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5C38u;
label_5b5c38:
    // 0x5b5c38: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5b5c38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5c3c: 0x2685abc0  addiu       $a1, $s4, -0x5440
    ctx->pc = 0x5b5c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294945728));
    // 0x5b5c40: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5b5c40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5c44: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5b5c44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5c48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5B5C48u;
    SET_GPR_U32(ctx, 31, 0x5B5C50u);
    ctx->pc = 0x5B5C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5C48u;
    // 0x5b5c4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5B5C48u, 0x5B5C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5C50u;
label_5b5c50:
    // 0x5b5c50: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x5b5c50u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b5c54: 0xc186452  jal         func_619148
    ctx->pc = 0x5B5C54u;
    SET_GPR_U32(ctx, 31, 0x5B5C5Cu);
    ctx->pc = 0x5B5C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5C54u;
    // 0x5b5c58: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619148u, 0x5B5C54u, 0x5B5C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5C5Cu;
label_5b5c5c:
    // 0x5b5c5c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B5C5Cu;
    {
        const bool branch_taken_0x5b5c5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5C5Cu;
        // 0x5b5c60: 0x112400  sll         $a0, $s1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5c5c) {
            ctx->pc = 0x5B5C74u;
            goto label_5b5c74;
        }
    }
    ctx->pc = 0x5B5C64u;
    // 0x5b5c64: 0xc18648a  jal         func_619228
    ctx->pc = 0x5B5C64u;
    SET_GPR_U32(ctx, 31, 0x5B5C6Cu);
    ctx->pc = 0x5B5C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5C64u;
    // 0x5b5c68: 0x42403  sra         $a0, $a0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619228u, 0x5B5C64u, 0x5B5C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5C6Cu;
label_5b5c6c:
    // 0x5b5c6c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5B5C6Cu;
    {
        const bool branch_taken_0x5b5c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5C6Cu;
        // 0x5b5c70: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5c6c) {
            ctx->pc = 0x5B5C78u;
            goto label_5b5c78;
        }
    }
    ctx->pc = 0x5B5C74u;
label_5b5c74:
    // 0x5b5c74: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x5b5c74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_5b5c78:
    // 0x5b5c78: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5b5c78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5b5c7c: 0x2a42000b  slti        $v0, $s2, 0xB
    ctx->pc = 0x5b5c7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x5b5c80: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x5B5C80u;
    {
        const bool branch_taken_0x5b5c80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B5C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5C80u;
        // 0x5b5c84: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5c80) {
            ctx->pc = 0x5B5C30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b5c30;
        }
    }
    ctx->pc = 0x5B5C88u;
    // 0x5b5c88: 0xc179ace  jal         func_5E6B38
    ctx->pc = 0x5B5C88u;
    SET_GPR_U32(ctx, 31, 0x5B5C90u);
    ctx->pc = 0x5E6B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6B38u, 0x5B5C88u, 0x5B5C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5C90u;
label_5b5c90:
    // 0x5b5c90: 0xc16d518  jal         func_5B5460
    ctx->pc = 0x5B5C90u;
    SET_GPR_U32(ctx, 31, 0x5B5C98u);
    ctx->pc = 0x5B5C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5C90u;
    // 0x5b5c94: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B5460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B5460u, 0x5B5C90u, 0x5B5C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5C98u;
label_5b5c98:
    // 0x5b5c98: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5b5c98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5b5c9c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5b5c9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5b5ca0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5b5ca0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5b5ca4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5b5ca4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b5ca8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5b5ca8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b5cac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5b5cacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b5cb0: 0x3e00008  jr          $ra
    ctx->pc = 0x5B5CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B5CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5CB0u;
        // 0x5b5cb4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B5CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B5CB8u;
}
