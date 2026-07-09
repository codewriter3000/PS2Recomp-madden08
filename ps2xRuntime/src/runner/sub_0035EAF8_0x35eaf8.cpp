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

// Function: sub_0035EAF8
// Address: 0x35eaf8 - 0x35ee00
void sub_0035EAF8_0x35eaf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035EAF8_0x35eaf8");
#endif

    switch (ctx->pc) {
        case 0x35eaf8u: goto label_35eaf8;
        case 0x35eafcu: goto label_35eafc;
        case 0x35eb00u: goto label_35eb00;
        case 0x35eb04u: goto label_35eb04;
        case 0x35eb08u: goto label_35eb08;
        case 0x35eb0cu: goto label_35eb0c;
        case 0x35eb10u: goto label_35eb10;
        case 0x35eb14u: goto label_35eb14;
        case 0x35eb18u: goto label_35eb18;
        case 0x35eb1cu: goto label_35eb1c;
        case 0x35eb20u: goto label_35eb20;
        case 0x35eb24u: goto label_35eb24;
        case 0x35eb28u: goto label_35eb28;
        case 0x35eb2cu: goto label_35eb2c;
        case 0x35eb30u: goto label_35eb30;
        case 0x35eb34u: goto label_35eb34;
        case 0x35eb38u: goto label_35eb38;
        case 0x35eb3cu: goto label_35eb3c;
        case 0x35eb40u: goto label_35eb40;
        case 0x35eb44u: goto label_35eb44;
        case 0x35eb48u: goto label_35eb48;
        case 0x35eb4cu: goto label_35eb4c;
        case 0x35eb50u: goto label_35eb50;
        case 0x35eb54u: goto label_35eb54;
        case 0x35eb58u: goto label_35eb58;
        case 0x35eb5cu: goto label_35eb5c;
        case 0x35eb60u: goto label_35eb60;
        case 0x35eb64u: goto label_35eb64;
        case 0x35eb68u: goto label_35eb68;
        case 0x35eb6cu: goto label_35eb6c;
        case 0x35eb70u: goto label_35eb70;
        case 0x35eb74u: goto label_35eb74;
        case 0x35eb78u: goto label_35eb78;
        case 0x35eb7cu: goto label_35eb7c;
        case 0x35eb80u: goto label_35eb80;
        case 0x35eb84u: goto label_35eb84;
        case 0x35eb88u: goto label_35eb88;
        case 0x35eb8cu: goto label_35eb8c;
        case 0x35eb90u: goto label_35eb90;
        case 0x35eb94u: goto label_35eb94;
        case 0x35eb98u: goto label_35eb98;
        case 0x35eb9cu: goto label_35eb9c;
        case 0x35eba0u: goto label_35eba0;
        case 0x35eba4u: goto label_35eba4;
        case 0x35eba8u: goto label_35eba8;
        case 0x35ebacu: goto label_35ebac;
        case 0x35ebb0u: goto label_35ebb0;
        case 0x35ebb4u: goto label_35ebb4;
        case 0x35ebb8u: goto label_35ebb8;
        case 0x35ebbcu: goto label_35ebbc;
        case 0x35ebc0u: goto label_35ebc0;
        case 0x35ebc4u: goto label_35ebc4;
        case 0x35ebc8u: goto label_35ebc8;
        case 0x35ebccu: goto label_35ebcc;
        case 0x35ebd0u: goto label_35ebd0;
        case 0x35ebd4u: goto label_35ebd4;
        case 0x35ebd8u: goto label_35ebd8;
        case 0x35ebdcu: goto label_35ebdc;
        case 0x35ebe0u: goto label_35ebe0;
        case 0x35ebe4u: goto label_35ebe4;
        case 0x35ebe8u: goto label_35ebe8;
        case 0x35ebecu: goto label_35ebec;
        case 0x35ebf0u: goto label_35ebf0;
        case 0x35ebf4u: goto label_35ebf4;
        case 0x35ebf8u: goto label_35ebf8;
        case 0x35ebfcu: goto label_35ebfc;
        case 0x35ec00u: goto label_35ec00;
        case 0x35ec04u: goto label_35ec04;
        case 0x35ec08u: goto label_35ec08;
        case 0x35ec0cu: goto label_35ec0c;
        case 0x35ec10u: goto label_35ec10;
        case 0x35ec14u: goto label_35ec14;
        case 0x35ec18u: goto label_35ec18;
        case 0x35ec1cu: goto label_35ec1c;
        case 0x35ec20u: goto label_35ec20;
        case 0x35ec24u: goto label_35ec24;
        case 0x35ec28u: goto label_35ec28;
        case 0x35ec2cu: goto label_35ec2c;
        case 0x35ec30u: goto label_35ec30;
        case 0x35ec34u: goto label_35ec34;
        case 0x35ec38u: goto label_35ec38;
        case 0x35ec3cu: goto label_35ec3c;
        case 0x35ec40u: goto label_35ec40;
        case 0x35ec44u: goto label_35ec44;
        case 0x35ec48u: goto label_35ec48;
        case 0x35ec4cu: goto label_35ec4c;
        case 0x35ec50u: goto label_35ec50;
        case 0x35ec54u: goto label_35ec54;
        case 0x35ec58u: goto label_35ec58;
        case 0x35ec5cu: goto label_35ec5c;
        case 0x35ec60u: goto label_35ec60;
        case 0x35ec64u: goto label_35ec64;
        case 0x35ec68u: goto label_35ec68;
        case 0x35ec6cu: goto label_35ec6c;
        case 0x35ec70u: goto label_35ec70;
        case 0x35ec74u: goto label_35ec74;
        case 0x35ec78u: goto label_35ec78;
        case 0x35ec7cu: goto label_35ec7c;
        case 0x35ec80u: goto label_35ec80;
        case 0x35ec84u: goto label_35ec84;
        case 0x35ec88u: goto label_35ec88;
        case 0x35ec8cu: goto label_35ec8c;
        case 0x35ec90u: goto label_35ec90;
        case 0x35ec94u: goto label_35ec94;
        case 0x35ec98u: goto label_35ec98;
        case 0x35ec9cu: goto label_35ec9c;
        case 0x35eca0u: goto label_35eca0;
        case 0x35eca4u: goto label_35eca4;
        case 0x35eca8u: goto label_35eca8;
        case 0x35ecacu: goto label_35ecac;
        case 0x35ecb0u: goto label_35ecb0;
        case 0x35ecb4u: goto label_35ecb4;
        case 0x35ecb8u: goto label_35ecb8;
        case 0x35ecbcu: goto label_35ecbc;
        case 0x35ecc0u: goto label_35ecc0;
        case 0x35ecc4u: goto label_35ecc4;
        case 0x35ecc8u: goto label_35ecc8;
        case 0x35ecccu: goto label_35eccc;
        case 0x35ecd0u: goto label_35ecd0;
        case 0x35ecd4u: goto label_35ecd4;
        case 0x35ecd8u: goto label_35ecd8;
        case 0x35ecdcu: goto label_35ecdc;
        case 0x35ece0u: goto label_35ece0;
        case 0x35ece4u: goto label_35ece4;
        case 0x35ece8u: goto label_35ece8;
        case 0x35ececu: goto label_35ecec;
        case 0x35ecf0u: goto label_35ecf0;
        case 0x35ecf4u: goto label_35ecf4;
        case 0x35ecf8u: goto label_35ecf8;
        case 0x35ecfcu: goto label_35ecfc;
        case 0x35ed00u: goto label_35ed00;
        case 0x35ed04u: goto label_35ed04;
        case 0x35ed08u: goto label_35ed08;
        case 0x35ed0cu: goto label_35ed0c;
        case 0x35ed10u: goto label_35ed10;
        case 0x35ed14u: goto label_35ed14;
        case 0x35ed18u: goto label_35ed18;
        case 0x35ed1cu: goto label_35ed1c;
        case 0x35ed20u: goto label_35ed20;
        case 0x35ed24u: goto label_35ed24;
        case 0x35ed28u: goto label_35ed28;
        case 0x35ed2cu: goto label_35ed2c;
        case 0x35ed30u: goto label_35ed30;
        case 0x35ed34u: goto label_35ed34;
        case 0x35ed38u: goto label_35ed38;
        case 0x35ed3cu: goto label_35ed3c;
        case 0x35ed40u: goto label_35ed40;
        case 0x35ed44u: goto label_35ed44;
        case 0x35ed48u: goto label_35ed48;
        case 0x35ed4cu: goto label_35ed4c;
        case 0x35ed50u: goto label_35ed50;
        case 0x35ed54u: goto label_35ed54;
        case 0x35ed58u: goto label_35ed58;
        case 0x35ed5cu: goto label_35ed5c;
        case 0x35ed60u: goto label_35ed60;
        case 0x35ed64u: goto label_35ed64;
        case 0x35ed68u: goto label_35ed68;
        case 0x35ed6cu: goto label_35ed6c;
        case 0x35ed70u: goto label_35ed70;
        case 0x35ed74u: goto label_35ed74;
        case 0x35ed78u: goto label_35ed78;
        case 0x35ed7cu: goto label_35ed7c;
        case 0x35ed80u: goto label_35ed80;
        case 0x35ed84u: goto label_35ed84;
        case 0x35ed88u: goto label_35ed88;
        case 0x35ed8cu: goto label_35ed8c;
        case 0x35ed90u: goto label_35ed90;
        case 0x35ed94u: goto label_35ed94;
        case 0x35ed98u: goto label_35ed98;
        case 0x35ed9cu: goto label_35ed9c;
        case 0x35eda0u: goto label_35eda0;
        case 0x35eda4u: goto label_35eda4;
        case 0x35eda8u: goto label_35eda8;
        case 0x35edacu: goto label_35edac;
        case 0x35edb0u: goto label_35edb0;
        case 0x35edb4u: goto label_35edb4;
        case 0x35edb8u: goto label_35edb8;
        case 0x35edbcu: goto label_35edbc;
        case 0x35edc0u: goto label_35edc0;
        case 0x35edc4u: goto label_35edc4;
        case 0x35edc8u: goto label_35edc8;
        case 0x35edccu: goto label_35edcc;
        case 0x35edd0u: goto label_35edd0;
        case 0x35edd4u: goto label_35edd4;
        case 0x35edd8u: goto label_35edd8;
        case 0x35eddcu: goto label_35eddc;
        case 0x35ede0u: goto label_35ede0;
        case 0x35ede4u: goto label_35ede4;
        case 0x35ede8u: goto label_35ede8;
        case 0x35edecu: goto label_35edec;
        case 0x35edf0u: goto label_35edf0;
        case 0x35edf4u: goto label_35edf4;
        case 0x35edf8u: goto label_35edf8;
        case 0x35edfcu: goto label_35edfc;
        default: break;
    }

    ctx->pc = 0x35eaf8u;

label_35eaf8:
    // 0x35eaf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35eaf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_35eafc:
    // 0x35eafc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35eafcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35eb00:
    // 0x35eb00: 0xc117218  jal         func_45C860
label_35eb04:
    if (ctx->pc == 0x35EB04u) {
        ctx->pc = 0x35EB08u;
        goto label_35eb08;
    }
    ctx->pc = 0x35EB00u;
    SET_GPR_U32(ctx, 31, 0x35EB08u);
    ctx->pc = 0x45C860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C860u, 0x35EB00u, 0x35EB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EB08u;
label_35eb08:
    // 0x35eb08: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x35eb08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_35eb0c:
    // 0x35eb0c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35eb0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35eb10:
    // 0x35eb10: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x35eb10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35eb14:
    // 0x35eb14: 0xa0f809  jalr        $a1
label_35eb18:
    if (ctx->pc == 0x35EB18u) {
        ctx->pc = 0x35EB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EB14u;
        // 0x35eb18: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EB1Cu;
        goto label_35eb1c;
    }
    ctx->pc = 0x35EB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x35EB1Cu);
        ctx->pc = 0x35EB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EB14u;
        // 0x35eb18: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35EB14u, 0x35EB1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35EB1Cu;
label_35eb1c:
    // 0x35eb1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35eb1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35eb20:
    // 0x35eb20: 0x3e00008  jr          $ra
label_35eb24:
    if (ctx->pc == 0x35EB24u) {
        ctx->pc = 0x35EB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EB20u;
        // 0x35eb24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EB28u;
        goto label_35eb28;
    }
    ctx->pc = 0x35EB20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35EB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EB20u;
        // 0x35eb24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35EB20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35EB28u;
label_35eb28:
    // 0x35eb28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35eb28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_35eb2c:
    // 0x35eb2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35eb2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35eb30:
    // 0x35eb30: 0xc116f22  jal         func_45BC88
label_35eb34:
    if (ctx->pc == 0x35EB34u) {
        ctx->pc = 0x35EB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EB30u;
        // 0x35eb34: 0x24840018  addiu       $a0, $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EB38u;
        goto label_35eb38;
    }
    ctx->pc = 0x35EB30u;
    SET_GPR_U32(ctx, 31, 0x35EB38u);
    ctx->pc = 0x35EB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EB30u;
    // 0x35eb34: 0x24840018  addiu       $a0, $a0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x35EB30u, 0x35EB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EB38u;
label_35eb38:
    // 0x35eb38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35eb38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35eb3c:
    // 0x35eb3c: 0x3e00008  jr          $ra
label_35eb40:
    if (ctx->pc == 0x35EB40u) {
        ctx->pc = 0x35EB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EB3Cu;
        // 0x35eb40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EB44u;
        goto label_35eb44;
    }
    ctx->pc = 0x35EB3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35EB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EB3Cu;
        // 0x35eb40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35EB3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35EB44u;
label_35eb44:
    // 0x35eb44: 0x0  nop
    ctx->pc = 0x35eb44u;
    // NOP
label_35eb48:
    // 0x35eb48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35eb48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_35eb4c:
    // 0x35eb4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35eb4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35eb50:
    // 0x35eb50: 0xc116fac  jal         func_45BEB0
label_35eb54:
    if (ctx->pc == 0x35EB54u) {
        ctx->pc = 0x35EB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EB50u;
        // 0x35eb54: 0x24840018  addiu       $a0, $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EB58u;
        goto label_35eb58;
    }
    ctx->pc = 0x35EB50u;
    SET_GPR_U32(ctx, 31, 0x35EB58u);
    ctx->pc = 0x35EB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EB50u;
    // 0x35eb54: 0x24840018  addiu       $a0, $a0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEB0u, 0x35EB50u, 0x35EB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EB58u;
label_35eb58:
    // 0x35eb58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35eb58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35eb5c:
    // 0x35eb5c: 0x3e00008  jr          $ra
label_35eb60:
    if (ctx->pc == 0x35EB60u) {
        ctx->pc = 0x35EB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EB5Cu;
        // 0x35eb60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EB64u;
        goto label_35eb64;
    }
    ctx->pc = 0x35EB5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35EB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EB5Cu;
        // 0x35eb60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35EB5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35EB64u;
label_35eb64:
    // 0x35eb64: 0x0  nop
    ctx->pc = 0x35eb64u;
    // NOP
label_35eb68:
    // 0x35eb68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35eb68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_35eb6c:
    // 0x35eb6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35eb6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35eb70:
    // 0x35eb70: 0xc0d78f8  jal         func_35E3E0
label_35eb74:
    if (ctx->pc == 0x35EB74u) {
        ctx->pc = 0x35EB78u;
        goto label_35eb78;
    }
    ctx->pc = 0x35EB70u;
    SET_GPR_U32(ctx, 31, 0x35EB78u);
    ctx->pc = 0x35E3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35E3E0u, 0x35EB70u, 0x35EB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EB78u;
label_35eb78:
    // 0x35eb78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35eb78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35eb7c:
    // 0x35eb7c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x35eb7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_35eb80:
    // 0x35eb80: 0x3e00008  jr          $ra
label_35eb84:
    if (ctx->pc == 0x35EB84u) {
        ctx->pc = 0x35EB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EB80u;
        // 0x35eb84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EB88u;
        goto label_35eb88;
    }
    ctx->pc = 0x35EB80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35EB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EB80u;
        // 0x35eb84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35EB80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35EB88u;
label_35eb88:
    // 0x35eb88: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x35eb88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_35eb8c:
    // 0x35eb8c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x35eb8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_35eb90:
    // 0x35eb90: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x35eb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_35eb94:
    // 0x35eb94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35eb94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35eb98:
    // 0x35eb98: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x35eb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_35eb9c:
    // 0x35eb9c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x35eb9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35eba0:
    // 0x35eba0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x35eba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_35eba4:
    // 0x35eba4: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x35eba4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_35eba8:
    // 0x35eba8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x35eba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_35ebac:
    // 0x35ebac: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x35ebacu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_35ebb0:
    // 0x35ebb0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x35ebb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_35ebb4:
    // 0x35ebb4: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x35ebb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_35ebb8:
    // 0x35ebb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x35ebb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_35ebbc:
    // 0x35ebbc: 0xc0d78f8  jal         func_35E3E0
label_35ebc0:
    if (ctx->pc == 0x35EBC0u) {
        ctx->pc = 0x35EBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EBBCu;
        // 0x35ebc0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EBC4u;
        goto label_35ebc4;
    }
    ctx->pc = 0x35EBBCu;
    SET_GPR_U32(ctx, 31, 0x35EBC4u);
    ctx->pc = 0x35EBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EBBCu;
    // 0x35ebc0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35E3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35E3E0u, 0x35EBBCu, 0x35EBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EBC4u;
label_35ebc4:
    // 0x35ebc4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x35ebc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35ebc8:
    // 0x35ebc8: 0x12600036  beqz        $s3, . + 4 + (0x36 << 2)
label_35ebcc:
    if (ctx->pc == 0x35EBCCu) {
        ctx->pc = 0x35EBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EBC8u;
        // 0x35ebcc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EBD0u;
        goto label_35ebd0;
    }
    ctx->pc = 0x35EBC8u;
    {
        const bool branch_taken_0x35ebc8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x35EBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EBC8u;
        // 0x35ebcc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ebc8) {
            ctx->pc = 0x35ECA4u;
            goto label_35eca4;
        }
    }
    ctx->pc = 0x35EBD0u;
label_35ebd0:
    // 0x35ebd0: 0xc0d7932  jal         func_35E4C8
label_35ebd4:
    if (ctx->pc == 0x35EBD4u) {
        ctx->pc = 0x35EBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EBD0u;
        // 0x35ebd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EBD8u;
        goto label_35ebd8;
    }
    ctx->pc = 0x35EBD0u;
    SET_GPR_U32(ctx, 31, 0x35EBD8u);
    ctx->pc = 0x35EBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EBD0u;
    // 0x35ebd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35E4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35E4C8u, 0x35EBD0u, 0x35EBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EBD8u;
label_35ebd8:
    // 0x35ebd8: 0x26120040  addiu       $s2, $s0, 0x40
    ctx->pc = 0x35ebd8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_35ebdc:
    // 0x35ebdc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x35ebdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35ebe0:
    // 0x35ebe0: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x35ebe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_35ebe4:
    // 0x35ebe4: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x35ebe4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_35ebe8:
    // 0x35ebe8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_35ebec:
    if (ctx->pc == 0x35EBECu) {
        ctx->pc = 0x35EBF0u;
        goto label_35ebf0;
    }
    ctx->pc = 0x35EBE8u;
    {
        const bool branch_taken_0x35ebe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35ebe8) {
            ctx->pc = 0x35EC14u;
            goto label_35ec14;
        }
    }
    ctx->pc = 0x35EBF0u;
label_35ebf0:
    // 0x35ebf0: 0xc116efa  jal         func_45BBE8
label_35ebf4:
    if (ctx->pc == 0x35EBF4u) {
        ctx->pc = 0x35EBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EBF0u;
        // 0x35ebf4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EBF8u;
        goto label_35ebf8;
    }
    ctx->pc = 0x35EBF0u;
    SET_GPR_U32(ctx, 31, 0x35EBF8u);
    ctx->pc = 0x35EBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EBF0u;
    // 0x35ebf4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x35EBF0u, 0x35EBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EBF8u;
label_35ebf8:
    // 0x35ebf8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35ebf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35ebfc:
    // 0x35ebfc: 0xc0d7838  jal         func_35E0E0
label_35ec00:
    if (ctx->pc == 0x35EC00u) {
        ctx->pc = 0x35EC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EBFCu;
        // 0x35ec00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EC04u;
        goto label_35ec04;
    }
    ctx->pc = 0x35EBFCu;
    SET_GPR_U32(ctx, 31, 0x35EC04u);
    ctx->pc = 0x35EC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EBFCu;
    // 0x35ec00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35E0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35E0E0u, 0x35EBFCu, 0x35EC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EC04u;
label_35ec04:
    // 0x35ec04: 0x54400027  bnel        $v0, $zero, . + 4 + (0x27 << 2)
label_35ec08:
    if (ctx->pc == 0x35EC08u) {
        ctx->pc = 0x35EC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EC04u;
        // 0x35ec08: 0x8e150014  lw          $s5, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EC0Cu;
        goto label_35ec0c;
    }
    ctx->pc = 0x35EC04u;
    {
        const bool branch_taken_0x35ec04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35ec04) {
            ctx->pc = 0x35EC08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35EC04u;
            // 0x35ec08: 0x8e150014  lw          $s5, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35ECA4u;
            goto label_35eca4;
        }
    }
    ctx->pc = 0x35EC0Cu;
label_35ec0c:
    // 0x35ec0c: 0x10000026  b           . + 4 + (0x26 << 2)
label_35ec10:
    if (ctx->pc == 0x35EC10u) {
        ctx->pc = 0x35EC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EC0Cu;
        // 0x35ec10: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EC14u;
        goto label_35ec14;
    }
    ctx->pc = 0x35EC0Cu;
    {
        const bool branch_taken_0x35ec0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35EC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EC0Cu;
        // 0x35ec10: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ec0c) {
            ctx->pc = 0x35ECA8u;
            goto label_35eca8;
        }
    }
    ctx->pc = 0x35EC14u;
label_35ec14:
    // 0x35ec14: 0xc117a02  jal         func_45E808
label_35ec18:
    if (ctx->pc == 0x35EC18u) {
        ctx->pc = 0x35EC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EC14u;
        // 0x35ec18: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EC1Cu;
        goto label_35ec1c;
    }
    ctx->pc = 0x35EC14u;
    SET_GPR_U32(ctx, 31, 0x35EC1Cu);
    ctx->pc = 0x35EC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EC14u;
    // 0x35ec18: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x35EC14u, 0x35EC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EC1Cu;
label_35ec1c:
    // 0x35ec1c: 0xc117170  jal         func_45C5C0
label_35ec20:
    if (ctx->pc == 0x35EC20u) {
        ctx->pc = 0x35EC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EC1Cu;
        // 0x35ec20: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EC24u;
        goto label_35ec24;
    }
    ctx->pc = 0x35EC1Cu;
    SET_GPR_U32(ctx, 31, 0x35EC24u);
    ctx->pc = 0x35EC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EC1Cu;
    // 0x35ec20: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35EC1Cu, 0x35EC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EC24u;
label_35ec24:
    // 0x35ec24: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x35ec24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35ec28:
    // 0x35ec28: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x35ec28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_35ec2c:
    // 0x35ec2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35ec2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35ec30:
    // 0x35ec30: 0xc115ce6  jal         func_457398
label_35ec34:
    if (ctx->pc == 0x35EC34u) {
        ctx->pc = 0x35EC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EC30u;
        // 0x35ec34: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EC38u;
        goto label_35ec38;
    }
    ctx->pc = 0x35EC30u;
    SET_GPR_U32(ctx, 31, 0x35EC38u);
    ctx->pc = 0x35EC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EC30u;
    // 0x35ec34: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x35EC30u, 0x35EC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EC38u;
label_35ec38:
    // 0x35ec38: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x35ec38u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_35ec3c:
    // 0x35ec3c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x35ec3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35ec40:
    // 0x35ec40: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x35ec40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_35ec44:
    // 0x35ec44: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x35ec44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35ec48:
    // 0x35ec48: 0xc0d7760  jal         func_35DD80
label_35ec4c:
    if (ctx->pc == 0x35EC4Cu) {
        ctx->pc = 0x35EC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EC48u;
        // 0x35ec4c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EC50u;
        goto label_35ec50;
    }
    ctx->pc = 0x35EC48u;
    SET_GPR_U32(ctx, 31, 0x35EC50u);
    ctx->pc = 0x35EC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EC48u;
    // 0x35ec4c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35DD80u, 0x35EC48u, 0x35EC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EC50u;
label_35ec50:
    // 0x35ec50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35ec50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35ec54:
    // 0x35ec54: 0xc117a4c  jal         func_45E930
label_35ec58:
    if (ctx->pc == 0x35EC58u) {
        ctx->pc = 0x35EC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EC54u;
        // 0x35ec58: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EC5Cu;
        goto label_35ec5c;
    }
    ctx->pc = 0x35EC54u;
    SET_GPR_U32(ctx, 31, 0x35EC5Cu);
    ctx->pc = 0x35EC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EC54u;
    // 0x35ec58: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x35EC54u, 0x35EC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EC5Cu;
label_35ec5c:
    // 0x35ec5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35ec5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35ec60:
    // 0x35ec60: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x35ec60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_35ec64:
    // 0x35ec64: 0xc115d5a  jal         func_457568
label_35ec68:
    if (ctx->pc == 0x35EC68u) {
        ctx->pc = 0x35EC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EC64u;
        // 0x35ec68: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EC6Cu;
        goto label_35ec6c;
    }
    ctx->pc = 0x35EC64u;
    SET_GPR_U32(ctx, 31, 0x35EC6Cu);
    ctx->pc = 0x35EC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EC64u;
    // 0x35ec68: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x35EC64u, 0x35EC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EC6Cu;
label_35ec6c:
    // 0x35ec6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35ec6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35ec70:
    // 0x35ec70: 0xc0d7838  jal         func_35E0E0
label_35ec74:
    if (ctx->pc == 0x35EC74u) {
        ctx->pc = 0x35EC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EC70u;
        // 0x35ec74: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EC78u;
        goto label_35ec78;
    }
    ctx->pc = 0x35EC70u;
    SET_GPR_U32(ctx, 31, 0x35EC78u);
    ctx->pc = 0x35EC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EC70u;
    // 0x35ec74: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35E0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35E0E0u, 0x35EC70u, 0x35EC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EC78u;
label_35ec78:
    // 0x35ec78: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_35ec7c:
    if (ctx->pc == 0x35EC7Cu) {
        ctx->pc = 0x35EC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EC78u;
        // 0x35ec7c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EC80u;
        goto label_35ec80;
    }
    ctx->pc = 0x35EC78u;
    {
        const bool branch_taken_0x35ec78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35EC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EC78u;
        // 0x35ec7c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ec78) {
            ctx->pc = 0x35EC90u;
            goto label_35ec90;
        }
    }
    ctx->pc = 0x35EC80u;
label_35ec80:
    // 0x35ec80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x35ec80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35ec84:
    // 0x35ec84: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x35ec84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35ec88:
    // 0x35ec88: 0xc116f22  jal         func_45BC88
label_35ec8c:
    if (ctx->pc == 0x35EC8Cu) {
        ctx->pc = 0x35EC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EC88u;
        // 0x35ec8c: 0x8c550014  lw          $s5, 0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EC90u;
        goto label_35ec90;
    }
    ctx->pc = 0x35EC88u;
    SET_GPR_U32(ctx, 31, 0x35EC90u);
    ctx->pc = 0x35EC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EC88u;
    // 0x35ec8c: 0x8c550014  lw          $s5, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x35EC88u, 0x35EC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EC90u;
label_35ec90:
    // 0x35ec90: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x35ec90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_35ec94:
    // 0x35ec94: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_35ec98:
    if (ctx->pc == 0x35EC98u) {
        ctx->pc = 0x35EC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EC94u;
        // 0x35ec98: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EC9Cu;
        goto label_35ec9c;
    }
    ctx->pc = 0x35EC94u;
    {
        const bool branch_taken_0x35ec94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x35EC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EC94u;
        // 0x35ec98: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ec94) {
            ctx->pc = 0x35ECA8u;
            goto label_35eca8;
        }
    }
    ctx->pc = 0x35EC9Cu;
label_35ec9c:
    // 0x35ec9c: 0xc115d3c  jal         func_4574F0
label_35eca0:
    if (ctx->pc == 0x35ECA0u) {
        ctx->pc = 0x35ECA4u;
        goto label_35eca4;
    }
    ctx->pc = 0x35EC9Cu;
    SET_GPR_U32(ctx, 31, 0x35ECA4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x35EC9Cu, 0x35ECA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35ECA4u;
label_35eca4:
    // 0x35eca4: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x35eca4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_35eca8:
    // 0x35eca8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x35eca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_35ecac:
    // 0x35ecac: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x35ecacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_35ecb0:
    // 0x35ecb0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x35ecb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_35ecb4:
    // 0x35ecb4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x35ecb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35ecb8:
    // 0x35ecb8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x35ecb8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35ecbc:
    // 0x35ecbc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x35ecbcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35ecc0:
    // 0x35ecc0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x35ecc0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35ecc4:
    // 0x35ecc4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x35ecc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_35ecc8:
    // 0x35ecc8: 0x3e00008  jr          $ra
label_35eccc:
    if (ctx->pc == 0x35ECCCu) {
        ctx->pc = 0x35ECCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ECC8u;
        // 0x35eccc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35ECD0u;
        goto label_35ecd0;
    }
    ctx->pc = 0x35ECC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35ECCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ECC8u;
        // 0x35eccc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35ECC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35ECD0u;
label_35ecd0:
    // 0x35ecd0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x35ecd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_35ecd4:
    // 0x35ecd4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x35ecd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_35ecd8:
    // 0x35ecd8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x35ecd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_35ecdc:
    // 0x35ecdc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35ecdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35ece0:
    // 0x35ece0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x35ece0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_35ece4:
    // 0x35ece4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x35ece4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35ece8:
    // 0x35ece8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x35ece8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_35ecec:
    // 0x35ecec: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x35ececu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_35ecf0:
    // 0x35ecf0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x35ecf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_35ecf4:
    // 0x35ecf4: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x35ecf4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_35ecf8:
    // 0x35ecf8: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x35ecf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_35ecfc:
    // 0x35ecfc: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x35ecfcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_35ed00:
    // 0x35ed00: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x35ed00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_35ed04:
    // 0x35ed04: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x35ed04u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_35ed08:
    // 0x35ed08: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x35ed08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_35ed0c:
    // 0x35ed0c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x35ed0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_35ed10:
    // 0x35ed10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35ed10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35ed14:
    // 0x35ed14: 0xc0d78f8  jal         func_35E3E0
label_35ed18:
    if (ctx->pc == 0x35ED18u) {
        ctx->pc = 0x35ED18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ED14u;
        // 0x35ed18: 0x100f02d  daddu       $fp, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35ED1Cu;
        goto label_35ed1c;
    }
    ctx->pc = 0x35ED14u;
    SET_GPR_U32(ctx, 31, 0x35ED1Cu);
    ctx->pc = 0x35ED18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35ED14u;
    // 0x35ed18: 0x100f02d  daddu       $fp, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35E3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35E3E0u, 0x35ED14u, 0x35ED1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35ED1Cu;
label_35ed1c:
    // 0x35ed1c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x35ed1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35ed20:
    // 0x35ed20: 0x1260002a  beqz        $s3, . + 4 + (0x2A << 2)
label_35ed24:
    if (ctx->pc == 0x35ED24u) {
        ctx->pc = 0x35ED24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ED20u;
        // 0x35ed24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35ED28u;
        goto label_35ed28;
    }
    ctx->pc = 0x35ED20u;
    {
        const bool branch_taken_0x35ed20 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x35ED24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ED20u;
        // 0x35ed24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ed20) {
            ctx->pc = 0x35EDCCu;
            goto label_35edcc;
        }
    }
    ctx->pc = 0x35ED28u;
label_35ed28:
    // 0x35ed28: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x35ed28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35ed2c:
    // 0x35ed2c: 0xc0d7932  jal         func_35E4C8
label_35ed30:
    if (ctx->pc == 0x35ED30u) {
        ctx->pc = 0x35ED30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ED2Cu;
        // 0x35ed30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35ED34u;
        goto label_35ed34;
    }
    ctx->pc = 0x35ED2Cu;
    SET_GPR_U32(ctx, 31, 0x35ED34u);
    ctx->pc = 0x35ED30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35ED2Cu;
    // 0x35ed30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35E4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35E4C8u, 0x35ED2Cu, 0x35ED34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35ED34u;
label_35ed34:
    // 0x35ed34: 0x26110040  addiu       $s1, $s0, 0x40
    ctx->pc = 0x35ed34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_35ed38:
    // 0x35ed38: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x35ed38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35ed3c:
    // 0x35ed3c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x35ed3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_35ed40:
    // 0x35ed40: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x35ed40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_35ed44:
    // 0x35ed44: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_35ed48:
    if (ctx->pc == 0x35ED48u) {
        ctx->pc = 0x35ED4Cu;
        goto label_35ed4c;
    }
    ctx->pc = 0x35ED44u;
    {
        const bool branch_taken_0x35ed44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35ed44) {
            ctx->pc = 0x35ED5Cu;
            goto label_35ed5c;
        }
    }
    ctx->pc = 0x35ED4Cu;
label_35ed4c:
    // 0x35ed4c: 0xc116efa  jal         func_45BBE8
label_35ed50:
    if (ctx->pc == 0x35ED50u) {
        ctx->pc = 0x35ED50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ED4Cu;
        // 0x35ed50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35ED54u;
        goto label_35ed54;
    }
    ctx->pc = 0x35ED4Cu;
    SET_GPR_U32(ctx, 31, 0x35ED54u);
    ctx->pc = 0x35ED50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35ED4Cu;
    // 0x35ed50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x35ED4Cu, 0x35ED54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35ED54u;
label_35ed54:
    // 0x35ed54: 0x10000017  b           . + 4 + (0x17 << 2)
label_35ed58:
    if (ctx->pc == 0x35ED58u) {
        ctx->pc = 0x35ED58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ED54u;
        // 0x35ed58: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35ED5Cu;
        goto label_35ed5c;
    }
    ctx->pc = 0x35ED54u;
    {
        const bool branch_taken_0x35ed54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35ED58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ED54u;
        // 0x35ed58: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ed54) {
            ctx->pc = 0x35EDB4u;
            goto label_35edb4;
        }
    }
    ctx->pc = 0x35ED5Cu;
label_35ed5c:
    // 0x35ed5c: 0xc117a02  jal         func_45E808
label_35ed60:
    if (ctx->pc == 0x35ED60u) {
        ctx->pc = 0x35ED64u;
        goto label_35ed64;
    }
    ctx->pc = 0x35ED5Cu;
    SET_GPR_U32(ctx, 31, 0x35ED64u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x35ED5Cu, 0x35ED64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35ED64u;
label_35ed64:
    // 0x35ed64: 0xc117170  jal         func_45C5C0
label_35ed68:
    if (ctx->pc == 0x35ED68u) {
        ctx->pc = 0x35ED68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ED64u;
        // 0x35ed68: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35ED6Cu;
        goto label_35ed6c;
    }
    ctx->pc = 0x35ED64u;
    SET_GPR_U32(ctx, 31, 0x35ED6Cu);
    ctx->pc = 0x35ED68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35ED64u;
    // 0x35ed68: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35ED64u, 0x35ED6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35ED6Cu;
label_35ed6c:
    // 0x35ed6c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x35ed6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35ed70:
    // 0x35ed70: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x35ed70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_35ed74:
    // 0x35ed74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35ed74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35ed78:
    // 0x35ed78: 0xc115ce6  jal         func_457398
label_35ed7c:
    if (ctx->pc == 0x35ED7Cu) {
        ctx->pc = 0x35ED7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ED78u;
        // 0x35ed7c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35ED80u;
        goto label_35ed80;
    }
    ctx->pc = 0x35ED78u;
    SET_GPR_U32(ctx, 31, 0x35ED80u);
    ctx->pc = 0x35ED7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35ED78u;
    // 0x35ed7c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x35ED78u, 0x35ED80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35ED80u;
label_35ed80:
    // 0x35ed80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x35ed80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35ed84:
    // 0x35ed84: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x35ed84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35ed88:
    // 0x35ed88: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x35ed88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_35ed8c:
    // 0x35ed8c: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x35ed8cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_35ed90:
    // 0x35ed90: 0xc0d7760  jal         func_35DD80
label_35ed94:
    if (ctx->pc == 0x35ED94u) {
        ctx->pc = 0x35ED94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ED90u;
        // 0x35ed94: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35ED98u;
        goto label_35ed98;
    }
    ctx->pc = 0x35ED90u;
    SET_GPR_U32(ctx, 31, 0x35ED98u);
    ctx->pc = 0x35ED94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35ED90u;
    // 0x35ed94: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35DD80u, 0x35ED90u, 0x35ED98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35ED98u;
label_35ed98:
    // 0x35ed98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35ed98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35ed9c:
    // 0x35ed9c: 0xc117a4c  jal         func_45E930
label_35eda0:
    if (ctx->pc == 0x35EDA0u) {
        ctx->pc = 0x35EDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ED9Cu;
        // 0x35eda0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EDA4u;
        goto label_35eda4;
    }
    ctx->pc = 0x35ED9Cu;
    SET_GPR_U32(ctx, 31, 0x35EDA4u);
    ctx->pc = 0x35EDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35ED9Cu;
    // 0x35eda0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x35ED9Cu, 0x35EDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EDA4u;
label_35eda4:
    // 0x35eda4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35eda4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35eda8:
    // 0x35eda8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35eda8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35edac:
    // 0x35edac: 0xc116f22  jal         func_45BC88
label_35edb0:
    if (ctx->pc == 0x35EDB0u) {
        ctx->pc = 0x35EDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EDACu;
        // 0x35edb0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EDB4u;
        goto label_35edb4;
    }
    ctx->pc = 0x35EDACu;
    SET_GPR_U32(ctx, 31, 0x35EDB4u);
    ctx->pc = 0x35EDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EDACu;
    // 0x35edb0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x35EDACu, 0x35EDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EDB4u;
label_35edb4:
    // 0x35edb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35edb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35edb8:
    // 0x35edb8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x35edb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35edbc:
    // 0x35edbc: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x35edbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_35edc0:
    // 0x35edc0: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x35edc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_35edc4:
    // 0x35edc4: 0xc0d77fc  jal         func_35DFF0
label_35edc8:
    if (ctx->pc == 0x35EDC8u) {
        ctx->pc = 0x35EDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EDC4u;
        // 0x35edc8: 0x3c0402d  daddu       $t0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EDCCu;
        goto label_35edcc;
    }
    ctx->pc = 0x35EDC4u;
    SET_GPR_U32(ctx, 31, 0x35EDCCu);
    ctx->pc = 0x35EDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EDC4u;
    // 0x35edc8: 0x3c0402d  daddu       $t0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35DFF0u, 0x35EDC4u, 0x35EDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EDCCu;
label_35edcc:
    // 0x35edcc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x35edccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_35edd0:
    // 0x35edd0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x35edd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_35edd4:
    // 0x35edd4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x35edd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_35edd8:
    // 0x35edd8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x35edd8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_35eddc:
    // 0x35eddc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x35eddcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35ede0:
    // 0x35ede0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x35ede0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35ede4:
    // 0x35ede4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x35ede4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35ede8:
    // 0x35ede8: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x35ede8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35edec:
    // 0x35edec: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x35edecu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35edf0:
    // 0x35edf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35edf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35edf4:
    // 0x35edf4: 0x3e00008  jr          $ra
label_35edf8:
    if (ctx->pc == 0x35EDF8u) {
        ctx->pc = 0x35EDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EDF4u;
        // 0x35edf8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EDFCu;
        goto label_35edfc;
    }
    ctx->pc = 0x35EDF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35EDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EDF4u;
        // 0x35edf8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35EDF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35EDFCu;
label_35edfc:
    // 0x35edfc: 0x0  nop
    ctx->pc = 0x35edfcu;
    // NOP
}
