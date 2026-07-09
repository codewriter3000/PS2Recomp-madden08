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

// Function: sub_00272AF0
// Address: 0x272af0 - 0x272cf8
void sub_00272AF0_0x272af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00272AF0_0x272af0");
#endif

    switch (ctx->pc) {
        case 0x272b18u: goto label_272b18;
        case 0x272b38u: goto label_272b38;
        case 0x272b4cu: goto label_272b4c;
        case 0x272b98u: goto label_272b98;
        case 0x272ba4u: goto label_272ba4;
        case 0x272bb8u: goto label_272bb8;
        case 0x272bc4u: goto label_272bc4;
        case 0x272bd4u: goto label_272bd4;
        case 0x272be0u: goto label_272be0;
        case 0x272becu: goto label_272bec;
        case 0x272c0cu: goto label_272c0c;
        case 0x272c18u: goto label_272c18;
        case 0x272c2cu: goto label_272c2c;
        case 0x272c38u: goto label_272c38;
        case 0x272c48u: goto label_272c48;
        case 0x272c58u: goto label_272c58;
        case 0x272c64u: goto label_272c64;
        case 0x272c7cu: goto label_272c7c;
        case 0x272cccu: goto label_272ccc;
        case 0x272ce0u: goto label_272ce0;
        default: break;
    }

    ctx->pc = 0x272af0u;

    // 0x272af0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x272af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x272af4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x272af4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x272af8: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x272af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x272afc: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x272afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x272b00: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x272b00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x272b04: 0xafa000a4  sw          $zero, 0xA4($sp)
    ctx->pc = 0x272b04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 0));
    // 0x272b08: 0x1080005e  beqz        $a0, . + 4 + (0x5E << 2)
    ctx->pc = 0x272B08u;
    {
        const bool branch_taken_0x272b08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x272B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272B08u;
        // 0x272b0c: 0xafa000a0  sw          $zero, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272b08) {
            ctx->pc = 0x272C84u;
            goto label_272c84;
        }
    }
    ctx->pc = 0x272B10u;
    // 0x272b10: 0xc09c60c  jal         func_271830
    ctx->pc = 0x272B10u;
    SET_GPR_U32(ctx, 31, 0x272B18u);
    ctx->pc = 0x271830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271830u, 0x272B10u, 0x272B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272B18u;
label_272b18:
    // 0x272b18: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x272b18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272b1c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x272b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x272b20: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x272b20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x272b24: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x272b24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272b28: 0x24a5db88  addiu       $a1, $a1, -0x2478
    ctx->pc = 0x272b28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957960));
    // 0x272b2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x272b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272b30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x272B30u;
    SET_GPR_U32(ctx, 31, 0x272B38u);
    ctx->pc = 0x272B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272B30u;
    // 0x272b34: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x272B30u, 0x272B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272B38u;
label_272b38:
    // 0x272b38: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x272b38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x272b3c: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x272b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x272b40: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x272b40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272b44: 0xc0678a6  jal         func_19E298
    ctx->pc = 0x272B44u;
    SET_GPR_U32(ctx, 31, 0x272B4Cu);
    ctx->pc = 0x272B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272B44u;
    // 0x272b48: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E298u, 0x272B44u, 0x272B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272B4Cu;
label_272b4c:
    // 0x272b4c: 0x8f83efd4  lw          $v1, -0x102C($gp)
    ctx->pc = 0x272b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963156)));
    // 0x272b50: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x272b50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x272b54: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x272B54u;
    {
        const bool branch_taken_0x272b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x272B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272B54u;
        // 0x272b58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272b54) {
            ctx->pc = 0x272B78u;
            goto label_272b78;
        }
    }
    ctx->pc = 0x272B5Cu;
    // 0x272b5c: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x272b5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x272b60: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x272B60u;
    {
        const bool branch_taken_0x272b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x272B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272B60u;
        // 0x272b64: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272b60) {
            ctx->pc = 0x272B8Cu;
            goto label_272b8c;
        }
    }
    ctx->pc = 0x272B68u;
    // 0x272b68: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x272B68u;
    {
        const bool branch_taken_0x272b68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x272B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272B68u;
        // 0x272b6c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272b68) {
            ctx->pc = 0x272B8Cu;
            goto label_272b8c;
        }
    }
    ctx->pc = 0x272B70u;
    // 0x272b70: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x272B70u;
    {
        const bool branch_taken_0x272b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272B70u;
        // 0x272b74: 0x7bb100c0  lq          $s1, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272b70) {
            ctx->pc = 0x272CE8u;
            goto label_272ce8;
        }
    }
    ctx->pc = 0x272B78u;
label_272b78:
    // 0x272b78: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x272b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x272b7c: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x272B7Cu;
    {
        const bool branch_taken_0x272b7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x272B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272B7Cu;
        // 0x272b80: 0x27a500a4  addiu       $a1, $sp, 0xA4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272b7c) {
            ctx->pc = 0x272C04u;
            goto label_272c04;
        }
    }
    ctx->pc = 0x272B84u;
    // 0x272b84: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x272B84u;
    {
        const bool branch_taken_0x272b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272B84u;
        // 0x272b88: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272b84) {
            ctx->pc = 0x272CE4u;
            goto label_272ce4;
        }
    }
    ctx->pc = 0x272B8Cu;
label_272b8c:
    // 0x272b8c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x272b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272b90: 0xc07034a  jal         func_1C0D28
    ctx->pc = 0x272B90u;
    SET_GPR_U32(ctx, 31, 0x272B98u);
    ctx->pc = 0x272B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272B90u;
    // 0x272b94: 0x27a600a4  addiu       $a2, $sp, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0D28u, 0x272B90u, 0x272B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272B98u;
label_272b98:
    // 0x272b98: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x272b98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x272b9c: 0xc07028a  jal         func_1C0A28
    ctx->pc = 0x272B9Cu;
    SET_GPR_U32(ctx, 31, 0x272BA4u);
    ctx->pc = 0x272BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272B9Cu;
    // 0x272ba0: 0x24842a68  addiu       $a0, $a0, 0x2A68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0A28u, 0x272B9Cu, 0x272BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272BA4u;
label_272ba4:
    // 0x272ba4: 0x8fa400a4  lw          $a0, 0xA4($sp)
    ctx->pc = 0x272ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x272ba8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x272ba8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272bac: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x272bacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x272bb0: 0xc070216  jal         func_1C0858
    ctx->pc = 0x272BB0u;
    SET_GPR_U32(ctx, 31, 0x272BB8u);
    ctx->pc = 0x272BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272BB0u;
    // 0x272bb4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0858u, 0x272BB0u, 0x272BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272BB8u;
label_272bb8:
    // 0x272bb8: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x272bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
    // 0x272bbc: 0xc066ebe  jal         func_19BAF8
    ctx->pc = 0x272BBCu;
    SET_GPR_U32(ctx, 31, 0x272BC4u);
    ctx->pc = 0x272BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272BBCu;
    // 0x272bc0: 0x34844643  ori         $a0, $a0, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19BAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19BAF8u, 0x272BBCu, 0x272BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272BC4u;
label_272bc4:
    // 0x272bc4: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x272bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
    // 0x272bc8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x272bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x272bcc: 0xc066da2  jal         func_19B688
    ctx->pc = 0x272BCCu;
    SET_GPR_U32(ctx, 31, 0x272BD4u);
    ctx->pc = 0x272BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272BCCu;
    // 0x272bd0: 0x34844643  ori         $a0, $a0, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B688u, 0x272BCCu, 0x272BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272BD4u;
label_272bd4:
    // 0x272bd4: 0x9383efd0  lbu         $v1, -0x1030($gp)
    ctx->pc = 0x272bd4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294963152)));
    // 0x272bd8: 0x14600026  bnez        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x272BD8u;
    {
        const bool branch_taken_0x272bd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x272BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272BD8u;
        // 0x272bdc: 0x3c044144  lui         $a0, 0x4144 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272bd8) {
            ctx->pc = 0x272C74u;
            goto label_272c74;
        }
    }
    ctx->pc = 0x272BE0u;
label_272be0:
    // 0x272be0: 0x2784efd0  addiu       $a0, $gp, -0x1030
    ctx->pc = 0x272be0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294963152));
    // 0x272be4: 0xc07028c  jal         func_1C0A30
    ctx->pc = 0x272BE4u;
    SET_GPR_U32(ctx, 31, 0x272BECu);
    ctx->pc = 0x1C0A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0A30u, 0x272BE4u, 0x272BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272BECu;
label_272bec:
    // 0x272bec: 0x9383efd0  lbu         $v1, -0x1030($gp)
    ctx->pc = 0x272becu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294963152)));
    // 0x272bf0: 0x0  nop
    ctx->pc = 0x272bf0u;
    // NOP
    // 0x272bf4: 0x1060fffa  beqz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x272BF4u;
    {
        const bool branch_taken_0x272bf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x272BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272BF4u;
        // 0x272bf8: 0x3c044144  lui         $a0, 0x4144 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272bf4) {
            ctx->pc = 0x272BE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_272be0;
        }
    }
    ctx->pc = 0x272BFCu;
    // 0x272bfc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x272BFCu;
    {
        const bool branch_taken_0x272bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x272bfc) {
            ctx->pc = 0x272C74u;
            goto label_272c74;
        }
    }
    ctx->pc = 0x272C04u;
label_272c04:
    // 0x272c04: 0xc070a9c  jal         func_1C2A70
    ctx->pc = 0x272C04u;
    SET_GPR_U32(ctx, 31, 0x272C0Cu);
    ctx->pc = 0x272C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272C04u;
    // 0x272c08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2A70u, 0x272C04u, 0x272C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272C0Cu;
label_272c0c:
    // 0x272c0c: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x272c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x272c10: 0xc070a0a  jal         func_1C2828
    ctx->pc = 0x272C10u;
    SET_GPR_U32(ctx, 31, 0x272C18u);
    ctx->pc = 0x272C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272C10u;
    // 0x272c14: 0x24842a68  addiu       $a0, $a0, 0x2A68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2828u, 0x272C10u, 0x272C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272C18u;
label_272c18:
    // 0x272c18: 0x8fa400a4  lw          $a0, 0xA4($sp)
    ctx->pc = 0x272c18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x272c1c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x272c1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272c20: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x272c20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x272c24: 0xc070766  jal         func_1C1D98
    ctx->pc = 0x272C24u;
    SET_GPR_U32(ctx, 31, 0x272C2Cu);
    ctx->pc = 0x272C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272C24u;
    // 0x272c28: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1D98u, 0x272C24u, 0x272C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272C2Cu;
label_272c2c:
    // 0x272c2c: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x272c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
    // 0x272c30: 0xc066ebe  jal         func_19BAF8
    ctx->pc = 0x272C30u;
    SET_GPR_U32(ctx, 31, 0x272C38u);
    ctx->pc = 0x272C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272C30u;
    // 0x272c34: 0x34844643  ori         $a0, $a0, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19BAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19BAF8u, 0x272C30u, 0x272C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272C38u;
label_272c38:
    // 0x272c38: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x272c38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
    // 0x272c3c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x272c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x272c40: 0xc066da2  jal         func_19B688
    ctx->pc = 0x272C40u;
    SET_GPR_U32(ctx, 31, 0x272C48u);
    ctx->pc = 0x272C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272C40u;
    // 0x272c44: 0x34844643  ori         $a0, $a0, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B688u, 0x272C40u, 0x272C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272C48u;
label_272c48:
    // 0x272c48: 0x9383efd0  lbu         $v1, -0x1030($gp)
    ctx->pc = 0x272c48u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294963152)));
    // 0x272c4c: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x272C4Cu;
    {
        const bool branch_taken_0x272c4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x272C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272C4Cu;
        // 0x272c50: 0x3c044144  lui         $a0, 0x4144 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272c4c) {
            ctx->pc = 0x272C74u;
            goto label_272c74;
        }
    }
    ctx->pc = 0x272C54u;
    // 0x272c54: 0x0  nop
    ctx->pc = 0x272c54u;
    // NOP
label_272c58:
    // 0x272c58: 0x2784efd0  addiu       $a0, $gp, -0x1030
    ctx->pc = 0x272c58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294963152));
    // 0x272c5c: 0xc0707da  jal         func_1C1F68
    ctx->pc = 0x272C5Cu;
    SET_GPR_U32(ctx, 31, 0x272C64u);
    ctx->pc = 0x1C1F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F68u, 0x272C5Cu, 0x272C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272C64u;
label_272c64:
    // 0x272c64: 0x9383efd0  lbu         $v1, -0x1030($gp)
    ctx->pc = 0x272c64u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294963152)));
    // 0x272c68: 0x0  nop
    ctx->pc = 0x272c68u;
    // NOP
    // 0x272c6c: 0x1060fffa  beqz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x272C6Cu;
    {
        const bool branch_taken_0x272c6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x272C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272C6Cu;
        // 0x272c70: 0x3c044144  lui         $a0, 0x4144 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272c6c) {
            ctx->pc = 0x272C58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_272c58;
        }
    }
    ctx->pc = 0x272C74u;
label_272c74:
    // 0x272c74: 0xc066f2c  jal         func_19BCB0
    ctx->pc = 0x272C74u;
    SET_GPR_U32(ctx, 31, 0x272C7Cu);
    ctx->pc = 0x272C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272C74u;
    // 0x272c78: 0x34844643  ori         $a0, $a0, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19BCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19BCB0u, 0x272C74u, 0x272C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272C7Cu;
label_272c7c:
    // 0x272c7c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x272C7Cu;
    {
        const bool branch_taken_0x272c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272C7Cu;
        // 0x272c80: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272c7c) {
            ctx->pc = 0x272CE4u;
            goto label_272ce4;
        }
    }
    ctx->pc = 0x272C84u;
label_272c84:
    // 0x272c84: 0x8f83efd4  lw          $v1, -0x102C($gp)
    ctx->pc = 0x272c84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963156)));
    // 0x272c88: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x272c88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x272c8c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x272C8Cu;
    {
        const bool branch_taken_0x272c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x272C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272C8Cu;
        // 0x272c90: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x272c8c) {
            ctx->pc = 0x272CACu;
            goto label_272cac;
        }
    }
    ctx->pc = 0x272C94u;
    // 0x272c94: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x272C94u;
    {
        const bool branch_taken_0x272c94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x272C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272C94u;
        // 0x272c98: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272c94) {
            ctx->pc = 0x272CC0u;
            goto label_272cc0;
        }
    }
    ctx->pc = 0x272C9Cu;
    // 0x272c9c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x272C9Cu;
    {
        const bool branch_taken_0x272c9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x272CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272C9Cu;
        // 0x272ca0: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272c9c) {
            ctx->pc = 0x272CC0u;
            goto label_272cc0;
        }
    }
    ctx->pc = 0x272CA4u;
    // 0x272ca4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x272CA4u;
    {
        const bool branch_taken_0x272ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272CA4u;
        // 0x272ca8: 0x7bb100c0  lq          $s1, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272ca4) {
            ctx->pc = 0x272CE8u;
            goto label_272ce8;
        }
    }
    ctx->pc = 0x272CACu;
label_272cac:
    // 0x272cac: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x272cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x272cb0: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x272CB0u;
    {
        const bool branch_taken_0x272cb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x272CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272CB0u;
        // 0x272cb4: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272cb0) {
            ctx->pc = 0x272CD4u;
            goto label_272cd4;
        }
    }
    ctx->pc = 0x272CB8u;
    // 0x272cb8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x272CB8u;
    {
        const bool branch_taken_0x272cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272CB8u;
        // 0x272cbc: 0x7bb100c0  lq          $s1, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272cb8) {
            ctx->pc = 0x272CE8u;
            goto label_272ce8;
        }
    }
    ctx->pc = 0x272CC0u;
label_272cc0:
    // 0x272cc0: 0x2784efd0  addiu       $a0, $gp, -0x1030
    ctx->pc = 0x272cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294963152));
    // 0x272cc4: 0xc07028c  jal         func_1C0A30
    ctx->pc = 0x272CC4u;
    SET_GPR_U32(ctx, 31, 0x272CCCu);
    ctx->pc = 0x1C0A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0A30u, 0x272CC4u, 0x272CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272CCCu;
label_272ccc:
    // 0x272ccc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x272CCCu;
    {
        const bool branch_taken_0x272ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272CCCu;
        // 0x272cd0: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272ccc) {
            ctx->pc = 0x272CE4u;
            goto label_272ce4;
        }
    }
    ctx->pc = 0x272CD4u;
label_272cd4:
    // 0x272cd4: 0x2784efd0  addiu       $a0, $gp, -0x1030
    ctx->pc = 0x272cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294963152));
    // 0x272cd8: 0xc0707da  jal         func_1C1F68
    ctx->pc = 0x272CD8u;
    SET_GPR_U32(ctx, 31, 0x272CE0u);
    ctx->pc = 0x1C1F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F68u, 0x272CD8u, 0x272CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272CE0u;
label_272ce0:
    // 0x272ce0: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x272ce0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_272ce4:
    // 0x272ce4: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x272ce4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_272ce8:
    // 0x272ce8: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x272ce8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x272cec: 0x3e00008  jr          $ra
    ctx->pc = 0x272CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x272CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272CECu;
        // 0x272cf0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x272CECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x272CF4u;
    // 0x272cf4: 0x0  nop
    ctx->pc = 0x272cf4u;
    // NOP
}
