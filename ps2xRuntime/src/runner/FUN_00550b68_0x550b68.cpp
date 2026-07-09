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

// Function: FUN_00550b68
// Address: 0x550b68 - 0x550c38
void FUN_00550b68_0x550b68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00550b68_0x550b68");
#endif

    switch (ctx->pc) {
        case 0x550bb4u: goto label_550bb4;
        case 0x550bc0u: goto label_550bc0;
        case 0x550bccu: goto label_550bcc;
        case 0x550bd8u: goto label_550bd8;
        case 0x550becu: goto label_550bec;
        default: break;
    }

    ctx->pc = 0x550b68u;

    // 0x550b68: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x550b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x550b6c: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x550b6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x550b70: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x550b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x550b74: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x550b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x550b78: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x550b78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550b7c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x550b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x550b80: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x550b80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550b84: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x550b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x550b88: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x550b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x550b8c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x550b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x550b90: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x550B90u;
    {
        const bool branch_taken_0x550b90 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x550B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550B90u;
        // 0x550b94: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x550b90) {
            ctx->pc = 0x550BA4u;
            goto label_550ba4;
        }
    }
    ctx->pc = 0x550B98u;
    // 0x550b98: 0x9275000c  lbu         $s5, 0xC($s3)
    ctx->pc = 0x550b98u;
    SET_GPR_U32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x550b9c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x550B9Cu;
    {
        const bool branch_taken_0x550b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x550BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550B9Cu;
        // 0x550ba0: 0x9274000d  lbu         $s4, 0xD($s3) (Delay Slot)
        SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x550b9c) {
            ctx->pc = 0x550BACu;
            goto label_550bac;
        }
    }
    ctx->pc = 0x550BA4u;
label_550ba4:
    // 0x550ba4: 0x9274000c  lbu         $s4, 0xC($s3)
    ctx->pc = 0x550ba4u;
    SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x550ba8: 0x9275000d  lbu         $s5, 0xD($s3)
    ctx->pc = 0x550ba8u;
    SET_GPR_U32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 13)));
label_550bac:
    // 0x550bac: 0xc154290  jal         func_550A40
    ctx->pc = 0x550BACu;
    SET_GPR_U32(ctx, 31, 0x550BB4u);
    ctx->pc = 0x550BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550BACu;
    // 0x550bb0: 0x92440036  lbu         $a0, 0x36($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 54)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x550A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550A40u, 0x550BACu, 0x550BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550BB4u;
label_550bb4:
    // 0x550bb4: 0x92440037  lbu         $a0, 0x37($s2)
    ctx->pc = 0x550bb4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 55)));
    // 0x550bb8: 0xc154290  jal         func_550A40
    ctx->pc = 0x550BB8u;
    SET_GPR_U32(ctx, 31, 0x550BC0u);
    ctx->pc = 0x550BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550BB8u;
    // 0x550bbc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x550A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550A40u, 0x550BB8u, 0x550BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550BC0u;
label_550bc0:
    // 0x550bc0: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x550bc0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x550bc4: 0xc154290  jal         func_550A40
    ctx->pc = 0x550BC4u;
    SET_GPR_U32(ctx, 31, 0x550BCCu);
    ctx->pc = 0x550BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550BC4u;
    // 0x550bc8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x550A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550A40u, 0x550BC4u, 0x550BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550BCCu;
label_550bcc:
    // 0x550bcc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x550bccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550bd0: 0xc154290  jal         func_550A40
    ctx->pc = 0x550BD0u;
    SET_GPR_U32(ctx, 31, 0x550BD8u);
    ctx->pc = 0x550BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550BD0u;
    // 0x550bd4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x550A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550A40u, 0x550BD0u, 0x550BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550BD8u;
label_550bd8:
    // 0x550bd8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x550bd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x550bdc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x550bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550be0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x550be0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550be4: 0xc1542a4  jal         func_550A90
    ctx->pc = 0x550BE4u;
    SET_GPR_U32(ctx, 31, 0x550BECu);
    ctx->pc = 0x550BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550BE4u;
    // 0x550be8: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x550A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550A90u, 0x550BE4u, 0x550BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550BECu;
label_550bec:
    // 0x550bec: 0x230882b  sltu        $s1, $s1, $s0
    ctx->pc = 0x550becu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x550bf0: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x550BF0u;
    {
        const bool branch_taken_0x550bf0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x550BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550BF0u;
        // 0x550bf4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x550bf0) {
            ctx->pc = 0x550C18u;
            goto label_550c18;
        }
    }
    ctx->pc = 0x550BF8u;
    // 0x550bf8: 0xa2540036  sb          $s4, 0x36($s2)
    ctx->pc = 0x550bf8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 54), (uint8_t)GPR_U32(ctx, 20));
    // 0x550bfc: 0xa2550037  sb          $s5, 0x37($s2)
    ctx->pc = 0x550bfcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 55), (uint8_t)GPR_U32(ctx, 21));
    // 0x550c00: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x550c00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x550c04: 0xe6400038  swc1        $f0, 0x38($s2)
    ctx->pc = 0x550c04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 56), bits); }
    // 0x550c08: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x550c08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x550c0c: 0xe641003c  swc1        $f1, 0x3C($s2)
    ctx->pc = 0x550c0cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 60), bits); }
    // 0x550c10: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x550c10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x550c14: 0xe6400040  swc1        $f0, 0x40($s2)
    ctx->pc = 0x550c14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 64), bits); }
label_550c18:
    // 0x550c18: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x550c18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x550c1c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x550c1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x550c20: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x550c20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x550c24: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x550c24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x550c28: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x550c28u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x550c2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x550c2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x550c30: 0x3e00008  jr          $ra
    ctx->pc = 0x550C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x550C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550C30u;
        // 0x550c34: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x550C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x550C38u;
}
