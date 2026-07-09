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

// Function: sub_003ACCD0
// Address: 0x3accd0 - 0x3ace00
void sub_003ACCD0_0x3accd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003ACCD0_0x3accd0");
#endif

    switch (ctx->pc) {
        case 0x3accd0u: goto label_3accd0;
        case 0x3accd4u: goto label_3accd4;
        case 0x3accd8u: goto label_3accd8;
        case 0x3accdcu: goto label_3accdc;
        case 0x3acce0u: goto label_3acce0;
        case 0x3acce4u: goto label_3acce4;
        case 0x3acce8u: goto label_3acce8;
        case 0x3accecu: goto label_3accec;
        case 0x3accf0u: goto label_3accf0;
        case 0x3accf4u: goto label_3accf4;
        case 0x3accf8u: goto label_3accf8;
        case 0x3accfcu: goto label_3accfc;
        case 0x3acd00u: goto label_3acd00;
        case 0x3acd04u: goto label_3acd04;
        case 0x3acd08u: goto label_3acd08;
        case 0x3acd0cu: goto label_3acd0c;
        case 0x3acd10u: goto label_3acd10;
        case 0x3acd14u: goto label_3acd14;
        case 0x3acd18u: goto label_3acd18;
        case 0x3acd1cu: goto label_3acd1c;
        case 0x3acd20u: goto label_3acd20;
        case 0x3acd24u: goto label_3acd24;
        case 0x3acd28u: goto label_3acd28;
        case 0x3acd2cu: goto label_3acd2c;
        case 0x3acd30u: goto label_3acd30;
        case 0x3acd34u: goto label_3acd34;
        case 0x3acd38u: goto label_3acd38;
        case 0x3acd3cu: goto label_3acd3c;
        case 0x3acd40u: goto label_3acd40;
        case 0x3acd44u: goto label_3acd44;
        case 0x3acd48u: goto label_3acd48;
        case 0x3acd4cu: goto label_3acd4c;
        case 0x3acd50u: goto label_3acd50;
        case 0x3acd54u: goto label_3acd54;
        case 0x3acd58u: goto label_3acd58;
        case 0x3acd5cu: goto label_3acd5c;
        case 0x3acd60u: goto label_3acd60;
        case 0x3acd64u: goto label_3acd64;
        case 0x3acd68u: goto label_3acd68;
        case 0x3acd6cu: goto label_3acd6c;
        case 0x3acd70u: goto label_3acd70;
        case 0x3acd74u: goto label_3acd74;
        case 0x3acd78u: goto label_3acd78;
        case 0x3acd7cu: goto label_3acd7c;
        case 0x3acd80u: goto label_3acd80;
        case 0x3acd84u: goto label_3acd84;
        case 0x3acd88u: goto label_3acd88;
        case 0x3acd8cu: goto label_3acd8c;
        case 0x3acd90u: goto label_3acd90;
        case 0x3acd94u: goto label_3acd94;
        case 0x3acd98u: goto label_3acd98;
        case 0x3acd9cu: goto label_3acd9c;
        case 0x3acda0u: goto label_3acda0;
        case 0x3acda4u: goto label_3acda4;
        case 0x3acda8u: goto label_3acda8;
        case 0x3acdacu: goto label_3acdac;
        case 0x3acdb0u: goto label_3acdb0;
        case 0x3acdb4u: goto label_3acdb4;
        case 0x3acdb8u: goto label_3acdb8;
        case 0x3acdbcu: goto label_3acdbc;
        case 0x3acdc0u: goto label_3acdc0;
        case 0x3acdc4u: goto label_3acdc4;
        case 0x3acdc8u: goto label_3acdc8;
        case 0x3acdccu: goto label_3acdcc;
        case 0x3acdd0u: goto label_3acdd0;
        case 0x3acdd4u: goto label_3acdd4;
        case 0x3acdd8u: goto label_3acdd8;
        case 0x3acddcu: goto label_3acddc;
        case 0x3acde0u: goto label_3acde0;
        case 0x3acde4u: goto label_3acde4;
        case 0x3acde8u: goto label_3acde8;
        case 0x3acdecu: goto label_3acdec;
        case 0x3acdf0u: goto label_3acdf0;
        case 0x3acdf4u: goto label_3acdf4;
        case 0x3acdf8u: goto label_3acdf8;
        case 0x3acdfcu: goto label_3acdfc;
        default: break;
    }

    ctx->pc = 0x3accd0u;

label_3accd0:
    // 0x3accd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3accd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3accd4:
    // 0x3accd4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3accd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3accd8:
    // 0x3accd8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3accd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3accdc:
    // 0x3accdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3accdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3acce0:
    // 0x3acce0: 0xc115cd0  jal         func_457340
label_3acce4:
    if (ctx->pc == 0x3ACCE4u) {
        ctx->pc = 0x3ACCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACCE0u;
        // 0x3acce4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACCE8u;
        goto label_3acce8;
    }
    ctx->pc = 0x3ACCE0u;
    SET_GPR_U32(ctx, 31, 0x3ACCE8u);
    ctx->pc = 0x3ACCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ACCE0u;
    // 0x3acce4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3ACCE0u, 0x3ACCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ACCE8u;
label_3acce8:
    // 0x3acce8: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x3acce8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3accec:
    // 0x3accec: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3accecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3accf0:
    // 0x3accf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3accf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3accf4:
    // 0x3accf4: 0x24631350  addiu       $v1, $v1, 0x1350
    ctx->pc = 0x3accf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4944));
label_3accf8:
    // 0x3accf8: 0xc11714a  jal         func_45C528
label_3accfc:
    if (ctx->pc == 0x3ACCFCu) {
        ctx->pc = 0x3ACCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACCF8u;
        // 0x3accfc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACD00u;
        goto label_3acd00;
    }
    ctx->pc = 0x3ACCF8u;
    SET_GPR_U32(ctx, 31, 0x3ACD00u);
    ctx->pc = 0x3ACCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ACCF8u;
    // 0x3accfc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C528u, 0x3ACCF8u, 0x3ACD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ACD00u;
label_3acd00:
    // 0x3acd00: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3acd00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3acd04:
    // 0x3acd04: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3acd04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3acd08:
    // 0x3acd08: 0x24631328  addiu       $v1, $v1, 0x1328
    ctx->pc = 0x3acd08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4904));
label_3acd0c:
    // 0x3acd0c: 0x24421310  addiu       $v0, $v0, 0x1310
    ctx->pc = 0x3acd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4880));
label_3acd10:
    // 0x3acd10: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x3acd10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_3acd14:
    // 0x3acd14: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3acd14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_3acd18:
    // 0x3acd18: 0xaf905c20  sw          $s0, 0x5C20($gp)
    ctx->pc = 0x3acd18u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23584), GPR_U32(ctx, 16));
label_3acd1c:
    // 0x3acd1c: 0xc115ad6  jal         func_456B58
label_3acd20:
    if (ctx->pc == 0x3ACD20u) {
        ctx->pc = 0x3ACD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACD1Cu;
        // 0x3acd20: 0xa200000c  sb          $zero, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACD24u;
        goto label_3acd24;
    }
    ctx->pc = 0x3ACD1Cu;
    SET_GPR_U32(ctx, 31, 0x3ACD24u);
    ctx->pc = 0x3ACD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ACD1Cu;
    // 0x3acd20: 0xa200000c  sb          $zero, 0xC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3ACD1Cu, 0x3ACD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ACD24u;
label_3acd24:
    // 0x3acd24: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3acd24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3acd28:
    // 0x3acd28: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3acd28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3acd2c:
    // 0x3acd2c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3acd2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3acd30:
    // 0x3acd30: 0x8c66000c  lw          $a2, 0xC($v1)
    ctx->pc = 0x3acd30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3acd34:
    // 0x3acd34: 0xc0f809  jalr        $a2
label_3acd38:
    if (ctx->pc == 0x3ACD38u) {
        ctx->pc = 0x3ACD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACD34u;
        // 0x3acd38: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACD3Cu;
        goto label_3acd3c;
    }
    ctx->pc = 0x3ACD34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3ACD3Cu);
        ctx->pc = 0x3ACD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACD34u;
        // 0x3acd38: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACD34u, 0x3ACD3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3ACD3Cu;
label_3acd3c:
    // 0x3acd3c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3acd3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3acd40:
    // 0x3acd40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3acd40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3acd44:
    // 0x3acd44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3acd44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3acd48:
    // 0x3acd48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3acd48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3acd4c:
    // 0x3acd4c: 0x3e00008  jr          $ra
label_3acd50:
    if (ctx->pc == 0x3ACD50u) {
        ctx->pc = 0x3ACD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACD4Cu;
        // 0x3acd50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACD54u;
        goto label_3acd54;
    }
    ctx->pc = 0x3ACD4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ACD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACD4Cu;
        // 0x3acd50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACD4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ACD54u;
label_3acd54:
    // 0x3acd54: 0x0  nop
    ctx->pc = 0x3acd54u;
    // NOP
label_3acd58:
    // 0x3acd58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3acd58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3acd5c:
    // 0x3acd5c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3acd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3acd60:
    // 0x3acd60: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3acd60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3acd64:
    // 0x3acd64: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3acd64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3acd68:
    // 0x3acd68: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3acd68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3acd6c:
    // 0x3acd6c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3acd6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3acd70:
    // 0x3acd70: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3acd70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3acd74:
    // 0x3acd74: 0x24631310  addiu       $v1, $v1, 0x1310
    ctx->pc = 0x3acd74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4880));
label_3acd78:
    // 0x3acd78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3acd78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3acd7c:
    // 0x3acd7c: 0x24421328  addiu       $v0, $v0, 0x1328
    ctx->pc = 0x3acd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4904));
label_3acd80:
    // 0x3acd80: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3acd80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3acd84:
    // 0x3acd84: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x3acd84u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
label_3acd88:
    // 0x3acd88: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x3acd88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
label_3acd8c:
    // 0x3acd8c: 0xc115ad6  jal         func_456B58
label_3acd90:
    if (ctx->pc == 0x3ACD90u) {
        ctx->pc = 0x3ACD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACD8Cu;
        // 0x3acd90: 0x26510008  addiu       $s1, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACD94u;
        goto label_3acd94;
    }
    ctx->pc = 0x3ACD8Cu;
    SET_GPR_U32(ctx, 31, 0x3ACD94u);
    ctx->pc = 0x3ACD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ACD8Cu;
    // 0x3acd90: 0x26510008  addiu       $s1, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3ACD8Cu, 0x3ACD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ACD94u;
label_3acd94:
    // 0x3acd94: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3acd94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3acd98:
    // 0x3acd98: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3acd98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3acd9c:
    // 0x3acd9c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3acd9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3acda0:
    // 0x3acda0: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3acda0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3acda4:
    // 0x3acda4: 0xc0f809  jalr        $a2
label_3acda8:
    if (ctx->pc == 0x3ACDA8u) {
        ctx->pc = 0x3ACDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACDA4u;
        // 0x3acda8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACDACu;
        goto label_3acdac;
    }
    ctx->pc = 0x3ACDA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3ACDACu);
        ctx->pc = 0x3ACDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACDA4u;
        // 0x3acda8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACDA4u, 0x3ACDACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3ACDACu;
label_3acdac:
    // 0x3acdac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3acdacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3acdb0:
    // 0x3acdb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3acdb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3acdb4:
    // 0x3acdb4: 0xc117150  jal         func_45C540
label_3acdb8:
    if (ctx->pc == 0x3ACDB8u) {
        ctx->pc = 0x3ACDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACDB4u;
        // 0x3acdb8: 0xaf805c20  sw          $zero, 0x5C20($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23584), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACDBCu;
        goto label_3acdbc;
    }
    ctx->pc = 0x3ACDB4u;
    SET_GPR_U32(ctx, 31, 0x3ACDBCu);
    ctx->pc = 0x3ACDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ACDB4u;
    // 0x3acdb8: 0xaf805c20  sw          $zero, 0x5C20($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23584), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C540u, 0x3ACDB4u, 0x3ACDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ACDBCu;
label_3acdbc:
    // 0x3acdbc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3acdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3acdc0:
    // 0x3acdc0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3acdc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3acdc4:
    // 0x3acdc4: 0x24421350  addiu       $v0, $v0, 0x1350
    ctx->pc = 0x3acdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4944));
label_3acdc8:
    // 0x3acdc8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3acdc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3acdcc:
    // 0x3acdcc: 0xc115cda  jal         func_457368
label_3acdd0:
    if (ctx->pc == 0x3ACDD0u) {
        ctx->pc = 0x3ACDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACDCCu;
        // 0x3acdd0: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACDD4u;
        goto label_3acdd4;
    }
    ctx->pc = 0x3ACDCCu;
    SET_GPR_U32(ctx, 31, 0x3ACDD4u);
    ctx->pc = 0x3ACDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ACDCCu;
    // 0x3acdd0: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3ACDCCu, 0x3ACDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ACDD4u;
label_3acdd4:
    // 0x3acdd4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3acdd4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3acdd8:
    // 0x3acdd8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3acddc:
    if (ctx->pc == 0x3ACDDCu) {
        ctx->pc = 0x3ACDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACDD8u;
        // 0x3acddc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACDE0u;
        goto label_3acde0;
    }
    ctx->pc = 0x3ACDD8u;
    {
        const bool branch_taken_0x3acdd8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ACDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACDD8u;
        // 0x3acddc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3acdd8) {
            ctx->pc = 0x3ACDECu;
            goto label_3acdec;
        }
    }
    ctx->pc = 0x3ACDE0u;
label_3acde0:
    // 0x3acde0: 0xc115cfa  jal         func_4573E8
label_3acde4:
    if (ctx->pc == 0x3ACDE4u) {
        ctx->pc = 0x3ACDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACDE0u;
        // 0x3acde4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACDE8u;
        goto label_3acde8;
    }
    ctx->pc = 0x3ACDE0u;
    SET_GPR_U32(ctx, 31, 0x3ACDE8u);
    ctx->pc = 0x3ACDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ACDE0u;
    // 0x3acde4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3ACDE0u, 0x3ACDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ACDE8u;
label_3acde8:
    // 0x3acde8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3acde8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3acdec:
    // 0x3acdec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3acdecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3acdf0:
    // 0x3acdf0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3acdf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3acdf4:
    // 0x3acdf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3acdf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3acdf8:
    // 0x3acdf8: 0x3e00008  jr          $ra
label_3acdfc:
    if (ctx->pc == 0x3ACDFCu) {
        ctx->pc = 0x3ACDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACDF8u;
        // 0x3acdfc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACE00u;
        goto label_fallthrough_0x3acdf8;
    }
    ctx->pc = 0x3ACDF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ACDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACDF8u;
        // 0x3acdfc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACDF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3acdf8:
    ctx->pc = 0x3ACE00u;
}
