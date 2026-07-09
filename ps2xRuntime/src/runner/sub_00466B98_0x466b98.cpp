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

// Function: sub_00466B98
// Address: 0x466b98 - 0x466d00
void sub_00466B98_0x466b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00466B98_0x466b98");
#endif

    switch (ctx->pc) {
        case 0x466bccu: goto label_466bcc;
        case 0x466bd8u: goto label_466bd8;
        case 0x466be4u: goto label_466be4;
        case 0x466bf8u: goto label_466bf8;
        case 0x466c44u: goto label_466c44;
        case 0x466c50u: goto label_466c50;
        case 0x466c5cu: goto label_466c5c;
        case 0x466c70u: goto label_466c70;
        case 0x466cbcu: goto label_466cbc;
        case 0x466cc8u: goto label_466cc8;
        case 0x466cd4u: goto label_466cd4;
        case 0x466ce8u: goto label_466ce8;
        default: break;
    }

    ctx->pc = 0x466b98u;

    // 0x466b98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x466b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x466b9c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x466b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x466ba0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x466ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x466ba4: 0x24425b88  addiu       $v0, $v0, 0x5B88
    ctx->pc = 0x466ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23432));
    // 0x466ba8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x466ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x466bac: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x466bacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466bb0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x466bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x466bb4: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x466bb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x466bb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x466bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x466bbc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x466bbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466bc0: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x466bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x466bc4: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x466BC4u;
    SET_GPR_U32(ctx, 31, 0x466BCCu);
    ctx->pc = 0x466BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466BC4u;
    // 0x466bc8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x466BC4u, 0x466BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466BCCu;
label_466bcc:
    // 0x466bcc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x466bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466bd0: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x466BD0u;
    SET_GPR_U32(ctx, 31, 0x466BD8u);
    ctx->pc = 0x466BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466BD0u;
    // 0x466bd4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x466BD0u, 0x466BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466BD8u;
label_466bd8:
    // 0x466bd8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x466bd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466bdc: 0xc115cda  jal         func_457368
    ctx->pc = 0x466BDCu;
    SET_GPR_U32(ctx, 31, 0x466BE4u);
    ctx->pc = 0x466BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466BDCu;
    // 0x466be0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x466BDCu, 0x466BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466BE4u;
label_466be4:
    // 0x466be4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x466be4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x466be8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x466BE8u;
    {
        const bool branch_taken_0x466be8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x466BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466BE8u;
        // 0x466bec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x466be8) {
            ctx->pc = 0x466BFCu;
            goto label_466bfc;
        }
    }
    ctx->pc = 0x466BF0u;
    // 0x466bf0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x466BF0u;
    SET_GPR_U32(ctx, 31, 0x466BF8u);
    ctx->pc = 0x466BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466BF0u;
    // 0x466bf4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x466BF0u, 0x466BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466BF8u;
label_466bf8:
    // 0x466bf8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x466bf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_466bfc:
    // 0x466bfc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x466bfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x466c00: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x466c00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x466c04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x466c04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x466c08: 0x3e00008  jr          $ra
    ctx->pc = 0x466C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x466C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466C08u;
        // 0x466c0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466C10u;
    // 0x466c10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x466c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x466c14: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x466c14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x466c18: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x466c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x466c1c: 0x24425b10  addiu       $v0, $v0, 0x5B10
    ctx->pc = 0x466c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23312));
    // 0x466c20: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x466c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x466c24: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x466c24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466c28: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x466c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x466c2c: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x466c2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x466c30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x466c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x466c34: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x466c34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466c38: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x466c38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x466c3c: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x466C3Cu;
    SET_GPR_U32(ctx, 31, 0x466C44u);
    ctx->pc = 0x466C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466C3Cu;
    // 0x466c40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x466C3Cu, 0x466C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466C44u;
label_466c44:
    // 0x466c44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x466c44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466c48: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x466C48u;
    SET_GPR_U32(ctx, 31, 0x466C50u);
    ctx->pc = 0x466C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466C48u;
    // 0x466c4c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x466C48u, 0x466C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466C50u;
label_466c50:
    // 0x466c50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x466c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466c54: 0xc115cda  jal         func_457368
    ctx->pc = 0x466C54u;
    SET_GPR_U32(ctx, 31, 0x466C5Cu);
    ctx->pc = 0x466C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466C54u;
    // 0x466c58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x466C54u, 0x466C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466C5Cu;
label_466c5c:
    // 0x466c5c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x466c5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x466c60: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x466C60u;
    {
        const bool branch_taken_0x466c60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x466C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466C60u;
        // 0x466c64: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x466c60) {
            ctx->pc = 0x466C74u;
            goto label_466c74;
        }
    }
    ctx->pc = 0x466C68u;
    // 0x466c68: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x466C68u;
    SET_GPR_U32(ctx, 31, 0x466C70u);
    ctx->pc = 0x466C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466C68u;
    // 0x466c6c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x466C68u, 0x466C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466C70u;
label_466c70:
    // 0x466c70: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x466c70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_466c74:
    // 0x466c74: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x466c74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x466c78: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x466c78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x466c7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x466c7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x466c80: 0x3e00008  jr          $ra
    ctx->pc = 0x466C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x466C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466C80u;
        // 0x466c84: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466C80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466C88u;
    // 0x466c88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x466c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x466c8c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x466c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x466c90: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x466c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x466c94: 0x24425af8  addiu       $v0, $v0, 0x5AF8
    ctx->pc = 0x466c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23288));
    // 0x466c98: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x466c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x466c9c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x466c9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466ca0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x466ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x466ca4: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x466ca4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x466ca8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x466ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x466cac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x466cacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466cb0: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x466cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x466cb4: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x466CB4u;
    SET_GPR_U32(ctx, 31, 0x466CBCu);
    ctx->pc = 0x466CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466CB4u;
    // 0x466cb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x466CB4u, 0x466CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466CBCu;
label_466cbc:
    // 0x466cbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x466cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466cc0: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x466CC0u;
    SET_GPR_U32(ctx, 31, 0x466CC8u);
    ctx->pc = 0x466CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466CC0u;
    // 0x466cc4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x466CC0u, 0x466CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466CC8u;
label_466cc8:
    // 0x466cc8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x466cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466ccc: 0xc115cda  jal         func_457368
    ctx->pc = 0x466CCCu;
    SET_GPR_U32(ctx, 31, 0x466CD4u);
    ctx->pc = 0x466CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466CCCu;
    // 0x466cd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x466CCCu, 0x466CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466CD4u;
label_466cd4:
    // 0x466cd4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x466cd4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x466cd8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x466CD8u;
    {
        const bool branch_taken_0x466cd8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x466CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466CD8u;
        // 0x466cdc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x466cd8) {
            ctx->pc = 0x466CECu;
            goto label_466cec;
        }
    }
    ctx->pc = 0x466CE0u;
    // 0x466ce0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x466CE0u;
    SET_GPR_U32(ctx, 31, 0x466CE8u);
    ctx->pc = 0x466CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466CE0u;
    // 0x466ce4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x466CE0u, 0x466CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466CE8u;
label_466ce8:
    // 0x466ce8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x466ce8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_466cec:
    // 0x466cec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x466cecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x466cf0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x466cf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x466cf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x466cf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x466cf8: 0x3e00008  jr          $ra
    ctx->pc = 0x466CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x466CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466CF8u;
        // 0x466cfc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466D00u;
}
