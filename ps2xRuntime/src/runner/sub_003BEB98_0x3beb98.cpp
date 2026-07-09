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

// Function: sub_003BEB98
// Address: 0x3beb98 - 0x3becd0
void sub_003BEB98_0x3beb98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BEB98_0x3beb98");
#endif

    switch (ctx->pc) {
        case 0x3beb98u: goto label_3beb98;
        case 0x3beb9cu: goto label_3beb9c;
        case 0x3beba0u: goto label_3beba0;
        case 0x3beba4u: goto label_3beba4;
        case 0x3beba8u: goto label_3beba8;
        case 0x3bebacu: goto label_3bebac;
        case 0x3bebb0u: goto label_3bebb0;
        case 0x3bebb4u: goto label_3bebb4;
        case 0x3bebb8u: goto label_3bebb8;
        case 0x3bebbcu: goto label_3bebbc;
        case 0x3bebc0u: goto label_3bebc0;
        case 0x3bebc4u: goto label_3bebc4;
        case 0x3bebc8u: goto label_3bebc8;
        case 0x3bebccu: goto label_3bebcc;
        case 0x3bebd0u: goto label_3bebd0;
        case 0x3bebd4u: goto label_3bebd4;
        case 0x3bebd8u: goto label_3bebd8;
        case 0x3bebdcu: goto label_3bebdc;
        case 0x3bebe0u: goto label_3bebe0;
        case 0x3bebe4u: goto label_3bebe4;
        case 0x3bebe8u: goto label_3bebe8;
        case 0x3bebecu: goto label_3bebec;
        case 0x3bebf0u: goto label_3bebf0;
        case 0x3bebf4u: goto label_3bebf4;
        case 0x3bebf8u: goto label_3bebf8;
        case 0x3bebfcu: goto label_3bebfc;
        case 0x3bec00u: goto label_3bec00;
        case 0x3bec04u: goto label_3bec04;
        case 0x3bec08u: goto label_3bec08;
        case 0x3bec0cu: goto label_3bec0c;
        case 0x3bec10u: goto label_3bec10;
        case 0x3bec14u: goto label_3bec14;
        case 0x3bec18u: goto label_3bec18;
        case 0x3bec1cu: goto label_3bec1c;
        case 0x3bec20u: goto label_3bec20;
        case 0x3bec24u: goto label_3bec24;
        case 0x3bec28u: goto label_3bec28;
        case 0x3bec2cu: goto label_3bec2c;
        case 0x3bec30u: goto label_3bec30;
        case 0x3bec34u: goto label_3bec34;
        case 0x3bec38u: goto label_3bec38;
        case 0x3bec3cu: goto label_3bec3c;
        case 0x3bec40u: goto label_3bec40;
        case 0x3bec44u: goto label_3bec44;
        case 0x3bec48u: goto label_3bec48;
        case 0x3bec4cu: goto label_3bec4c;
        case 0x3bec50u: goto label_3bec50;
        case 0x3bec54u: goto label_3bec54;
        case 0x3bec58u: goto label_3bec58;
        case 0x3bec5cu: goto label_3bec5c;
        case 0x3bec60u: goto label_3bec60;
        case 0x3bec64u: goto label_3bec64;
        case 0x3bec68u: goto label_3bec68;
        case 0x3bec6cu: goto label_3bec6c;
        case 0x3bec70u: goto label_3bec70;
        case 0x3bec74u: goto label_3bec74;
        case 0x3bec78u: goto label_3bec78;
        case 0x3bec7cu: goto label_3bec7c;
        case 0x3bec80u: goto label_3bec80;
        case 0x3bec84u: goto label_3bec84;
        case 0x3bec88u: goto label_3bec88;
        case 0x3bec8cu: goto label_3bec8c;
        case 0x3bec90u: goto label_3bec90;
        case 0x3bec94u: goto label_3bec94;
        case 0x3bec98u: goto label_3bec98;
        case 0x3bec9cu: goto label_3bec9c;
        case 0x3beca0u: goto label_3beca0;
        case 0x3beca4u: goto label_3beca4;
        case 0x3beca8u: goto label_3beca8;
        case 0x3becacu: goto label_3becac;
        case 0x3becb0u: goto label_3becb0;
        case 0x3becb4u: goto label_3becb4;
        case 0x3becb8u: goto label_3becb8;
        case 0x3becbcu: goto label_3becbc;
        case 0x3becc0u: goto label_3becc0;
        case 0x3becc4u: goto label_3becc4;
        case 0x3becc8u: goto label_3becc8;
        case 0x3becccu: goto label_3beccc;
        default: break;
    }

    ctx->pc = 0x3beb98u;

label_3beb98:
    // 0x3beb98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3beb98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3beb9c:
    // 0x3beb9c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x3beb9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3beba0:
    // 0x3beba0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3beba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3beba4:
    // 0x3beba4: 0x8ce60010  lw          $a2, 0x10($a3)
    ctx->pc = 0x3beba4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
label_3beba8:
    // 0x3beba8: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
label_3bebac:
    if (ctx->pc == 0x3BEBACu) {
        ctx->pc = 0x3BEBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEBA8u;
        // 0x3bebac: 0x8ce20004  lw          $v0, 0x4($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEBB0u;
        goto label_3bebb0;
    }
    ctx->pc = 0x3BEBA8u;
    {
        const bool branch_taken_0x3beba8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BEBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEBA8u;
        // 0x3bebac: 0x8ce20004  lw          $v0, 0x4($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3beba8) {
            ctx->pc = 0x3BEBCCu;
            goto label_3bebcc;
        }
    }
    ctx->pc = 0x3BEBB0u;
label_3bebb0:
    // 0x3bebb0: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x3bebb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
label_3bebb4:
    // 0x3bebb4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3bebb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3bebb8:
    // 0x3bebb8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3bebb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3bebbc:
    // 0x3bebbc: 0x60f809  jalr        $v1
label_3bebc0:
    if (ctx->pc == 0x3BEBC0u) {
        ctx->pc = 0x3BEBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEBBCu;
        // 0x3bebc0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEBC4u;
        goto label_3bebc4;
    }
    ctx->pc = 0x3BEBBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BEBC4u);
        ctx->pc = 0x3BEBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEBBCu;
        // 0x3bebc0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BEBBCu, 0x3BEBC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BEBC4u;
label_3bebc4:
    // 0x3bebc4: 0x10000007  b           . + 4 + (0x7 << 2)
label_3bebc8:
    if (ctx->pc == 0x3BEBC8u) {
        ctx->pc = 0x3BEBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEBC4u;
        // 0x3bebc8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEBCCu;
        goto label_3bebcc;
    }
    ctx->pc = 0x3BEBC4u;
    {
        const bool branch_taken_0x3bebc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BEBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEBC4u;
        // 0x3bebc8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bebc4) {
            ctx->pc = 0x3BEBE4u;
            goto label_3bebe4;
        }
    }
    ctx->pc = 0x3BEBCCu;
label_3bebcc:
    // 0x3bebcc: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x3bebccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
label_3bebd0:
    // 0x3bebd0: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x3bebd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_3bebd4:
    // 0x3bebd4: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x3bebd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_3bebd8:
    // 0x3bebd8: 0x60f809  jalr        $v1
label_3bebdc:
    if (ctx->pc == 0x3BEBDCu) {
        ctx->pc = 0x3BEBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEBD8u;
        // 0x3bebdc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEBE0u;
        goto label_3bebe0;
    }
    ctx->pc = 0x3BEBD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BEBE0u);
        ctx->pc = 0x3BEBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEBD8u;
        // 0x3bebdc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BEBD8u, 0x3BEBE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BEBE0u;
label_3bebe0:
    // 0x3bebe0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bebe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bebe4:
    // 0x3bebe4: 0x3e00008  jr          $ra
label_3bebe8:
    if (ctx->pc == 0x3BEBE8u) {
        ctx->pc = 0x3BEBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEBE4u;
        // 0x3bebe8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEBECu;
        goto label_3bebec;
    }
    ctx->pc = 0x3BEBE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BEBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEBE4u;
        // 0x3bebe8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BEBE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BEBECu;
label_3bebec:
    // 0x3bebec: 0x0  nop
    ctx->pc = 0x3bebecu;
    // NOP
label_3bebf0:
    // 0x3bebf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3bebf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3bebf4:
    // 0x3bebf4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3bebf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3bebf8:
    // 0x3bebf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bebf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bebfc:
    // 0x3bebfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bebfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bec00:
    // 0x3bec00: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x3bec00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3bec04:
    // 0x3bec04: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_3bec08:
    if (ctx->pc == 0x3BEC08u) {
        ctx->pc = 0x3BEC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEC04u;
        // 0x3bec08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEC0Cu;
        goto label_3bec0c;
    }
    ctx->pc = 0x3BEC04u;
    {
        const bool branch_taken_0x3bec04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BEC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEC04u;
        // 0x3bec08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bec04) {
            ctx->pc = 0x3BEC20u;
            goto label_3bec20;
        }
    }
    ctx->pc = 0x3BEC0Cu;
label_3bec0c:
    // 0x3bec0c: 0xc0efae6  jal         func_3BEB98
label_3bec10:
    if (ctx->pc == 0x3BEC10u) {
        ctx->pc = 0x3BEC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEC0Cu;
        // 0x3bec10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEC14u;
        goto label_3bec14;
    }
    ctx->pc = 0x3BEC0Cu;
    SET_GPR_U32(ctx, 31, 0x3BEC14u);
    ctx->pc = 0x3BEC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BEC0Cu;
    // 0x3bec10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BEB98u;
    goto label_3beb98;
    ctx->pc = 0x3BEC14u;
label_3bec14:
    // 0x3bec14: 0xc115d3c  jal         func_4574F0
label_3bec18:
    if (ctx->pc == 0x3BEC18u) {
        ctx->pc = 0x3BEC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEC14u;
        // 0x3bec18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEC1Cu;
        goto label_3bec1c;
    }
    ctx->pc = 0x3BEC14u;
    SET_GPR_U32(ctx, 31, 0x3BEC1Cu);
    ctx->pc = 0x3BEC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BEC14u;
    // 0x3bec18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BEC14u, 0x3BEC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BEC1Cu;
label_3bec1c:
    // 0x3bec1c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3bec1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bec20:
    // 0x3bec20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3bec20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bec24:
    // 0x3bec24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bec24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bec28:
    // 0x3bec28: 0x3e00008  jr          $ra
label_3bec2c:
    if (ctx->pc == 0x3BEC2Cu) {
        ctx->pc = 0x3BEC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEC28u;
        // 0x3bec2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEC30u;
        goto label_3bec30;
    }
    ctx->pc = 0x3BEC28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BEC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEC28u;
        // 0x3bec2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BEC28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BEC30u;
label_3bec30:
    // 0x3bec30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bec30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3bec34:
    // 0x3bec34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bec34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bec38:
    // 0x3bec38: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x3bec38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_3bec3c:
    // 0x3bec3c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x3bec3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_3bec40:
    // 0x3bec40: 0x84430020  lh          $v1, 0x20($v0)
    ctx->pc = 0x3bec40u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_3bec44:
    // 0x3bec44: 0x8c460024  lw          $a2, 0x24($v0)
    ctx->pc = 0x3bec44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3bec48:
    // 0x3bec48: 0xc0f809  jalr        $a2
label_3bec4c:
    if (ctx->pc == 0x3BEC4Cu) {
        ctx->pc = 0x3BEC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEC48u;
        // 0x3bec4c: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEC50u;
        goto label_3bec50;
    }
    ctx->pc = 0x3BEC48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3BEC50u);
        ctx->pc = 0x3BEC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEC48u;
        // 0x3bec4c: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BEC48u, 0x3BEC50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BEC50u;
label_3bec50:
    // 0x3bec50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bec50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bec54:
    // 0x3bec54: 0x3e00008  jr          $ra
label_3bec58:
    if (ctx->pc == 0x3BEC58u) {
        ctx->pc = 0x3BEC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEC54u;
        // 0x3bec58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEC5Cu;
        goto label_3bec5c;
    }
    ctx->pc = 0x3BEC54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BEC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEC54u;
        // 0x3bec58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BEC54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BEC5Cu;
label_3bec5c:
    // 0x3bec5c: 0x0  nop
    ctx->pc = 0x3bec5cu;
    // NOP
label_3bec60:
    // 0x3bec60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3bec60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3bec64:
    // 0x3bec64: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3bec64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3bec68:
    // 0x3bec68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bec68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bec6c:
    // 0x3bec6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bec6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bec70:
    // 0x3bec70: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3bec70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3bec74:
    // 0x3bec74: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x3bec74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_3bec78:
    // 0x3bec78: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3bec78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3bec7c:
    // 0x3bec7c: 0x60f809  jalr        $v1
label_3bec80:
    if (ctx->pc == 0x3BEC80u) {
        ctx->pc = 0x3BEC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEC7Cu;
        // 0x3bec80: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEC84u;
        goto label_3bec84;
    }
    ctx->pc = 0x3BEC7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BEC84u);
        ctx->pc = 0x3BEC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEC7Cu;
        // 0x3bec80: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BEC7Cu, 0x3BEC84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BEC84u;
label_3bec84:
    // 0x3bec84: 0x8f85494c  lw          $a1, 0x494C($gp)
    ctx->pc = 0x3bec84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18764)));
label_3bec88:
    // 0x3bec88: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3bec88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3bec8c:
    // 0x3bec8c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3bec8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3bec90:
    // 0x3bec90: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3bec90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3bec94:
    // 0x3bec94: 0x40f809  jalr        $v0
label_3bec98:
    if (ctx->pc == 0x3BEC98u) {
        ctx->pc = 0x3BEC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEC94u;
        // 0x3bec98: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEC9Cu;
        goto label_3bec9c;
    }
    ctx->pc = 0x3BEC94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BEC9Cu);
        ctx->pc = 0x3BEC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEC94u;
        // 0x3bec98: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BEC94u, 0x3BEC9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BEC9Cu;
label_3bec9c:
    // 0x3bec9c: 0xc0ff900  jal         func_3FE400
label_3beca0:
    if (ctx->pc == 0x3BECA0u) {
        ctx->pc = 0x3BECA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEC9Cu;
        // 0x3beca0: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BECA4u;
        goto label_3beca4;
    }
    ctx->pc = 0x3BEC9Cu;
    SET_GPR_U32(ctx, 31, 0x3BECA4u);
    ctx->pc = 0x3BECA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BEC9Cu;
    // 0x3beca0: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FE400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FE400u, 0x3BEC9Cu, 0x3BECA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BECA4u;
label_3beca4:
    // 0x3beca4: 0x2402044b  addiu       $v0, $zero, 0x44B
    ctx->pc = 0x3beca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1099));
label_3beca8:
    // 0x3beca8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3beca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3becac:
    // 0x3becac: 0xc0efb34  jal         func_3BECD0
label_3becb0:
    if (ctx->pc == 0x3BECB0u) {
        ctx->pc = 0x3BECB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BECACu;
        // 0x3becb0: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BECB4u;
        goto label_3becb4;
    }
    ctx->pc = 0x3BECACu;
    SET_GPR_U32(ctx, 31, 0x3BECB4u);
    ctx->pc = 0x3BECB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BECACu;
    // 0x3becb0: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BECD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BECD0u, 0x3BECACu, 0x3BECB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BECB4u;
label_3becb4:
    // 0x3becb4: 0xc115d3c  jal         func_4574F0
label_3becb8:
    if (ctx->pc == 0x3BECB8u) {
        ctx->pc = 0x3BECB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BECB4u;
        // 0x3becb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BECBCu;
        goto label_3becbc;
    }
    ctx->pc = 0x3BECB4u;
    SET_GPR_U32(ctx, 31, 0x3BECBCu);
    ctx->pc = 0x3BECB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BECB4u;
    // 0x3becb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BECB4u, 0x3BECBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BECBCu;
label_3becbc:
    // 0x3becbc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3becbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3becc0:
    // 0x3becc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3becc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3becc4:
    // 0x3becc4: 0x3e00008  jr          $ra
label_3becc8:
    if (ctx->pc == 0x3BECC8u) {
        ctx->pc = 0x3BECC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BECC4u;
        // 0x3becc8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BECCCu;
        goto label_3beccc;
    }
    ctx->pc = 0x3BECC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BECC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BECC4u;
        // 0x3becc8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BECC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BECCCu;
label_3beccc:
    // 0x3beccc: 0x0  nop
    ctx->pc = 0x3becccu;
    // NOP
}
