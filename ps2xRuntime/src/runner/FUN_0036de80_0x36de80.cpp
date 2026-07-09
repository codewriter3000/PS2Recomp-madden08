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

// Function: FUN_0036de80
// Address: 0x36de80 - 0x36e03c
void FUN_0036de80_0x36de80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036de80_0x36de80");
#endif

    switch (ctx->pc) {
        case 0x36de80u: goto label_36de80;
        case 0x36de84u: goto label_36de84;
        case 0x36de88u: goto label_36de88;
        case 0x36de8cu: goto label_36de8c;
        case 0x36de90u: goto label_36de90;
        case 0x36de94u: goto label_36de94;
        case 0x36de98u: goto label_36de98;
        case 0x36de9cu: goto label_36de9c;
        case 0x36dea0u: goto label_36dea0;
        case 0x36dea4u: goto label_36dea4;
        case 0x36dea8u: goto label_36dea8;
        case 0x36deacu: goto label_36deac;
        case 0x36deb0u: goto label_36deb0;
        case 0x36deb4u: goto label_36deb4;
        case 0x36deb8u: goto label_36deb8;
        case 0x36debcu: goto label_36debc;
        case 0x36dec0u: goto label_36dec0;
        case 0x36dec4u: goto label_36dec4;
        case 0x36dec8u: goto label_36dec8;
        case 0x36deccu: goto label_36decc;
        case 0x36ded0u: goto label_36ded0;
        case 0x36ded4u: goto label_36ded4;
        case 0x36ded8u: goto label_36ded8;
        case 0x36dedcu: goto label_36dedc;
        case 0x36dee0u: goto label_36dee0;
        case 0x36dee4u: goto label_36dee4;
        case 0x36dee8u: goto label_36dee8;
        case 0x36deecu: goto label_36deec;
        case 0x36def0u: goto label_36def0;
        case 0x36def4u: goto label_36def4;
        case 0x36def8u: goto label_36def8;
        case 0x36defcu: goto label_36defc;
        case 0x36df00u: goto label_36df00;
        case 0x36df04u: goto label_36df04;
        case 0x36df08u: goto label_36df08;
        case 0x36df0cu: goto label_36df0c;
        case 0x36df10u: goto label_36df10;
        case 0x36df14u: goto label_36df14;
        case 0x36df18u: goto label_36df18;
        case 0x36df1cu: goto label_36df1c;
        case 0x36df20u: goto label_36df20;
        case 0x36df24u: goto label_36df24;
        case 0x36df28u: goto label_36df28;
        case 0x36df2cu: goto label_36df2c;
        case 0x36df30u: goto label_36df30;
        case 0x36df34u: goto label_36df34;
        case 0x36df38u: goto label_36df38;
        case 0x36df3cu: goto label_36df3c;
        case 0x36df40u: goto label_36df40;
        case 0x36df44u: goto label_36df44;
        case 0x36df48u: goto label_36df48;
        case 0x36df4cu: goto label_36df4c;
        case 0x36df50u: goto label_36df50;
        case 0x36df54u: goto label_36df54;
        case 0x36df58u: goto label_36df58;
        case 0x36df5cu: goto label_36df5c;
        case 0x36df60u: goto label_36df60;
        case 0x36df64u: goto label_36df64;
        case 0x36df68u: goto label_36df68;
        case 0x36df6cu: goto label_36df6c;
        case 0x36df70u: goto label_36df70;
        case 0x36df74u: goto label_36df74;
        case 0x36df78u: goto label_36df78;
        case 0x36df7cu: goto label_36df7c;
        case 0x36df80u: goto label_36df80;
        case 0x36df84u: goto label_36df84;
        case 0x36df88u: goto label_36df88;
        case 0x36df8cu: goto label_36df8c;
        case 0x36df90u: goto label_36df90;
        case 0x36df94u: goto label_36df94;
        case 0x36df98u: goto label_36df98;
        case 0x36df9cu: goto label_36df9c;
        case 0x36dfa0u: goto label_36dfa0;
        case 0x36dfa4u: goto label_36dfa4;
        case 0x36dfa8u: goto label_36dfa8;
        case 0x36dfacu: goto label_36dfac;
        case 0x36dfb0u: goto label_36dfb0;
        case 0x36dfb4u: goto label_36dfb4;
        case 0x36dfb8u: goto label_36dfb8;
        case 0x36dfbcu: goto label_36dfbc;
        case 0x36dfc0u: goto label_36dfc0;
        case 0x36dfc4u: goto label_36dfc4;
        case 0x36dfc8u: goto label_36dfc8;
        case 0x36dfccu: goto label_36dfcc;
        case 0x36dfd0u: goto label_36dfd0;
        case 0x36dfd4u: goto label_36dfd4;
        case 0x36dfd8u: goto label_36dfd8;
        case 0x36dfdcu: goto label_36dfdc;
        case 0x36dfe0u: goto label_36dfe0;
        case 0x36dfe4u: goto label_36dfe4;
        case 0x36dfe8u: goto label_36dfe8;
        case 0x36dfecu: goto label_36dfec;
        case 0x36dff0u: goto label_36dff0;
        case 0x36dff4u: goto label_36dff4;
        case 0x36dff8u: goto label_36dff8;
        case 0x36dffcu: goto label_36dffc;
        case 0x36e000u: goto label_36e000;
        case 0x36e004u: goto label_36e004;
        case 0x36e008u: goto label_36e008;
        case 0x36e00cu: goto label_36e00c;
        case 0x36e010u: goto label_36e010;
        case 0x36e014u: goto label_36e014;
        case 0x36e018u: goto label_36e018;
        case 0x36e01cu: goto label_36e01c;
        case 0x36e020u: goto label_36e020;
        case 0x36e024u: goto label_36e024;
        case 0x36e028u: goto label_36e028;
        case 0x36e02cu: goto label_36e02c;
        case 0x36e030u: goto label_36e030;
        case 0x36e034u: goto label_36e034;
        case 0x36e038u: goto label_36e038;
        default: break;
    }

    ctx->pc = 0x36de80u;

label_36de80:
    // 0x36de80: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x36de80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_36de84:
    // 0x36de84: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x36de84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_36de88:
    // 0x36de88: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x36de88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_36de8c:
    // 0x36de8c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x36de8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_36de90:
    // 0x36de90: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x36de90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_36de94:
    // 0x36de94: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x36de94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_36de98:
    // 0x36de98: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x36de98u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36de9c:
    // 0x36de9c: 0x8ca7000c  lw          $a3, 0xC($a1)
    ctx->pc = 0x36de9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_36dea0:
    // 0x36dea0: 0x8ca50030  lw          $a1, 0x30($a1)
    ctx->pc = 0x36dea0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
label_36dea4:
    // 0x36dea4: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x36dea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_36dea8:
    // 0x36dea8: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x36dea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_36deac:
    // 0x36deac: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x36deacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_36deb0:
    // 0x36deb0: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x36deb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_36deb4:
    // 0x36deb4: 0x40f809  jalr        $v0
label_36deb8:
    if (ctx->pc == 0x36DEB8u) {
        ctx->pc = 0x36DEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DEB4u;
        // 0x36deb8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DEBCu;
        goto label_36debc;
    }
    ctx->pc = 0x36DEB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36DEBCu);
        ctx->pc = 0x36DEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DEB4u;
        // 0x36deb8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DEB4u, 0x36DEBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36DEBCu;
label_36debc:
    // 0x36debc: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x36debcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
label_36dec0:
    // 0x36dec0: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x36dec0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_36dec4:
    // 0x36dec4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x36dec4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36dec8:
    // 0x36dec8: 0x26310630  addiu       $s1, $s1, 0x630
    ctx->pc = 0x36dec8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1584));
label_36decc:
    // 0x36decc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36deccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36ded0:
    // 0x36ded0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x36ded0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36ded4:
    // 0x36ded4: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x36ded4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_36ded8:
    // 0x36ded8: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x36ded8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_36dedc:
    // 0x36dedc: 0x2409007c  addiu       $t1, $zero, 0x7C
    ctx->pc = 0x36dedcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_36dee0:
    // 0x36dee0: 0xc0f7b0c  jal         func_3DEC30
label_36dee4:
    if (ctx->pc == 0x36DEE4u) {
        ctx->pc = 0x36DEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DEE0u;
        // 0x36dee4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DEE8u;
        goto label_36dee8;
    }
    ctx->pc = 0x36DEE0u;
    SET_GPR_U32(ctx, 31, 0x36DEE8u);
    ctx->pc = 0x36DEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DEE0u;
    // 0x36dee4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x36DEE0u, 0x36DEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DEE8u;
label_36dee8:
    // 0x36dee8: 0xc1eba78  jal         func_7AE9E0
label_36deec:
    if (ctx->pc == 0x36DEECu) {
        ctx->pc = 0x36DEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DEE8u;
        // 0x36deec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DEF0u;
        goto label_36def0;
    }
    ctx->pc = 0x36DEE8u;
    SET_GPR_U32(ctx, 31, 0x36DEF0u);
    ctx->pc = 0x36DEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DEE8u;
    // 0x36deec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x36DEE8u, 0x36DEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DEF0u;
label_36def0:
    // 0x36def0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x36def0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_36def4:
    // 0x36def4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36def4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36def8:
    // 0x36def8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x36def8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36defc:
    // 0x36defc: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x36defcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_36df00:
    // 0x36df00: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x36df00u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_36df04:
    // 0x36df04: 0x2409007c  addiu       $t1, $zero, 0x7C
    ctx->pc = 0x36df04u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_36df08:
    // 0x36df08: 0xc0f7b0c  jal         func_3DEC30
label_36df0c:
    if (ctx->pc == 0x36DF0Cu) {
        ctx->pc = 0x36DF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DF08u;
        // 0x36df0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DF10u;
        goto label_36df10;
    }
    ctx->pc = 0x36DF08u;
    SET_GPR_U32(ctx, 31, 0x36DF10u);
    ctx->pc = 0x36DF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DF08u;
    // 0x36df0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x36DF08u, 0x36DF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DF10u;
label_36df10:
    // 0x36df10: 0xc1eba78  jal         func_7AE9E0
label_36df14:
    if (ctx->pc == 0x36DF14u) {
        ctx->pc = 0x36DF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DF10u;
        // 0x36df14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DF18u;
        goto label_36df18;
    }
    ctx->pc = 0x36DF10u;
    SET_GPR_U32(ctx, 31, 0x36DF18u);
    ctx->pc = 0x36DF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DF10u;
    // 0x36df14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x36DF10u, 0x36DF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DF18u;
label_36df18:
    // 0x36df18: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x36df18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_36df1c:
    // 0x36df1c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36df1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36df20:
    // 0x36df20: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x36df20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36df24:
    // 0x36df24: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x36df24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_36df28:
    // 0x36df28: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x36df28u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_36df2c:
    // 0x36df2c: 0x2409007c  addiu       $t1, $zero, 0x7C
    ctx->pc = 0x36df2cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_36df30:
    // 0x36df30: 0xc0f7b0c  jal         func_3DEC30
label_36df34:
    if (ctx->pc == 0x36DF34u) {
        ctx->pc = 0x36DF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DF30u;
        // 0x36df34: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DF38u;
        goto label_36df38;
    }
    ctx->pc = 0x36DF30u;
    SET_GPR_U32(ctx, 31, 0x36DF38u);
    ctx->pc = 0x36DF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DF30u;
    // 0x36df34: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x36DF30u, 0x36DF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DF38u;
label_36df38:
    // 0x36df38: 0xc1eba78  jal         func_7AE9E0
label_36df3c:
    if (ctx->pc == 0x36DF3Cu) {
        ctx->pc = 0x36DF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DF38u;
        // 0x36df3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DF40u;
        goto label_36df40;
    }
    ctx->pc = 0x36DF38u;
    SET_GPR_U32(ctx, 31, 0x36DF40u);
    ctx->pc = 0x36DF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DF38u;
    // 0x36df3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x36DF38u, 0x36DF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DF40u;
label_36df40:
    // 0x36df40: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x36df40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_36df44:
    // 0x36df44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36df44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36df48:
    // 0x36df48: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x36df48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36df4c:
    // 0x36df4c: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x36df4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_36df50:
    // 0x36df50: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x36df50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_36df54:
    // 0x36df54: 0x2409007c  addiu       $t1, $zero, 0x7C
    ctx->pc = 0x36df54u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_36df58:
    // 0x36df58: 0xc0f7b0c  jal         func_3DEC30
label_36df5c:
    if (ctx->pc == 0x36DF5Cu) {
        ctx->pc = 0x36DF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DF58u;
        // 0x36df5c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DF60u;
        goto label_36df60;
    }
    ctx->pc = 0x36DF58u;
    SET_GPR_U32(ctx, 31, 0x36DF60u);
    ctx->pc = 0x36DF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DF58u;
    // 0x36df5c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x36DF58u, 0x36DF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DF60u;
label_36df60:
    // 0x36df60: 0xc1eba78  jal         func_7AE9E0
label_36df64:
    if (ctx->pc == 0x36DF64u) {
        ctx->pc = 0x36DF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DF60u;
        // 0x36df64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DF68u;
        goto label_36df68;
    }
    ctx->pc = 0x36DF60u;
    SET_GPR_U32(ctx, 31, 0x36DF68u);
    ctx->pc = 0x36DF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DF60u;
    // 0x36df64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x36DF60u, 0x36DF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DF68u;
label_36df68:
    // 0x36df68: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x36df68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
label_36df6c:
    // 0x36df6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36df6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36df70:
    // 0x36df70: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x36df70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36df74:
    // 0x36df74: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x36df74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_36df78:
    // 0x36df78: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x36df78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_36df7c:
    // 0x36df7c: 0x2409007c  addiu       $t1, $zero, 0x7C
    ctx->pc = 0x36df7cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_36df80:
    // 0x36df80: 0xc0f7b0c  jal         func_3DEC30
label_36df84:
    if (ctx->pc == 0x36DF84u) {
        ctx->pc = 0x36DF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DF80u;
        // 0x36df84: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DF88u;
        goto label_36df88;
    }
    ctx->pc = 0x36DF80u;
    SET_GPR_U32(ctx, 31, 0x36DF88u);
    ctx->pc = 0x36DF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DF80u;
    // 0x36df84: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x36DF80u, 0x36DF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DF88u;
label_36df88:
    // 0x36df88: 0xc1eba78  jal         func_7AE9E0
label_36df8c:
    if (ctx->pc == 0x36DF8Cu) {
        ctx->pc = 0x36DF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DF88u;
        // 0x36df8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DF90u;
        goto label_36df90;
    }
    ctx->pc = 0x36DF88u;
    SET_GPR_U32(ctx, 31, 0x36DF90u);
    ctx->pc = 0x36DF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DF88u;
    // 0x36df8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x36DF88u, 0x36DF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DF90u;
label_36df90:
    // 0x36df90: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x36df90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_36df94:
    // 0x36df94: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36df94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36df98:
    // 0x36df98: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x36df98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36df9c:
    // 0x36df9c: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x36df9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_36dfa0:
    // 0x36dfa0: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x36dfa0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_36dfa4:
    // 0x36dfa4: 0x2409007c  addiu       $t1, $zero, 0x7C
    ctx->pc = 0x36dfa4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_36dfa8:
    // 0x36dfa8: 0xc0f7b0c  jal         func_3DEC30
label_36dfac:
    if (ctx->pc == 0x36DFACu) {
        ctx->pc = 0x36DFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DFA8u;
        // 0x36dfac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DFB0u;
        goto label_36dfb0;
    }
    ctx->pc = 0x36DFA8u;
    SET_GPR_U32(ctx, 31, 0x36DFB0u);
    ctx->pc = 0x36DFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DFA8u;
    // 0x36dfac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x36DFA8u, 0x36DFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DFB0u;
label_36dfb0:
    // 0x36dfb0: 0xc1eba78  jal         func_7AE9E0
label_36dfb4:
    if (ctx->pc == 0x36DFB4u) {
        ctx->pc = 0x36DFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DFB0u;
        // 0x36dfb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DFB8u;
        goto label_36dfb8;
    }
    ctx->pc = 0x36DFB0u;
    SET_GPR_U32(ctx, 31, 0x36DFB8u);
    ctx->pc = 0x36DFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DFB0u;
    // 0x36dfb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x36DFB0u, 0x36DFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DFB8u;
label_36dfb8:
    // 0x36dfb8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36dfb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36dfbc:
    // 0x36dfbc: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x36dfbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_36dfc0:
    // 0x36dfc0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x36dfc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36dfc4:
    // 0x36dfc4: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x36dfc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_36dfc8:
    // 0x36dfc8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x36dfc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36dfcc:
    // 0x36dfcc: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x36dfccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_36dfd0:
    // 0x36dfd0: 0xc0f7b0c  jal         func_3DEC30
label_36dfd4:
    if (ctx->pc == 0x36DFD4u) {
        ctx->pc = 0x36DFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DFD0u;
        // 0x36dfd4: 0x2409007c  addiu       $t1, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DFD8u;
        goto label_36dfd8;
    }
    ctx->pc = 0x36DFD0u;
    SET_GPR_U32(ctx, 31, 0x36DFD8u);
    ctx->pc = 0x36DFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DFD0u;
    // 0x36dfd4: 0x2409007c  addiu       $t1, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x36DFD0u, 0x36DFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DFD8u;
label_36dfd8:
    // 0x36dfd8: 0xc1eba78  jal         func_7AE9E0
label_36dfdc:
    if (ctx->pc == 0x36DFDCu) {
        ctx->pc = 0x36DFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DFD8u;
        // 0x36dfdc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DFE0u;
        goto label_36dfe0;
    }
    ctx->pc = 0x36DFD8u;
    SET_GPR_U32(ctx, 31, 0x36DFE0u);
    ctx->pc = 0x36DFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DFD8u;
    // 0x36dfdc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x36DFD8u, 0x36DFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DFE0u;
label_36dfe0:
    // 0x36dfe0: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x36dfe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_36dfe4:
    // 0x36dfe4: 0x6ba30007  ldl         $v1, 0x7($sp)
    ctx->pc = 0x36dfe4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_36dfe8:
    // 0x36dfe8: 0x6fa30000  ldr         $v1, 0x0($sp)
    ctx->pc = 0x36dfe8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_36dfec:
    // 0x36dfec: 0x6ba4000f  ldl         $a0, 0xF($sp)
    ctx->pc = 0x36dfecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_36dff0:
    // 0x36dff0: 0x6fa40008  ldr         $a0, 0x8($sp)
    ctx->pc = 0x36dff0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_36dff4:
    // 0x36dff4: 0x6ba50017  ldl         $a1, 0x17($sp)
    ctx->pc = 0x36dff4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_36dff8:
    // 0x36dff8: 0x6fa50010  ldr         $a1, 0x10($sp)
    ctx->pc = 0x36dff8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_36dffc:
    // 0x36dffc: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x36dffcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_36e000:
    // 0x36e000: 0xb2630007  sdl         $v1, 0x7($s3)
    ctx->pc = 0x36e000u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_36e004:
    // 0x36e004: 0xb6630000  sdr         $v1, 0x0($s3)
    ctx->pc = 0x36e004u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_36e008:
    // 0x36e008: 0xb264000f  sdl         $a0, 0xF($s3)
    ctx->pc = 0x36e008u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_36e00c:
    // 0x36e00c: 0xb6640008  sdr         $a0, 0x8($s3)
    ctx->pc = 0x36e00cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_36e010:
    // 0x36e010: 0xb2650017  sdl         $a1, 0x17($s3)
    ctx->pc = 0x36e010u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_36e014:
    // 0x36e014: 0xb6650010  sdr         $a1, 0x10($s3)
    ctx->pc = 0x36e014u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_36e018:
    // 0x36e018: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x36e018u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36e01c:
    // 0x36e01c: 0xae660018  sw          $a2, 0x18($s3)
    ctx->pc = 0x36e01cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 6));
label_36e020:
    // 0x36e020: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x36e020u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_36e024:
    // 0x36e024: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x36e024u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_36e028:
    // 0x36e028: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x36e028u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_36e02c:
    // 0x36e02c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x36e02cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36e030:
    // 0x36e030: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x36e030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_36e034:
    // 0x36e034: 0x3e00008  jr          $ra
label_36e038:
    if (ctx->pc == 0x36E038u) {
        ctx->pc = 0x36E038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E034u;
        // 0x36e038: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E03Cu;
        goto label_fallthrough_0x36e034;
    }
    ctx->pc = 0x36E034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36E038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E034u;
        // 0x36e038: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36e034:
    ctx->pc = 0x36E03Cu;
}
