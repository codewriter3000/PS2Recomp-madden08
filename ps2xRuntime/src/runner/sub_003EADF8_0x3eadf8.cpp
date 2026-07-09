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

// Function: sub_003EADF8
// Address: 0x3eadf8 - 0x3eb038
void sub_003EADF8_0x3eadf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EADF8_0x3eadf8");
#endif

    switch (ctx->pc) {
        case 0x3eadf8u: goto label_3eadf8;
        case 0x3eadfcu: goto label_3eadfc;
        case 0x3eae00u: goto label_3eae00;
        case 0x3eae04u: goto label_3eae04;
        case 0x3eae08u: goto label_3eae08;
        case 0x3eae0cu: goto label_3eae0c;
        case 0x3eae10u: goto label_3eae10;
        case 0x3eae14u: goto label_3eae14;
        case 0x3eae18u: goto label_3eae18;
        case 0x3eae1cu: goto label_3eae1c;
        case 0x3eae20u: goto label_3eae20;
        case 0x3eae24u: goto label_3eae24;
        case 0x3eae28u: goto label_3eae28;
        case 0x3eae2cu: goto label_3eae2c;
        case 0x3eae30u: goto label_3eae30;
        case 0x3eae34u: goto label_3eae34;
        case 0x3eae38u: goto label_3eae38;
        case 0x3eae3cu: goto label_3eae3c;
        case 0x3eae40u: goto label_3eae40;
        case 0x3eae44u: goto label_3eae44;
        case 0x3eae48u: goto label_3eae48;
        case 0x3eae4cu: goto label_3eae4c;
        case 0x3eae50u: goto label_3eae50;
        case 0x3eae54u: goto label_3eae54;
        case 0x3eae58u: goto label_3eae58;
        case 0x3eae5cu: goto label_3eae5c;
        case 0x3eae60u: goto label_3eae60;
        case 0x3eae64u: goto label_3eae64;
        case 0x3eae68u: goto label_3eae68;
        case 0x3eae6cu: goto label_3eae6c;
        case 0x3eae70u: goto label_3eae70;
        case 0x3eae74u: goto label_3eae74;
        case 0x3eae78u: goto label_3eae78;
        case 0x3eae7cu: goto label_3eae7c;
        case 0x3eae80u: goto label_3eae80;
        case 0x3eae84u: goto label_3eae84;
        case 0x3eae88u: goto label_3eae88;
        case 0x3eae8cu: goto label_3eae8c;
        case 0x3eae90u: goto label_3eae90;
        case 0x3eae94u: goto label_3eae94;
        case 0x3eae98u: goto label_3eae98;
        case 0x3eae9cu: goto label_3eae9c;
        case 0x3eaea0u: goto label_3eaea0;
        case 0x3eaea4u: goto label_3eaea4;
        case 0x3eaea8u: goto label_3eaea8;
        case 0x3eaeacu: goto label_3eaeac;
        case 0x3eaeb0u: goto label_3eaeb0;
        case 0x3eaeb4u: goto label_3eaeb4;
        case 0x3eaeb8u: goto label_3eaeb8;
        case 0x3eaebcu: goto label_3eaebc;
        case 0x3eaec0u: goto label_3eaec0;
        case 0x3eaec4u: goto label_3eaec4;
        case 0x3eaec8u: goto label_3eaec8;
        case 0x3eaeccu: goto label_3eaecc;
        case 0x3eaed0u: goto label_3eaed0;
        case 0x3eaed4u: goto label_3eaed4;
        case 0x3eaed8u: goto label_3eaed8;
        case 0x3eaedcu: goto label_3eaedc;
        case 0x3eaee0u: goto label_3eaee0;
        case 0x3eaee4u: goto label_3eaee4;
        case 0x3eaee8u: goto label_3eaee8;
        case 0x3eaeecu: goto label_3eaeec;
        case 0x3eaef0u: goto label_3eaef0;
        case 0x3eaef4u: goto label_3eaef4;
        case 0x3eaef8u: goto label_3eaef8;
        case 0x3eaefcu: goto label_3eaefc;
        case 0x3eaf00u: goto label_3eaf00;
        case 0x3eaf04u: goto label_3eaf04;
        case 0x3eaf08u: goto label_3eaf08;
        case 0x3eaf0cu: goto label_3eaf0c;
        case 0x3eaf10u: goto label_3eaf10;
        case 0x3eaf14u: goto label_3eaf14;
        case 0x3eaf18u: goto label_3eaf18;
        case 0x3eaf1cu: goto label_3eaf1c;
        case 0x3eaf20u: goto label_3eaf20;
        case 0x3eaf24u: goto label_3eaf24;
        case 0x3eaf28u: goto label_3eaf28;
        case 0x3eaf2cu: goto label_3eaf2c;
        case 0x3eaf30u: goto label_3eaf30;
        case 0x3eaf34u: goto label_3eaf34;
        case 0x3eaf38u: goto label_3eaf38;
        case 0x3eaf3cu: goto label_3eaf3c;
        case 0x3eaf40u: goto label_3eaf40;
        case 0x3eaf44u: goto label_3eaf44;
        case 0x3eaf48u: goto label_3eaf48;
        case 0x3eaf4cu: goto label_3eaf4c;
        case 0x3eaf50u: goto label_3eaf50;
        case 0x3eaf54u: goto label_3eaf54;
        case 0x3eaf58u: goto label_3eaf58;
        case 0x3eaf5cu: goto label_3eaf5c;
        case 0x3eaf60u: goto label_3eaf60;
        case 0x3eaf64u: goto label_3eaf64;
        case 0x3eaf68u: goto label_3eaf68;
        case 0x3eaf6cu: goto label_3eaf6c;
        case 0x3eaf70u: goto label_3eaf70;
        case 0x3eaf74u: goto label_3eaf74;
        case 0x3eaf78u: goto label_3eaf78;
        case 0x3eaf7cu: goto label_3eaf7c;
        case 0x3eaf80u: goto label_3eaf80;
        case 0x3eaf84u: goto label_3eaf84;
        case 0x3eaf88u: goto label_3eaf88;
        case 0x3eaf8cu: goto label_3eaf8c;
        case 0x3eaf90u: goto label_3eaf90;
        case 0x3eaf94u: goto label_3eaf94;
        case 0x3eaf98u: goto label_3eaf98;
        case 0x3eaf9cu: goto label_3eaf9c;
        case 0x3eafa0u: goto label_3eafa0;
        case 0x3eafa4u: goto label_3eafa4;
        case 0x3eafa8u: goto label_3eafa8;
        case 0x3eafacu: goto label_3eafac;
        case 0x3eafb0u: goto label_3eafb0;
        case 0x3eafb4u: goto label_3eafb4;
        case 0x3eafb8u: goto label_3eafb8;
        case 0x3eafbcu: goto label_3eafbc;
        case 0x3eafc0u: goto label_3eafc0;
        case 0x3eafc4u: goto label_3eafc4;
        case 0x3eafc8u: goto label_3eafc8;
        case 0x3eafccu: goto label_3eafcc;
        case 0x3eafd0u: goto label_3eafd0;
        case 0x3eafd4u: goto label_3eafd4;
        case 0x3eafd8u: goto label_3eafd8;
        case 0x3eafdcu: goto label_3eafdc;
        case 0x3eafe0u: goto label_3eafe0;
        case 0x3eafe4u: goto label_3eafe4;
        case 0x3eafe8u: goto label_3eafe8;
        case 0x3eafecu: goto label_3eafec;
        case 0x3eaff0u: goto label_3eaff0;
        case 0x3eaff4u: goto label_3eaff4;
        case 0x3eaff8u: goto label_3eaff8;
        case 0x3eaffcu: goto label_3eaffc;
        case 0x3eb000u: goto label_3eb000;
        case 0x3eb004u: goto label_3eb004;
        case 0x3eb008u: goto label_3eb008;
        case 0x3eb00cu: goto label_3eb00c;
        case 0x3eb010u: goto label_3eb010;
        case 0x3eb014u: goto label_3eb014;
        case 0x3eb018u: goto label_3eb018;
        case 0x3eb01cu: goto label_3eb01c;
        case 0x3eb020u: goto label_3eb020;
        case 0x3eb024u: goto label_3eb024;
        case 0x3eb028u: goto label_3eb028;
        case 0x3eb02cu: goto label_3eb02c;
        case 0x3eb030u: goto label_3eb030;
        case 0x3eb034u: goto label_3eb034;
        default: break;
    }

    ctx->pc = 0x3eadf8u;

label_3eadf8:
    // 0x3eadf8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x3eadf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_3eadfc:
    // 0x3eadfc: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x3eadfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_3eae00:
    // 0x3eae00: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x3eae00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_3eae04:
    // 0x3eae04: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x3eae04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_3eae08:
    // 0x3eae08: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x3eae08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_3eae0c:
    // 0x3eae0c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3eae0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3eae10:
    // 0x3eae10: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x3eae10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_3eae14:
    // 0x3eae14: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3eae14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3eae18:
    // 0x3eae18: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3eae18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_3eae1c:
    // 0x3eae1c: 0x26740030  addiu       $s4, $s3, 0x30
    ctx->pc = 0x3eae1cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 48));
label_3eae20:
    // 0x3eae20: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x3eae20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_3eae24:
    // 0x3eae24: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x3eae24u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3eae28:
    // 0x3eae28: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x3eae28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_3eae2c:
    // 0x3eae2c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x3eae2cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3eae30:
    // 0x3eae30: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x3eae30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_3eae34:
    // 0x3eae34: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x3eae34u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3eae38:
    // 0x3eae38: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x3eae38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_3eae3c:
    // 0x3eae3c: 0x3c057469  lui         $a1, 0x7469
    ctx->pc = 0x3eae3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29801 << 16));
label_3eae40:
    // 0x3eae40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3eae40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3eae44:
    // 0x3eae44: 0x34a5636b  ori         $a1, $a1, 0x636B
    ctx->pc = 0x3eae44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25451);
label_3eae48:
    // 0x3eae48: 0x26710ed0  addiu       $s1, $s3, 0xED0
    ctx->pc = 0x3eae48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 3792));
label_3eae4c:
    // 0x3eae4c: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x3eae4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3eae50:
    // 0x3eae50: 0xc0f5892  jal         func_3D6248
label_3eae54:
    if (ctx->pc == 0x3EAE54u) {
        ctx->pc = 0x3EAE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAE50u;
        // 0x3eae54: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EAE58u;
        goto label_3eae58;
    }
    ctx->pc = 0x3EAE50u;
    SET_GPR_U32(ctx, 31, 0x3EAE58u);
    ctx->pc = 0x3EAE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EAE50u;
    // 0x3eae54: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6248u, 0x3EAE50u, 0x3EAE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EAE58u;
label_3eae58:
    // 0x3eae58: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x3eae58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_3eae5c:
    // 0x3eae5c: 0x0  nop
    ctx->pc = 0x3eae5cu;
    // NOP
label_3eae60:
    // 0x3eae60: 0x82020038  lb          $v0, 0x38($s0)
    ctx->pc = 0x3eae60u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
label_3eae64:
    // 0x3eae64: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3eae68:
    if (ctx->pc == 0x3EAE68u) {
        ctx->pc = 0x3EAE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAE64u;
        // 0x3eae68: 0x26760ed0  addiu       $s6, $s3, 0xED0 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 3792));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EAE6Cu;
        goto label_3eae6c;
    }
    ctx->pc = 0x3EAE64u;
    {
        const bool branch_taken_0x3eae64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EAE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAE64u;
        // 0x3eae68: 0x26760ed0  addiu       $s6, $s3, 0xED0 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 3792));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eae64) {
            ctx->pc = 0x3EAE94u;
            goto label_3eae94;
        }
    }
    ctx->pc = 0x3EAE6Cu;
label_3eae6c:
    // 0x3eae6c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3eae6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3eae70:
    // 0x3eae70: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x3eae70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_3eae74:
    // 0x3eae74: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x3eae74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_3eae78:
    // 0x3eae78: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_3eae7c:
    if (ctx->pc == 0x3EAE7Cu) {
        ctx->pc = 0x3EAE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAE78u;
        // 0x3eae7c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EAE80u;
        goto label_3eae80;
    }
    ctx->pc = 0x3EAE78u;
    {
        const bool branch_taken_0x3eae78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EAE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAE78u;
        // 0x3eae7c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eae78) {
            ctx->pc = 0x3EAE94u;
            goto label_3eae94;
        }
    }
    ctx->pc = 0x3EAE80u;
label_3eae80:
    // 0x3eae80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3eae80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3eae84:
    // 0x3eae84: 0x240601d4  addiu       $a2, $zero, 0x1D4
    ctx->pc = 0x3eae84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 468));
label_3eae88:
    // 0x3eae88: 0xc1eb53a  jal         func_7AD4E8
label_3eae8c:
    if (ctx->pc == 0x3EAE8Cu) {
        ctx->pc = 0x3EAE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAE88u;
        // 0x3eae8c: 0x240a82d  daddu       $s5, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EAE90u;
        goto label_3eae90;
    }
    ctx->pc = 0x3EAE88u;
    SET_GPR_U32(ctx, 31, 0x3EAE90u);
    ctx->pc = 0x3EAE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EAE88u;
    // 0x3eae8c: 0x240a82d  daddu       $s5, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3EAE88u, 0x3EAE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EAE90u;
label_3eae90:
    // 0x3eae90: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x3eae90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_3eae94:
    // 0x3eae94: 0x82030038  lb          $v1, 0x38($s0)
    ctx->pc = 0x3eae94u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
label_3eae98:
    // 0x3eae98: 0x2de1021  addu        $v0, $s6, $fp
    ctx->pc = 0x3eae98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 30)));
label_3eae9c:
    // 0x3eae9c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x3eae9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3eaea0:
    // 0x3eaea0: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_3eaea4:
    if (ctx->pc == 0x3EAEA4u) {
        ctx->pc = 0x3EAEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAEA0u;
        // 0x3eaea4: 0x243a80a  movz        $s5, $s2, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EAEA8u;
        goto label_3eaea8;
    }
    ctx->pc = 0x3EAEA0u;
    {
        const bool branch_taken_0x3eaea0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EAEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAEA0u;
        // 0x3eaea4: 0x243a80a  movz        $s5, $s2, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eaea0) {
            ctx->pc = 0x3EAEBCu;
            goto label_3eaebc;
        }
    }
    ctx->pc = 0x3EAEA8u;
label_3eaea8:
    // 0x3eaea8: 0x171080  sll         $v0, $s7, 2
    ctx->pc = 0x3eaea8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
label_3eaeac:
    // 0x3eaeac: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x3eaeacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
label_3eaeb0:
    // 0x3eaeb0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3eaeb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3eaeb4:
    // 0x3eaeb4: 0x83182b  sltu        $v1, $a0, $v1
    ctx->pc = 0x3eaeb4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_3eaeb8:
    // 0x3eaeb8: 0x243b80b  movn        $s7, $s2, $v1
    ctx->pc = 0x3eaeb8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 18));
label_3eaebc:
    // 0x3eaebc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x3eaebcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_3eaec0:
    // 0x3eaec0: 0x27de0004  addiu       $fp, $fp, 0x4
    ctx->pc = 0x3eaec0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
label_3eaec4:
    // 0x3eaec4: 0x269401d4  addiu       $s4, $s4, 0x1D4
    ctx->pc = 0x3eaec4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 468));
label_3eaec8:
    // 0x3eaec8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x3eaec8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_3eaecc:
    // 0x3eaecc: 0x2a420008  slti        $v0, $s2, 0x8
    ctx->pc = 0x3eaeccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
label_3eaed0:
    // 0x3eaed0: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
label_3eaed4:
    if (ctx->pc == 0x3EAED4u) {
        ctx->pc = 0x3EAED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAED0u;
        // 0x3eaed4: 0x261001d4  addiu       $s0, $s0, 0x1D4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 468));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EAED8u;
        goto label_3eaed8;
    }
    ctx->pc = 0x3EAED0u;
    {
        const bool branch_taken_0x3eaed0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EAED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAED0u;
        // 0x3eaed4: 0x261001d4  addiu       $s0, $s0, 0x1D4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 468));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eaed0) {
            ctx->pc = 0x3EAE60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3eae60;
        }
    }
    ctx->pc = 0x3EAED8u;
label_3eaed8:
    // 0x3eaed8: 0x151027  nor         $v0, $zero, $s5
    ctx->pc = 0x3eaed8u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 21)));
label_3eaedc:
    // 0x3eaedc: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x3eaedcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_3eaee0:
    // 0x3eaee0: 0x2e2a80a  movz        $s5, $s7, $v0
    ctx->pc = 0x3eaee0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 23));
label_3eaee4:
    // 0x3eaee4: 0x8e630ef0  lw          $v1, 0xEF0($s3)
    ctx->pc = 0x3eaee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3824)));
label_3eaee8:
    // 0x3eaee8: 0x240401d4  addiu       $a0, $zero, 0x1D4
    ctx->pc = 0x3eaee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 468));
label_3eaeec:
    // 0x3eaeec: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x3eaeecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
label_3eaef0:
    // 0x3eaef0: 0x2a42018  mult        $a0, $s5, $a0
    ctx->pc = 0x3eaef0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_3eaef4:
    // 0x3eaef4: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x3eaef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
label_3eaef8:
    // 0x3eaef8: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x3eaef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_3eaefc:
    // 0x3eaefc: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x3eaefcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_3eaf00:
    // 0x3eaf00: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x3eaf00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
label_3eaf04:
    // 0x3eaf04: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x3eaf04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3eaf08:
    // 0x3eaf08: 0xc0f6714  jal         func_3D9C50
label_3eaf0c:
    if (ctx->pc == 0x3EAF0Cu) {
        ctx->pc = 0x3EAF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAF08u;
        // 0x3eaf0c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EAF10u;
        goto label_3eaf10;
    }
    ctx->pc = 0x3EAF08u;
    SET_GPR_U32(ctx, 31, 0x3EAF10u);
    ctx->pc = 0x3EAF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EAF08u;
    // 0x3eaf0c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9C50u, 0x3EAF08u, 0x3EAF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EAF10u;
label_3eaf10:
    // 0x3eaf10: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x3eaf10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3eaf14:
    // 0x3eaf14: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x3eaf14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3eaf18:
    // 0x3eaf18: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x3eaf18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3eaf1c:
    // 0x3eaf1c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x3eaf1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3eaf20:
    // 0x3eaf20: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x3eaf20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3eaf24:
    // 0x3eaf24: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x3eaf24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3eaf28:
    // 0x3eaf28: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3eaf28u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3eaf2c:
    // 0x3eaf2c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x3eaf2cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3eaf30:
    // 0x3eaf30: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x3eaf30u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3eaf34:
    // 0x3eaf34: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x3eaf34u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3eaf38:
    // 0x3eaf38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3eaf38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3eaf3c:
    // 0x3eaf3c: 0x3e00008  jr          $ra
label_3eaf40:
    if (ctx->pc == 0x3EAF40u) {
        ctx->pc = 0x3EAF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAF3Cu;
        // 0x3eaf40: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EAF44u;
        goto label_3eaf44;
    }
    ctx->pc = 0x3EAF3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EAF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAF3Cu;
        // 0x3eaf40: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EAF3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EAF44u;
label_3eaf44:
    // 0x3eaf44: 0x0  nop
    ctx->pc = 0x3eaf44u;
    // NOP
label_3eaf48:
    // 0x3eaf48: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3eaf48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3eaf4c:
    // 0x3eaf4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3eaf4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3eaf50:
    // 0x3eaf50: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3eaf50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3eaf54:
    // 0x3eaf54: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3eaf54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3eaf58:
    // 0x3eaf58: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3eaf58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3eaf5c:
    // 0x3eaf5c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3eaf5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3eaf60:
    // 0x3eaf60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3eaf60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3eaf64:
    // 0x3eaf64: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3eaf64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3eaf68:
    // 0x3eaf68: 0x1462002d  bne         $v1, $v0, . + 4 + (0x2D << 2)
label_3eaf6c:
    if (ctx->pc == 0x3EAF6Cu) {
        ctx->pc = 0x3EAF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAF68u;
        // 0x3eaf6c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EAF70u;
        goto label_3eaf70;
    }
    ctx->pc = 0x3EAF68u;
    {
        const bool branch_taken_0x3eaf68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EAF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAF68u;
        // 0x3eaf6c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eaf68) {
            ctx->pc = 0x3EB020u;
            goto label_3eb020;
        }
    }
    ctx->pc = 0x3EAF70u;
label_3eaf70:
    // 0x3eaf70: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x3eaf70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3eaf74:
    // 0x3eaf74: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3eaf74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3eaf78:
    // 0x3eaf78: 0x5462002a  bnel        $v1, $v0, . + 4 + (0x2A << 2)
label_3eaf7c:
    if (ctx->pc == 0x3EAF7Cu) {
        ctx->pc = 0x3EAF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAF78u;
        // 0x3eaf7c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EAF80u;
        goto label_3eaf80;
    }
    ctx->pc = 0x3EAF78u;
    {
        const bool branch_taken_0x3eaf78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3eaf78) {
            ctx->pc = 0x3EAF7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EAF78u;
            // 0x3eaf7c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EB024u;
            goto label_3eb024;
        }
    }
    ctx->pc = 0x3EAF80u;
label_3eaf80:
    // 0x3eaf80: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x3eaf80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3eaf84:
    // 0x3eaf84: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_3eaf88:
    if (ctx->pc == 0x3EAF88u) {
        ctx->pc = 0x3EAF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAF84u;
        // 0x3eaf88: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EAF8Cu;
        goto label_3eaf8c;
    }
    ctx->pc = 0x3EAF84u;
    {
        const bool branch_taken_0x3eaf84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3eaf84) {
            ctx->pc = 0x3EAF88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EAF84u;
            // 0x3eaf88: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EAFB0u;
            goto label_3eafb0;
        }
    }
    ctx->pc = 0x3EAF8Cu;
label_3eaf8c:
    // 0x3eaf8c: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x3eaf8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3eaf90:
    // 0x3eaf90: 0x2605000c  addiu       $a1, $s0, 0xC
    ctx->pc = 0x3eaf90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_3eaf94:
    // 0x3eaf94: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x3eaf94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_3eaf98:
    // 0x3eaf98: 0x40f809  jalr        $v0
label_3eaf9c:
    if (ctx->pc == 0x3EAF9Cu) {
        ctx->pc = 0x3EAF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAF98u;
        // 0x3eaf9c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EAFA0u;
        goto label_3eafa0;
    }
    ctx->pc = 0x3EAF98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3EAFA0u);
        ctx->pc = 0x3EAF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAF98u;
        // 0x3eaf9c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EAF98u, 0x3EAFA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3EAFA0u;
label_3eafa0:
    // 0x3eafa0: 0xc0fab78  jal         func_3EADE0
label_3eafa4:
    if (ctx->pc == 0x3EAFA4u) {
        ctx->pc = 0x3EAFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAFA0u;
        // 0x3eafa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EAFA8u;
        goto label_3eafa8;
    }
    ctx->pc = 0x3EAFA0u;
    SET_GPR_U32(ctx, 31, 0x3EAFA8u);
    ctx->pc = 0x3EAFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EAFA0u;
    // 0x3eafa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EADE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EADE0u, 0x3EAFA0u, 0x3EAFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EAFA8u;
label_3eafa8:
    // 0x3eafa8: 0x1000001e  b           . + 4 + (0x1E << 2)
label_3eafac:
    if (ctx->pc == 0x3EAFACu) {
        ctx->pc = 0x3EAFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAFA8u;
        // 0x3eafac: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EAFB0u;
        goto label_3eafb0;
    }
    ctx->pc = 0x3EAFA8u;
    {
        const bool branch_taken_0x3eafa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EAFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAFA8u;
        // 0x3eafac: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eafa8) {
            ctx->pc = 0x3EB024u;
            goto label_3eb024;
        }
    }
    ctx->pc = 0x3EAFB0u;
label_3eafb0:
    // 0x3eafb0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3eafb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3eafb4:
    // 0x3eafb4: 0x24a514a8  addiu       $a1, $a1, 0x14A8
    ctx->pc = 0x3eafb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5288));
label_3eafb8:
    // 0x3eafb8: 0xc0f7284  jal         func_3DCA10
label_3eafbc:
    if (ctx->pc == 0x3EAFBCu) {
        ctx->pc = 0x3EAFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAFB8u;
        // 0x3eafbc: 0x2612000c  addiu       $s2, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EAFC0u;
        goto label_3eafc0;
    }
    ctx->pc = 0x3EAFB8u;
    SET_GPR_U32(ctx, 31, 0x3EAFC0u);
    ctx->pc = 0x3EAFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EAFB8u;
    // 0x3eafbc: 0x2612000c  addiu       $s2, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EAFB8u, 0x3EAFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EAFC0u;
label_3eafc0:
    // 0x3eafc0: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3eafc0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
label_3eafc4:
    // 0x3eafc4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3eafc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3eafc8:
    // 0x3eafc8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3eafc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3eafcc:
    // 0x3eafcc: 0x24e714b0  addiu       $a3, $a3, 0x14B0
    ctx->pc = 0x3eafccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5296));
label_3eafd0:
    // 0x3eafd0: 0xc0f75f4  jal         func_3DD7D0
label_3eafd4:
    if (ctx->pc == 0x3EAFD4u) {
        ctx->pc = 0x3EAFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAFD0u;
        // 0x3eafd4: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EAFD8u;
        goto label_3eafd8;
    }
    ctx->pc = 0x3EAFD0u;
    SET_GPR_U32(ctx, 31, 0x3EAFD8u);
    ctx->pc = 0x3EAFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EAFD0u;
    // 0x3eafd4: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3EAFD0u, 0x3EAFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EAFD8u;
label_3eafd8:
    // 0x3eafd8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3eafd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3eafdc:
    // 0x3eafdc: 0xc0f6d54  jal         func_3DB550
label_3eafe0:
    if (ctx->pc == 0x3EAFE0u) {
        ctx->pc = 0x3EAFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAFDCu;
        // 0x3eafe0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EAFE4u;
        goto label_3eafe4;
    }
    ctx->pc = 0x3EAFDCu;
    SET_GPR_U32(ctx, 31, 0x3EAFE4u);
    ctx->pc = 0x3EAFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EAFDCu;
    // 0x3eafe0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB550u, 0x3EAFDCu, 0x3EAFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EAFE4u;
label_3eafe4:
    // 0x3eafe4: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
label_3eafe8:
    if (ctx->pc == 0x3EAFE8u) {
        ctx->pc = 0x3EAFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAFE4u;
        // 0x3eafe8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EAFECu;
        goto label_3eafec;
    }
    ctx->pc = 0x3EAFE4u;
    {
        const bool branch_taken_0x3eafe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3eafe4) {
            ctx->pc = 0x3EAFE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EAFE4u;
            // 0x3eafe8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EB024u;
            goto label_3eb024;
        }
    }
    ctx->pc = 0x3EAFECu;
label_3eafec:
    // 0x3eafec: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x3eafecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3eaff0:
    // 0x3eaff0: 0xc0fab7e  jal         func_3EADF8
label_3eaff4:
    if (ctx->pc == 0x3EAFF4u) {
        ctx->pc = 0x3EAFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAFF0u;
        // 0x3eaff4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EAFF8u;
        goto label_3eaff8;
    }
    ctx->pc = 0x3EAFF0u;
    SET_GPR_U32(ctx, 31, 0x3EAFF8u);
    ctx->pc = 0x3EAFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EAFF0u;
    // 0x3eaff4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EADF8u;
    goto label_3eadf8;
    ctx->pc = 0x3EAFF8u;
label_3eaff8:
    // 0x3eaff8: 0x240301d4  addiu       $v1, $zero, 0x1D4
    ctx->pc = 0x3eaff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 468));
label_3eaffc:
    // 0x3eaffc: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x3eaffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3eb000:
    // 0x3eb000: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x3eb000u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_3eb004:
    // 0x3eb004: 0x8e070028  lw          $a3, 0x28($s0)
    ctx->pc = 0x3eb004u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_3eb008:
    // 0x3eb008: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3eb008u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3eb00c:
    // 0x3eb00c: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x3eb00cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
label_3eb010:
    // 0x3eb010: 0xe0f809  jalr        $a3
label_3eb014:
    if (ctx->pc == 0x3EB014u) {
        ctx->pc = 0x3EB014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB010u;
        // 0x3eb014: 0x2023021  addu        $a2, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB018u;
        goto label_3eb018;
    }
    ctx->pc = 0x3EB010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3EB018u);
        ctx->pc = 0x3EB014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB010u;
        // 0x3eb014: 0x2023021  addu        $a2, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EB010u, 0x3EB018u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3EB018u;
label_3eb018:
    // 0x3eb018: 0xc0fab78  jal         func_3EADE0
label_3eb01c:
    if (ctx->pc == 0x3EB01Cu) {
        ctx->pc = 0x3EB01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB018u;
        // 0x3eb01c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB020u;
        goto label_3eb020;
    }
    ctx->pc = 0x3EB018u;
    SET_GPR_U32(ctx, 31, 0x3EB020u);
    ctx->pc = 0x3EB01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB018u;
    // 0x3eb01c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EADE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EADE0u, 0x3EB018u, 0x3EB020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB020u;
label_3eb020:
    // 0x3eb020: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3eb020u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3eb024:
    // 0x3eb024: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3eb024u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3eb028:
    // 0x3eb028: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3eb028u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3eb02c:
    // 0x3eb02c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3eb02cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3eb030:
    // 0x3eb030: 0x3e00008  jr          $ra
label_3eb034:
    if (ctx->pc == 0x3EB034u) {
        ctx->pc = 0x3EB034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB030u;
        // 0x3eb034: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB038u;
        goto label_fallthrough_0x3eb030;
    }
    ctx->pc = 0x3EB030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EB034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB030u;
        // 0x3eb034: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EB030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3eb030:
    ctx->pc = 0x3EB038u;
}
