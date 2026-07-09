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

// Function: sub_0057AB88
// Address: 0x57ab88 - 0x57acb8
void sub_0057AB88_0x57ab88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057AB88_0x57ab88");
#endif

    switch (ctx->pc) {
        case 0x57abbcu: goto label_57abbc;
        case 0x57abf4u: goto label_57abf4;
        case 0x57ac0cu: goto label_57ac0c;
        case 0x57ac24u: goto label_57ac24;
        case 0x57ac38u: goto label_57ac38;
        case 0x57ac40u: goto label_57ac40;
        case 0x57ac48u: goto label_57ac48;
        case 0x57ac58u: goto label_57ac58;
        case 0x57ac80u: goto label_57ac80;
        default: break;
    }

    ctx->pc = 0x57ab88u;

    // 0x57ab88: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x57ab88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x57ab8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x57ab8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ab90: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x57ab90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x57ab94: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57ab94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ab98: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x57ab98u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ab9c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x57ab9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x57aba0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x57aba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x57aba4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x57aba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x57aba8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x57aba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x57abac: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x57abacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x57abb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57abb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57abb4: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x57ABB4u;
    SET_GPR_U32(ctx, 31, 0x57ABBCu);
    ctx->pc = 0x57ABB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57ABB4u;
    // 0x57abb8: 0x24045f20  addiu       $a0, $zero, 0x5F20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x57ABB4u, 0x57ABBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57ABBCu;
label_57abbc:
    // 0x57abbc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x57abbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57abc0: 0x12200032  beqz        $s1, . + 4 + (0x32 << 2)
    ctx->pc = 0x57ABC0u;
    {
        const bool branch_taken_0x57abc0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x57ABC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57ABC0u;
        // 0x57abc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57abc0) {
            ctx->pc = 0x57AC8Cu;
            goto label_57ac8c;
        }
    }
    ctx->pc = 0x57ABC8u;
    // 0x57abc8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x57abc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x57abcc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x57abccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x57abd0: 0xa2205f18  sb          $zero, 0x5F18($s1)
    ctx->pc = 0x57abd0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24344), (uint8_t)GPR_U32(ctx, 0));
    // 0x57abd4: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x57abd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x57abd8: 0xe6205f10  swc1        $f0, 0x5F10($s1)
    ctx->pc = 0x57abd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24336), bits); }
    // 0x57abdc: 0x24052c2c  addiu       $a1, $zero, 0x2C2C
    ctx->pc = 0x57abdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11308));
    // 0x57abe0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57abe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57abe4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x57abe4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57abe8: 0xa2225f19  sb          $v0, 0x5F19($s1)
    ctx->pc = 0x57abe8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24345), (uint8_t)GPR_U32(ctx, 2));
    // 0x57abec: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x57ABECu;
    SET_GPR_U32(ctx, 31, 0x57ABF4u);
    ctx->pc = 0x57ABF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57ABECu;
    // 0x57abf0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x57ABECu, 0x57ABF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57ABF4u;
label_57abf4:
    // 0x57abf4: 0x26335de0  addiu       $s3, $s1, 0x5DE0
    ctx->pc = 0x57abf4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 24032));
    // 0x57abf8: 0x26242c60  addiu       $a0, $s1, 0x2C60
    ctx->pc = 0x57abf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 11360));
    // 0x57abfc: 0x24051010  addiu       $a1, $zero, 0x1010
    ctx->pc = 0x57abfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4112));
    // 0x57ac00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57ac00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ac04: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x57AC04u;
    SET_GPR_U32(ctx, 31, 0x57AC0Cu);
    ctx->pc = 0x57AC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57AC04u;
    // 0x57ac08: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x57AC04u, 0x57AC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57AC0Cu;
label_57ac0c:
    // 0x57ac0c: 0x26305dd0  addiu       $s0, $s1, 0x5DD0
    ctx->pc = 0x57ac0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 24016));
    // 0x57ac10: 0x26243c70  addiu       $a0, $s1, 0x3C70
    ctx->pc = 0x57ac10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 15472));
    // 0x57ac14: 0x24052160  addiu       $a1, $zero, 0x2160
    ctx->pc = 0x57ac14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8544));
    // 0x57ac18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57ac18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ac1c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x57AC1Cu;
    SET_GPR_U32(ctx, 31, 0x57AC24u);
    ctx->pc = 0x57AC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57AC1Cu;
    // 0x57ac20: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x57AC1Cu, 0x57AC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57AC24u;
label_57ac24:
    // 0x57ac24: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x57ac24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x57ac28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57ac28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ac2c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x57ac2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57ac30: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x57AC30u;
    SET_GPR_U32(ctx, 31, 0x57AC38u);
    ctx->pc = 0x57AC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57AC30u;
    // 0x57ac34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x57AC30u, 0x57AC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57AC38u;
label_57ac38:
    // 0x57ac38: 0xc15ea64  jal         func_57A990
    ctx->pc = 0x57AC38u;
    SET_GPR_U32(ctx, 31, 0x57AC40u);
    ctx->pc = 0x57AC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57AC38u;
    // 0x57ac3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57A990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A990u, 0x57AC38u, 0x57AC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57AC40u;
label_57ac40:
    // 0x57ac40: 0xc15eaa6  jal         func_57AA98
    ctx->pc = 0x57AC40u;
    SET_GPR_U32(ctx, 31, 0x57AC48u);
    ctx->pc = 0x57AA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57AA98u, 0x57AC40u, 0x57AC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57AC48u;
label_57ac48:
    // 0x57ac48: 0xae225f14  sw          $v0, 0x5F14($s1)
    ctx->pc = 0x57ac48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24340), GPR_U32(ctx, 2));
    // 0x57ac4c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x57ac4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x57ac50: 0x24527b30  addiu       $s2, $v0, 0x7B30
    ctx->pc = 0x57ac50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 31536));
    // 0x57ac54: 0x0  nop
    ctx->pc = 0x57ac54u;
    // NOP
label_57ac58:
    // 0x57ac58: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x57ac58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x57ac5c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x57ac5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ac60: 0xae150000  sw          $s5, 0x0($s0)
    ctx->pc = 0x57ac60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 21));
    // 0x57ac64: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x57ac64u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x57ac68: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x57ac68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x57ac6c: 0x26730028  addiu       $s3, $s3, 0x28
    ctx->pc = 0x57ac6cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
    // 0x57ac70: 0xa2000020  sb          $zero, 0x20($s0)
    ctx->pc = 0x57ac70u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x57ac74: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x57ac74u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x57ac78: 0xc1da838  jal         func_76A0E0
    ctx->pc = 0x57AC78u;
    SET_GPR_U32(ctx, 31, 0x57AC80u);
    ctx->pc = 0x57AC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57AC78u;
    // 0x57ac7c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76A0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76A0E0u, 0x57AC78u, 0x57AC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57AC80u;
label_57ac80:
    // 0x57ac80: 0x2e820008  sltiu       $v0, $s4, 0x8
    ctx->pc = 0x57ac80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x57ac84: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x57AC84u;
    {
        const bool branch_taken_0x57ac84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57AC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57AC84u;
        // 0x57ac88: 0x26100028  addiu       $s0, $s0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ac84) {
            ctx->pc = 0x57AC58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57ac58;
        }
    }
    ctx->pc = 0x57AC8Cu;
label_57ac8c:
    // 0x57ac8c: 0xaf919344  sw          $s1, -0x6CBC($gp)
    ctx->pc = 0x57ac8cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939460), GPR_U32(ctx, 17));
    // 0x57ac90: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x57ac90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x57ac94: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x57ac94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x57ac98: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x57ac98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x57ac9c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x57ac9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57aca0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x57aca0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57aca4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x57aca4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57aca8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57aca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57acac: 0x3e00008  jr          $ra
    ctx->pc = 0x57ACACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57ACB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57ACACu;
        // 0x57acb0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57ACACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57ACB4u;
    // 0x57acb4: 0x0  nop
    ctx->pc = 0x57acb4u;
    // NOP
}
