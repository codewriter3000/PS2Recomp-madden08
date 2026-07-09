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

// Function: FUN_005b5e90
// Address: 0x5b5e90 - 0x5b5f98
void FUN_005b5e90_0x5b5e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b5e90_0x5b5e90");
#endif

    switch (ctx->pc) {
        case 0x5b5eecu: goto label_5b5eec;
        case 0x5b5ef8u: goto label_5b5ef8;
        case 0x5b5f04u: goto label_5b5f04;
        case 0x5b5f10u: goto label_5b5f10;
        case 0x5b5f5cu: goto label_5b5f5c;
        case 0x5b5f64u: goto label_5b5f64;
        case 0x5b5f6cu: goto label_5b5f6c;
        default: break;
    }

    ctx->pc = 0x5b5e90u;

    // 0x5b5e90: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5b5e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5b5e94: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5b5e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5b5e98: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5b5e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5b5e9c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5b5e9cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5ea0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5b5ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5b5ea4: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x5b5ea4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5b5ea8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5b5ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5b5eac: 0x2a820003  slti        $v0, $s4, 0x3
    ctx->pc = 0x5b5eacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x5b5eb0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5b5eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5b5eb4: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5b5eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x5b5eb8: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x5B5EB8u;
    {
        const bool branch_taken_0x5b5eb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5EB8u;
        // 0x5b5ebc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5eb8) {
            ctx->pc = 0x5B5F74u;
            goto label_5b5f74;
        }
    }
    ctx->pc = 0x5B5EC0u;
    // 0x5b5ec0: 0x131040  sll         $v0, $s3, 1
    ctx->pc = 0x5b5ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x5b5ec4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5b5ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5b5ec8: 0x24842830  addiu       $a0, $a0, 0x2830
    ctx->pc = 0x5b5ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10288));
    // 0x5b5ecc: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x5b5eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x5b5ed0: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x5b5ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x5b5ed4: 0x44a821  addu        $s5, $v0, $a0
    ctx->pc = 0x5b5ed4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5b5ed8: 0x92a30000  lbu         $v1, 0x0($s5)
    ctx->pc = 0x5b5ed8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x5b5edc: 0x14600026  bnez        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x5B5EDCu;
    {
        const bool branch_taken_0x5b5edc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B5EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5EDCu;
        // 0x5b5ee0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5edc) {
            ctx->pc = 0x5B5F78u;
            goto label_5b5f78;
        }
    }
    ctx->pc = 0x5B5EE4u;
    // 0x5b5ee4: 0xc16a7b2  jal         func_5A9EC8
    ctx->pc = 0x5B5EE4u;
    SET_GPR_U32(ctx, 31, 0x5B5EECu);
    ctx->pc = 0x5A9EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EC8u, 0x5B5EE4u, 0x5B5EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5EECu;
label_5b5eec:
    // 0x5b5eec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5b5eecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5ef0: 0xc16b078  jal         func_5AC1E0
    ctx->pc = 0x5B5EF0u;
    SET_GPR_U32(ctx, 31, 0x5B5EF8u);
    ctx->pc = 0x5B5EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5EF0u;
    // 0x5b5ef4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC1E0u, 0x5B5EF0u, 0x5B5EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5EF8u;
label_5b5ef8:
    // 0x5b5ef8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5b5ef8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5efc: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5B5EFCu;
    SET_GPR_U32(ctx, 31, 0x5B5F04u);
    ctx->pc = 0x5B5F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5EFCu;
    // 0x5b5f00: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5B5EFCu, 0x5B5F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5F04u;
label_5b5f04:
    // 0x5b5f04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5b5f04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5f08: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x5B5F08u;
    SET_GPR_U32(ctx, 31, 0x5B5F10u);
    ctx->pc = 0x5B5F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5F08u;
    // 0x5b5f0c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x5B5F08u, 0x5B5F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5F10u;
label_5b5f10:
    // 0x5b5f10: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x5b5f10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5b5f14: 0x24070218  addiu       $a3, $zero, 0x218
    ctx->pc = 0x5b5f14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 536));
    // 0x5b5f18: 0x2663018  mult        $a2, $s3, $a2
    ctx->pc = 0x5b5f18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x5b5f1c: 0x2873818  mult        $a3, $s4, $a3
    ctx->pc = 0x5b5f1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x5b5f20: 0x24080648  addiu       $t0, $zero, 0x648
    ctx->pc = 0x5b5f20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1608));
    // 0x5b5f24: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x5b5f24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x5b5f28: 0x2684018  mult        $t0, $s3, $t0
    ctx->pc = 0x5b5f28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x5b5f2c: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x5b5f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x5b5f30: 0x2484e378  addiu       $a0, $a0, -0x1C88
    ctx->pc = 0x5b5f30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959992));
    // 0x5b5f34: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x5b5f34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x5b5f38: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x5b5f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x5b5f3c: 0x2463d6e8  addiu       $v1, $v1, -0x2918
    ctx->pc = 0x5b5f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956776));
    // 0x5b5f40: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5b5f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5b5f44: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x5b5f44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x5b5f48: 0x8e051550  lw          $a1, 0x1550($s0)
    ctx->pc = 0x5b5f48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5456)));
    // 0x5b5f4c: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x5b5f4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x5b5f50: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x5b5f50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5b5f54: 0xc1bcc96  jal         func_6F3258
    ctx->pc = 0x5B5F54u;
    SET_GPR_U32(ctx, 31, 0x5B5F5Cu);
    ctx->pc = 0x5B5F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5F54u;
    // 0x5b5f58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3258u, 0x5B5F54u, 0x5B5F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5F5Cu;
label_5b5f5c:
    // 0x5b5f5c: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x5B5F5Cu;
    SET_GPR_U32(ctx, 31, 0x5B5F64u);
    ctx->pc = 0x5B5F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5F5Cu;
    // 0x5b5f60: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x5B5F5Cu, 0x5B5F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5F64u;
label_5b5f64:
    // 0x5b5f64: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x5B5F64u;
    SET_GPR_U32(ctx, 31, 0x5B5F6Cu);
    ctx->pc = 0x5B5F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5F64u;
    // 0x5b5f68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x5B5F64u, 0x5B5F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5F6Cu;
label_5b5f6c:
    // 0x5b5f6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b5f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b5f70: 0xa2a20000  sb          $v0, 0x0($s5)
    ctx->pc = 0x5b5f70u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
label_5b5f74:
    // 0x5b5f74: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5b5f74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_5b5f78:
    // 0x5b5f78: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5b5f78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5b5f7c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5b5f7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5b5f80: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5b5f80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b5f84: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5b5f84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b5f88: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5b5f88u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b5f8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b5f8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b5f90: 0x3e00008  jr          $ra
    ctx->pc = 0x5B5F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B5F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5F90u;
        // 0x5b5f94: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B5F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B5F98u;
}
