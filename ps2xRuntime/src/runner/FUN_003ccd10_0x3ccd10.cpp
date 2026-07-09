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

// Function: FUN_003ccd10
// Address: 0x3ccd10 - 0x3ccdc8
void FUN_003ccd10_0x3ccd10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ccd10_0x3ccd10");
#endif

    switch (ctx->pc) {
        case 0x3ccd10u: goto label_3ccd10;
        case 0x3ccd14u: goto label_3ccd14;
        case 0x3ccd18u: goto label_3ccd18;
        case 0x3ccd1cu: goto label_3ccd1c;
        case 0x3ccd20u: goto label_3ccd20;
        case 0x3ccd24u: goto label_3ccd24;
        case 0x3ccd28u: goto label_3ccd28;
        case 0x3ccd2cu: goto label_3ccd2c;
        case 0x3ccd30u: goto label_3ccd30;
        case 0x3ccd34u: goto label_3ccd34;
        case 0x3ccd38u: goto label_3ccd38;
        case 0x3ccd3cu: goto label_3ccd3c;
        case 0x3ccd40u: goto label_3ccd40;
        case 0x3ccd44u: goto label_3ccd44;
        case 0x3ccd48u: goto label_3ccd48;
        case 0x3ccd4cu: goto label_3ccd4c;
        case 0x3ccd50u: goto label_3ccd50;
        case 0x3ccd54u: goto label_3ccd54;
        case 0x3ccd58u: goto label_3ccd58;
        case 0x3ccd5cu: goto label_3ccd5c;
        case 0x3ccd60u: goto label_3ccd60;
        case 0x3ccd64u: goto label_3ccd64;
        case 0x3ccd68u: goto label_3ccd68;
        case 0x3ccd6cu: goto label_3ccd6c;
        case 0x3ccd70u: goto label_3ccd70;
        case 0x3ccd74u: goto label_3ccd74;
        case 0x3ccd78u: goto label_3ccd78;
        case 0x3ccd7cu: goto label_3ccd7c;
        case 0x3ccd80u: goto label_3ccd80;
        case 0x3ccd84u: goto label_3ccd84;
        case 0x3ccd88u: goto label_3ccd88;
        case 0x3ccd8cu: goto label_3ccd8c;
        case 0x3ccd90u: goto label_3ccd90;
        case 0x3ccd94u: goto label_3ccd94;
        case 0x3ccd98u: goto label_3ccd98;
        case 0x3ccd9cu: goto label_3ccd9c;
        case 0x3ccda0u: goto label_3ccda0;
        case 0x3ccda4u: goto label_3ccda4;
        case 0x3ccda8u: goto label_3ccda8;
        case 0x3ccdacu: goto label_3ccdac;
        case 0x3ccdb0u: goto label_3ccdb0;
        case 0x3ccdb4u: goto label_3ccdb4;
        case 0x3ccdb8u: goto label_3ccdb8;
        case 0x3ccdbcu: goto label_3ccdbc;
        case 0x3ccdc0u: goto label_3ccdc0;
        case 0x3ccdc4u: goto label_3ccdc4;
        default: break;
    }

    ctx->pc = 0x3ccd10u;

label_3ccd10:
    // 0x3ccd10: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3ccd10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3ccd14:
    // 0x3ccd14: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3ccd14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3ccd18:
    // 0x3ccd18: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3ccd18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3ccd1c:
    // 0x3ccd1c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3ccd1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3ccd20:
    // 0x3ccd20: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3ccd20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3ccd24:
    // 0x3ccd24: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3ccd24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ccd28:
    // 0x3ccd28: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3ccd28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3ccd2c:
    // 0x3ccd2c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3ccd2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3ccd30:
    // 0x3ccd30: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3ccd30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3ccd34:
    // 0x3ccd34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ccd34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ccd38:
    // 0x3ccd38: 0xc117a02  jal         func_45E808
label_3ccd3c:
    if (ctx->pc == 0x3CCD3Cu) {
        ctx->pc = 0x3CCD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCD38u;
        // 0x3ccd3c: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCD40u;
        goto label_3ccd40;
    }
    ctx->pc = 0x3CCD38u;
    SET_GPR_U32(ctx, 31, 0x3CCD40u);
    ctx->pc = 0x3CCD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CCD38u;
    // 0x3ccd3c: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3CCD38u, 0x3CCD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CCD40u;
label_3ccd40:
    // 0x3ccd40: 0xc117170  jal         func_45C5C0
label_3ccd44:
    if (ctx->pc == 0x3CCD44u) {
        ctx->pc = 0x3CCD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCD40u;
        // 0x3ccd44: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCD48u;
        goto label_3ccd48;
    }
    ctx->pc = 0x3CCD40u;
    SET_GPR_U32(ctx, 31, 0x3CCD48u);
    ctx->pc = 0x3CCD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CCD40u;
    // 0x3ccd44: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3CCD40u, 0x3CCD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CCD48u;
label_3ccd48:
    // 0x3ccd48: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3ccd48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ccd4c:
    // 0x3ccd4c: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x3ccd4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_3ccd50:
    // 0x3ccd50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ccd50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ccd54:
    // 0x3ccd54: 0xc115ce6  jal         func_457398
label_3ccd58:
    if (ctx->pc == 0x3CCD58u) {
        ctx->pc = 0x3CCD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCD54u;
        // 0x3ccd58: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCD5Cu;
        goto label_3ccd5c;
    }
    ctx->pc = 0x3CCD54u;
    SET_GPR_U32(ctx, 31, 0x3CCD5Cu);
    ctx->pc = 0x3CCD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CCD54u;
    // 0x3ccd58: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3CCD54u, 0x3CCD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CCD5Cu;
label_3ccd5c:
    // 0x3ccd5c: 0x8e850014  lw          $a1, 0x14($s4)
    ctx->pc = 0x3ccd5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_3ccd60:
    // 0x3ccd60: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3ccd60u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ccd64:
    // 0x3ccd64: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3ccd64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ccd68:
    // 0x3ccd68: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3ccd68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3ccd6c:
    // 0x3ccd6c: 0xc0f3900  jal         func_3CE400
label_3ccd70:
    if (ctx->pc == 0x3CCD70u) {
        ctx->pc = 0x3CCD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCD6Cu;
        // 0x3ccd70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCD74u;
        goto label_3ccd74;
    }
    ctx->pc = 0x3CCD6Cu;
    SET_GPR_U32(ctx, 31, 0x3CCD74u);
    ctx->pc = 0x3CCD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CCD6Cu;
    // 0x3ccd70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CE400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CE400u, 0x3CCD6Cu, 0x3CCD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CCD74u;
label_3ccd74:
    // 0x3ccd74: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3ccd74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3ccd78:
    // 0x3ccd78: 0xc117a4c  jal         func_45E930
label_3ccd7c:
    if (ctx->pc == 0x3CCD7Cu) {
        ctx->pc = 0x3CCD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCD78u;
        // 0x3ccd7c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCD80u;
        goto label_3ccd80;
    }
    ctx->pc = 0x3CCD78u;
    SET_GPR_U32(ctx, 31, 0x3CCD80u);
    ctx->pc = 0x3CCD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CCD78u;
    // 0x3ccd7c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3CCD78u, 0x3CCD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CCD80u;
label_3ccd80:
    // 0x3ccd80: 0x8e880010  lw          $t0, 0x10($s4)
    ctx->pc = 0x3ccd80u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3ccd84:
    // 0x3ccd84: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3ccd84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3ccd88:
    // 0x3ccd88: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3ccd88u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3ccd8c:
    // 0x3ccd8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ccd8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ccd90:
    // 0x3ccd90: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3ccd90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3ccd94:
    // 0x3ccd94: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3ccd94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ccd98:
    // 0x3ccd98: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3ccd98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3ccd9c:
    // 0x3ccd9c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3ccd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3ccda0:
    // 0x3ccda0: 0x40f809  jalr        $v0
label_3ccda4:
    if (ctx->pc == 0x3CCDA4u) {
        ctx->pc = 0x3CCDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCDA0u;
        // 0x3ccda4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCDA8u;
        goto label_3ccda8;
    }
    ctx->pc = 0x3CCDA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CCDA8u);
        ctx->pc = 0x3CCDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCDA0u;
        // 0x3ccda4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CCDA0u, 0x3CCDA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CCDA8u;
label_3ccda8:
    // 0x3ccda8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3ccda8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3ccdac:
    // 0x3ccdac: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3ccdacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3ccdb0:
    // 0x3ccdb0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3ccdb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3ccdb4:
    // 0x3ccdb4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3ccdb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ccdb8:
    // 0x3ccdb8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3ccdb8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ccdbc:
    // 0x3ccdbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ccdbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ccdc0:
    // 0x3ccdc0: 0x3e00008  jr          $ra
label_3ccdc4:
    if (ctx->pc == 0x3CCDC4u) {
        ctx->pc = 0x3CCDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCDC0u;
        // 0x3ccdc4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCDC8u;
        goto label_fallthrough_0x3ccdc0;
    }
    ctx->pc = 0x3CCDC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CCDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCDC0u;
        // 0x3ccdc4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CCDC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ccdc0:
    ctx->pc = 0x3CCDC8u;
}
