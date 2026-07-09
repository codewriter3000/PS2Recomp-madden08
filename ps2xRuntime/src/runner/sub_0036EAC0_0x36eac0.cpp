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

// Function: sub_0036EAC0
// Address: 0x36eac0 - 0x36ec90
void sub_0036EAC0_0x36eac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036EAC0_0x36eac0");
#endif

    switch (ctx->pc) {
        case 0x36eac0u: goto label_36eac0;
        case 0x36eac4u: goto label_36eac4;
        case 0x36eac8u: goto label_36eac8;
        case 0x36eaccu: goto label_36eacc;
        case 0x36ead0u: goto label_36ead0;
        case 0x36ead4u: goto label_36ead4;
        case 0x36ead8u: goto label_36ead8;
        case 0x36eadcu: goto label_36eadc;
        case 0x36eae0u: goto label_36eae0;
        case 0x36eae4u: goto label_36eae4;
        case 0x36eae8u: goto label_36eae8;
        case 0x36eaecu: goto label_36eaec;
        case 0x36eaf0u: goto label_36eaf0;
        case 0x36eaf4u: goto label_36eaf4;
        case 0x36eaf8u: goto label_36eaf8;
        case 0x36eafcu: goto label_36eafc;
        case 0x36eb00u: goto label_36eb00;
        case 0x36eb04u: goto label_36eb04;
        case 0x36eb08u: goto label_36eb08;
        case 0x36eb0cu: goto label_36eb0c;
        case 0x36eb10u: goto label_36eb10;
        case 0x36eb14u: goto label_36eb14;
        case 0x36eb18u: goto label_36eb18;
        case 0x36eb1cu: goto label_36eb1c;
        case 0x36eb20u: goto label_36eb20;
        case 0x36eb24u: goto label_36eb24;
        case 0x36eb28u: goto label_36eb28;
        case 0x36eb2cu: goto label_36eb2c;
        case 0x36eb30u: goto label_36eb30;
        case 0x36eb34u: goto label_36eb34;
        case 0x36eb38u: goto label_36eb38;
        case 0x36eb3cu: goto label_36eb3c;
        case 0x36eb40u: goto label_36eb40;
        case 0x36eb44u: goto label_36eb44;
        case 0x36eb48u: goto label_36eb48;
        case 0x36eb4cu: goto label_36eb4c;
        case 0x36eb50u: goto label_36eb50;
        case 0x36eb54u: goto label_36eb54;
        case 0x36eb58u: goto label_36eb58;
        case 0x36eb5cu: goto label_36eb5c;
        case 0x36eb60u: goto label_36eb60;
        case 0x36eb64u: goto label_36eb64;
        case 0x36eb68u: goto label_36eb68;
        case 0x36eb6cu: goto label_36eb6c;
        case 0x36eb70u: goto label_36eb70;
        case 0x36eb74u: goto label_36eb74;
        case 0x36eb78u: goto label_36eb78;
        case 0x36eb7cu: goto label_36eb7c;
        case 0x36eb80u: goto label_36eb80;
        case 0x36eb84u: goto label_36eb84;
        case 0x36eb88u: goto label_36eb88;
        case 0x36eb8cu: goto label_36eb8c;
        case 0x36eb90u: goto label_36eb90;
        case 0x36eb94u: goto label_36eb94;
        case 0x36eb98u: goto label_36eb98;
        case 0x36eb9cu: goto label_36eb9c;
        case 0x36eba0u: goto label_36eba0;
        case 0x36eba4u: goto label_36eba4;
        case 0x36eba8u: goto label_36eba8;
        case 0x36ebacu: goto label_36ebac;
        case 0x36ebb0u: goto label_36ebb0;
        case 0x36ebb4u: goto label_36ebb4;
        case 0x36ebb8u: goto label_36ebb8;
        case 0x36ebbcu: goto label_36ebbc;
        case 0x36ebc0u: goto label_36ebc0;
        case 0x36ebc4u: goto label_36ebc4;
        case 0x36ebc8u: goto label_36ebc8;
        case 0x36ebccu: goto label_36ebcc;
        case 0x36ebd0u: goto label_36ebd0;
        case 0x36ebd4u: goto label_36ebd4;
        case 0x36ebd8u: goto label_36ebd8;
        case 0x36ebdcu: goto label_36ebdc;
        case 0x36ebe0u: goto label_36ebe0;
        case 0x36ebe4u: goto label_36ebe4;
        case 0x36ebe8u: goto label_36ebe8;
        case 0x36ebecu: goto label_36ebec;
        case 0x36ebf0u: goto label_36ebf0;
        case 0x36ebf4u: goto label_36ebf4;
        case 0x36ebf8u: goto label_36ebf8;
        case 0x36ebfcu: goto label_36ebfc;
        case 0x36ec00u: goto label_36ec00;
        case 0x36ec04u: goto label_36ec04;
        case 0x36ec08u: goto label_36ec08;
        case 0x36ec0cu: goto label_36ec0c;
        case 0x36ec10u: goto label_36ec10;
        case 0x36ec14u: goto label_36ec14;
        case 0x36ec18u: goto label_36ec18;
        case 0x36ec1cu: goto label_36ec1c;
        case 0x36ec20u: goto label_36ec20;
        case 0x36ec24u: goto label_36ec24;
        case 0x36ec28u: goto label_36ec28;
        case 0x36ec2cu: goto label_36ec2c;
        case 0x36ec30u: goto label_36ec30;
        case 0x36ec34u: goto label_36ec34;
        case 0x36ec38u: goto label_36ec38;
        case 0x36ec3cu: goto label_36ec3c;
        case 0x36ec40u: goto label_36ec40;
        case 0x36ec44u: goto label_36ec44;
        case 0x36ec48u: goto label_36ec48;
        case 0x36ec4cu: goto label_36ec4c;
        case 0x36ec50u: goto label_36ec50;
        case 0x36ec54u: goto label_36ec54;
        case 0x36ec58u: goto label_36ec58;
        case 0x36ec5cu: goto label_36ec5c;
        case 0x36ec60u: goto label_36ec60;
        case 0x36ec64u: goto label_36ec64;
        case 0x36ec68u: goto label_36ec68;
        case 0x36ec6cu: goto label_36ec6c;
        case 0x36ec70u: goto label_36ec70;
        case 0x36ec74u: goto label_36ec74;
        case 0x36ec78u: goto label_36ec78;
        case 0x36ec7cu: goto label_36ec7c;
        case 0x36ec80u: goto label_36ec80;
        case 0x36ec84u: goto label_36ec84;
        case 0x36ec88u: goto label_36ec88;
        case 0x36ec8cu: goto label_36ec8c;
        default: break;
    }

    ctx->pc = 0x36eac0u;

label_36eac0:
    // 0x36eac0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36eac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36eac4:
    // 0x36eac4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36eac4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36eac8:
    // 0x36eac8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36eac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36eacc:
    // 0x36eacc: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x36eaccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_36ead0:
    // 0x36ead0: 0x84660050  lh          $a2, 0x50($v1)
    ctx->pc = 0x36ead0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_36ead4:
    // 0x36ead4: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x36ead4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_36ead8:
    // 0x36ead8: 0x40f809  jalr        $v0
label_36eadc:
    if (ctx->pc == 0x36EADCu) {
        ctx->pc = 0x36EADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EAD8u;
        // 0x36eadc: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EAE0u;
        goto label_36eae0;
    }
    ctx->pc = 0x36EAD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36EAE0u);
        ctx->pc = 0x36EADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EAD8u;
        // 0x36eadc: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36EAD8u, 0x36EAE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36EAE0u;
label_36eae0:
    // 0x36eae0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36eae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36eae4:
    // 0x36eae4: 0x3e00008  jr          $ra
label_36eae8:
    if (ctx->pc == 0x36EAE8u) {
        ctx->pc = 0x36EAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EAE4u;
        // 0x36eae8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EAECu;
        goto label_36eaec;
    }
    ctx->pc = 0x36EAE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36EAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EAE4u;
        // 0x36eae8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36EAE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36EAECu;
label_36eaec:
    // 0x36eaec: 0x0  nop
    ctx->pc = 0x36eaecu;
    // NOP
label_36eaf0:
    // 0x36eaf0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x36eaf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_36eaf4:
    // 0x36eaf4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x36eaf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_36eaf8:
    // 0x36eaf8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x36eaf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_36eafc:
    // 0x36eafc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x36eafcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36eb00:
    // 0x36eb00: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x36eb00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_36eb04:
    // 0x36eb04: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x36eb04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_36eb08:
    // 0x36eb08: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x36eb08u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36eb0c:
    // 0x36eb0c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x36eb0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_36eb10:
    // 0x36eb10: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x36eb10u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_36eb14:
    // 0x36eb14: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x36eb14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_36eb18:
    // 0x36eb18: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x36eb18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_36eb1c:
    // 0x36eb1c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x36eb1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_36eb20:
    // 0x36eb20: 0xc0fc578  jal         func_3F15E0
label_36eb24:
    if (ctx->pc == 0x36EB24u) {
        ctx->pc = 0x36EB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EB20u;
        // 0x36eb24: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EB28u;
        goto label_36eb28;
    }
    ctx->pc = 0x36EB20u;
    SET_GPR_U32(ctx, 31, 0x36EB28u);
    ctx->pc = 0x36EB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36EB20u;
    // 0x36eb24: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F15E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F15E0u, 0x36EB20u, 0x36EB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36EB28u;
label_36eb28:
    // 0x36eb28: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x36eb28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36eb2c:
    // 0x36eb2c: 0x1a400029  blez        $s2, . + 4 + (0x29 << 2)
label_36eb30:
    if (ctx->pc == 0x36EB30u) {
        ctx->pc = 0x36EB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EB2Cu;
        // 0x36eb30: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EB34u;
        goto label_36eb34;
    }
    ctx->pc = 0x36EB2Cu;
    {
        const bool branch_taken_0x36eb2c = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x36EB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EB2Cu;
        // 0x36eb30: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36eb2c) {
            ctx->pc = 0x36EBD4u;
            goto label_36ebd4;
        }
    }
    ctx->pc = 0x36EB34u;
label_36eb34:
    // 0x36eb34: 0x1a400027  blez        $s2, . + 4 + (0x27 << 2)
label_36eb38:
    if (ctx->pc == 0x36EB38u) {
        ctx->pc = 0x36EB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EB34u;
        // 0x36eb38: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EB3Cu;
        goto label_36eb3c;
    }
    ctx->pc = 0x36EB34u;
    {
        const bool branch_taken_0x36eb34 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x36EB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EB34u;
        // 0x36eb38: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36eb34) {
            ctx->pc = 0x36EBD4u;
            goto label_36ebd4;
        }
    }
    ctx->pc = 0x36EB3Cu;
label_36eb3c:
    // 0x36eb3c: 0x3c160091  lui         $s6, 0x91
    ctx->pc = 0x36eb3cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)145 << 16));
label_36eb40:
    // 0x36eb40: 0x3c150091  lui         $s5, 0x91
    ctx->pc = 0x36eb40u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
label_36eb44:
    // 0x36eb44: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x36eb44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_36eb48:
    // 0x36eb48: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36eb48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36eb4c:
    // 0x36eb4c: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x36eb4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_36eb50:
    // 0x36eb50: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x36eb50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_36eb54:
    // 0x36eb54: 0x40f809  jalr        $v0
label_36eb58:
    if (ctx->pc == 0x36EB58u) {
        ctx->pc = 0x36EB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EB54u;
        // 0x36eb58: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EB5Cu;
        goto label_36eb5c;
    }
    ctx->pc = 0x36EB54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36EB5Cu);
        ctx->pc = 0x36EB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EB54u;
        // 0x36eb58: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36EB54u, 0x36EB5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36EB5Cu;
label_36eb5c:
    // 0x36eb5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x36eb5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36eb60:
    // 0x36eb60: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x36eb60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36eb64:
    // 0x36eb64: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x36eb64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_36eb68:
    // 0x36eb68: 0x26c70658  addiu       $a3, $s6, 0x658
    ctx->pc = 0x36eb68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 1624));
label_36eb6c:
    // 0x36eb6c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x36eb6cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36eb70:
    // 0x36eb70: 0xc0f7b0c  jal         func_3DEC30
label_36eb74:
    if (ctx->pc == 0x36EB74u) {
        ctx->pc = 0x36EB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EB70u;
        // 0x36eb74: 0x2409007c  addiu       $t1, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EB78u;
        goto label_36eb78;
    }
    ctx->pc = 0x36EB70u;
    SET_GPR_U32(ctx, 31, 0x36EB78u);
    ctx->pc = 0x36EB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36EB70u;
    // 0x36eb74: 0x2409007c  addiu       $t1, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x36EB70u, 0x36EB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36EB78u;
label_36eb78:
    // 0x36eb78: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x36eb78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36eb7c:
    // 0x36eb7c: 0xc1eb932  jal         func_7AE4C8
label_36eb80:
    if (ctx->pc == 0x36EB80u) {
        ctx->pc = 0x36EB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EB7Cu;
        // 0x36eb80: 0x26a50660  addiu       $a1, $s5, 0x660 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 1632));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EB84u;
        goto label_36eb84;
    }
    ctx->pc = 0x36EB7Cu;
    SET_GPR_U32(ctx, 31, 0x36EB84u);
    ctx->pc = 0x36EB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36EB7Cu;
    // 0x36eb80: 0x26a50660  addiu       $a1, $s5, 0x660 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 1632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x36EB7Cu, 0x36EB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36EB84u;
label_36eb84:
    // 0x36eb84: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
label_36eb88:
    if (ctx->pc == 0x36EB88u) {
        ctx->pc = 0x36EB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EB84u;
        // 0x36eb88: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EB8Cu;
        goto label_36eb8c;
    }
    ctx->pc = 0x36EB84u;
    {
        const bool branch_taken_0x36eb84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x36eb84) {
            ctx->pc = 0x36EB88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36EB84u;
            // 0x36eb88: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36EBC4u;
            goto label_36ebc4;
        }
    }
    ctx->pc = 0x36EB8Cu;
label_36eb8c:
    // 0x36eb8c: 0x1260000b  beqz        $s3, . + 4 + (0xB << 2)
label_36eb90:
    if (ctx->pc == 0x36EB90u) {
        ctx->pc = 0x36EB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EB8Cu;
        // 0x36eb90: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EB94u;
        goto label_36eb94;
    }
    ctx->pc = 0x36EB8Cu;
    {
        const bool branch_taken_0x36eb8c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x36EB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EB8Cu;
        // 0x36eb90: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36eb8c) {
            ctx->pc = 0x36EBBCu;
            goto label_36ebbc;
        }
    }
    ctx->pc = 0x36EB94u;
label_36eb94:
    // 0x36eb94: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x36eb94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_36eb98:
    // 0x36eb98: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x36eb98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_36eb9c:
    // 0x36eb9c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x36eb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_36eba0:
    // 0x36eba0: 0x40f809  jalr        $v0
label_36eba4:
    if (ctx->pc == 0x36EBA4u) {
        ctx->pc = 0x36EBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EBA0u;
        // 0x36eba4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EBA8u;
        goto label_36eba8;
    }
    ctx->pc = 0x36EBA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36EBA8u);
        ctx->pc = 0x36EBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EBA0u;
        // 0x36eba4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36EBA0u, 0x36EBA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36EBA8u;
label_36eba8:
    // 0x36eba8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x36eba8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36ebac:
    // 0x36ebac: 0xc1eba04  jal         func_7AE810
label_36ebb0:
    if (ctx->pc == 0x36EBB0u) {
        ctx->pc = 0x36EBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EBACu;
        // 0x36ebb0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EBB4u;
        goto label_36ebb4;
    }
    ctx->pc = 0x36EBACu;
    SET_GPR_U32(ctx, 31, 0x36EBB4u);
    ctx->pc = 0x36EBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36EBACu;
    // 0x36ebb0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x36EBACu, 0x36EBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36EBB4u;
label_36ebb4:
    // 0x36ebb4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_36ebb8:
    if (ctx->pc == 0x36EBB8u) {
        ctx->pc = 0x36EBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EBB4u;
        // 0x36ebb8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EBBCu;
        goto label_36ebbc;
    }
    ctx->pc = 0x36EBB4u;
    {
        const bool branch_taken_0x36ebb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x36ebb4) {
            ctx->pc = 0x36EBB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36EBB4u;
            // 0x36ebb8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36EBC4u;
            goto label_36ebc4;
        }
    }
    ctx->pc = 0x36EBBCu;
label_36ebbc:
    // 0x36ebbc: 0x10000004  b           . + 4 + (0x4 << 2)
label_36ebc0:
    if (ctx->pc == 0x36EBC0u) {
        ctx->pc = 0x36EBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EBBCu;
        // 0x36ebc0: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EBC4u;
        goto label_36ebc4;
    }
    ctx->pc = 0x36EBBCu;
    {
        const bool branch_taken_0x36ebbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36EBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EBBCu;
        // 0x36ebc0: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36ebbc) {
            ctx->pc = 0x36EBD0u;
            goto label_36ebd0;
        }
    }
    ctx->pc = 0x36EBC4u;
label_36ebc4:
    // 0x36ebc4: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x36ebc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_36ebc8:
    // 0x36ebc8: 0x5440ffdf  bnel        $v0, $zero, . + 4 + (-0x21 << 2)
label_36ebcc:
    if (ctx->pc == 0x36EBCCu) {
        ctx->pc = 0x36EBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EBC8u;
        // 0x36ebcc: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EBD0u;
        goto label_36ebd0;
    }
    ctx->pc = 0x36EBC8u;
    {
        const bool branch_taken_0x36ebc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x36ebc8) {
            ctx->pc = 0x36EBCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36EBC8u;
            // 0x36ebcc: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36EB48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36eb48;
        }
    }
    ctx->pc = 0x36EBD0u;
label_36ebd0:
    // 0x36ebd0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x36ebd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_36ebd4:
    // 0x36ebd4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x36ebd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_36ebd8:
    // 0x36ebd8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x36ebd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_36ebdc:
    // 0x36ebdc: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x36ebdcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_36ebe0:
    // 0x36ebe0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x36ebe0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_36ebe4:
    // 0x36ebe4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x36ebe4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36ebe8:
    // 0x36ebe8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x36ebe8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36ebec:
    // 0x36ebec: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x36ebecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36ebf0:
    // 0x36ebf0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x36ebf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_36ebf4:
    // 0x36ebf4: 0x3e00008  jr          $ra
label_36ebf8:
    if (ctx->pc == 0x36EBF8u) {
        ctx->pc = 0x36EBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EBF4u;
        // 0x36ebf8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EBFCu;
        goto label_36ebfc;
    }
    ctx->pc = 0x36EBF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36EBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EBF4u;
        // 0x36ebf8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36EBF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36EBFCu;
label_36ebfc:
    // 0x36ebfc: 0x0  nop
    ctx->pc = 0x36ebfcu;
    // NOP
label_36ec00:
    // 0x36ec00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x36ec00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_36ec04:
    // 0x36ec04: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x36ec04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_36ec08:
    // 0x36ec08: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x36ec08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_36ec0c:
    // 0x36ec0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36ec0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36ec10:
    // 0x36ec10: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x36ec10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_36ec14:
    // 0x36ec14: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x36ec14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_36ec18:
    // 0x36ec18: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x36ec18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36ec1c:
    // 0x36ec1c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x36ec1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_36ec20:
    // 0x36ec20: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x36ec20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_36ec24:
    // 0x36ec24: 0x40f809  jalr        $v0
label_36ec28:
    if (ctx->pc == 0x36EC28u) {
        ctx->pc = 0x36EC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EC24u;
        // 0x36ec28: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EC2Cu;
        goto label_36ec2c;
    }
    ctx->pc = 0x36EC24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36EC2Cu);
        ctx->pc = 0x36EC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EC24u;
        // 0x36ec28: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36EC24u, 0x36EC2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36EC2Cu;
label_36ec2c:
    // 0x36ec2c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x36ec2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36ec30:
    // 0x36ec30: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x36ec30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_36ec34:
    // 0x36ec34: 0x50a20011  beql        $a1, $v0, . + 4 + (0x11 << 2)
label_36ec38:
    if (ctx->pc == 0x36EC38u) {
        ctx->pc = 0x36EC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EC34u;
        // 0x36ec38: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EC3Cu;
        goto label_36ec3c;
    }
    ctx->pc = 0x36EC34u;
    {
        const bool branch_taken_0x36ec34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x36ec34) {
            ctx->pc = 0x36EC38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36EC34u;
            // 0x36ec38: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36EC7Cu;
            goto label_36ec7c;
        }
    }
    ctx->pc = 0x36EC3Cu;
label_36ec3c:
    // 0x36ec3c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x36ec3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36ec40:
    // 0x36ec40: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x36ec40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_36ec44:
    // 0x36ec44: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x36ec44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_36ec48:
    // 0x36ec48: 0x40f809  jalr        $v0
label_36ec4c:
    if (ctx->pc == 0x36EC4Cu) {
        ctx->pc = 0x36EC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EC48u;
        // 0x36ec4c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EC50u;
        goto label_36ec50;
    }
    ctx->pc = 0x36EC48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36EC50u);
        ctx->pc = 0x36EC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EC48u;
        // 0x36ec4c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36EC48u, 0x36EC50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36EC50u;
label_36ec50:
    // 0x36ec50: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x36ec50u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_36ec54:
    // 0x36ec54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x36ec54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36ec58:
    // 0x36ec58: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x36ec58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36ec5c:
    // 0x36ec5c: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x36ec5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_36ec60:
    // 0x36ec60: 0x2409007c  addiu       $t1, $zero, 0x7C
    ctx->pc = 0x36ec60u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_36ec64:
    // 0x36ec64: 0x24e70648  addiu       $a3, $a3, 0x648
    ctx->pc = 0x36ec64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1608));
label_36ec68:
    // 0x36ec68: 0xc0f7b0c  jal         func_3DEC30
label_36ec6c:
    if (ctx->pc == 0x36EC6Cu) {
        ctx->pc = 0x36EC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EC68u;
        // 0x36ec6c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EC70u;
        goto label_36ec70;
    }
    ctx->pc = 0x36EC68u;
    SET_GPR_U32(ctx, 31, 0x36EC70u);
    ctx->pc = 0x36EC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36EC68u;
    // 0x36ec6c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x36EC68u, 0x36EC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36EC70u;
label_36ec70:
    // 0x36ec70: 0xc1eba78  jal         func_7AE9E0
label_36ec74:
    if (ctx->pc == 0x36EC74u) {
        ctx->pc = 0x36EC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EC70u;
        // 0x36ec74: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EC78u;
        goto label_36ec78;
    }
    ctx->pc = 0x36EC70u;
    SET_GPR_U32(ctx, 31, 0x36EC78u);
    ctx->pc = 0x36EC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36EC70u;
    // 0x36ec74: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x36EC70u, 0x36EC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36EC78u;
label_36ec78:
    // 0x36ec78: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x36ec78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36ec7c:
    // 0x36ec7c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x36ec7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36ec80:
    // 0x36ec80: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x36ec80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_36ec84:
    // 0x36ec84: 0x3e00008  jr          $ra
label_36ec88:
    if (ctx->pc == 0x36EC88u) {
        ctx->pc = 0x36EC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EC84u;
        // 0x36ec88: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EC8Cu;
        goto label_36ec8c;
    }
    ctx->pc = 0x36EC84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36EC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EC84u;
        // 0x36ec88: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36EC84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36EC8Cu;
label_36ec8c:
    // 0x36ec8c: 0x0  nop
    ctx->pc = 0x36ec8cu;
    // NOP
}
