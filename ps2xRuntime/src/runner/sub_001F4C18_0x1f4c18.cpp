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

// Function: sub_001F4C18
// Address: 0x1f4c18 - 0x1f4d80
void sub_001F4C18_0x1f4c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F4C18_0x1f4c18");
#endif

    switch (ctx->pc) {
        case 0x1f4c4cu: goto label_1f4c4c;
        case 0x1f4c78u: goto label_1f4c78;
        case 0x1f4c8cu: goto label_1f4c8c;
        case 0x1f4cbcu: goto label_1f4cbc;
        case 0x1f4ce0u: goto label_1f4ce0;
        case 0x1f4d10u: goto label_1f4d10;
        case 0x1f4d34u: goto label_1f4d34;
        case 0x1f4d50u: goto label_1f4d50;
        default: break;
    }

    ctx->pc = 0x1f4c18u;

label_1f4c18:
    // 0x1f4c18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1f4c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1f4c1c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1f4c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1f4c20: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1f4c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1f4c24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f4c24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4c28: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f4c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f4c2c: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x1f4c2cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1f4c30: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f4c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f4c34: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1f4c34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4c38: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1f4c38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1f4c3c: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x1f4c3cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f4c40: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1f4c40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4c44: 0xc07d2ec  jal         func_1F4BB0
    ctx->pc = 0x1F4C44u;
    SET_GPR_U32(ctx, 31, 0x1F4C4Cu);
    ctx->pc = 0x1F4C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4C44u;
    // 0x1f4c48: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F4BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F4BB0u, 0x1F4C44u, 0x1F4C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4C4Cu;
label_1f4c4c:
    // 0x1f4c4c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f4c4cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4c50: 0x14600040  bnez        $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x1F4C50u;
    {
        const bool branch_taken_0x1f4c50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4C50u;
        // 0x1f4c54: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4c50) {
            ctx->pc = 0x1F4D54u;
            goto label_1f4d54;
        }
    }
    ctx->pc = 0x1F4C58u;
    // 0x1f4c58: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x1F4C58u;
    {
        const bool branch_taken_0x1f4c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f4c58) {
            ctx->pc = 0x1F4D54u;
            goto label_1f4d54;
        }
    }
    ctx->pc = 0x1F4C60u;
    // 0x1f4c60: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x1F4C60u;
    {
        const bool branch_taken_0x1f4c60 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4C60u;
        // 0x1f4c64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4c60) {
            ctx->pc = 0x1F4CA0u;
            goto label_1f4ca0;
        }
    }
    ctx->pc = 0x1F4C68u;
    // 0x1f4c68: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f4c68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f4c6c: 0x24a50a70  addiu       $a1, $a1, 0xA70
    ctx->pc = 0x1f4c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2672));
    // 0x1f4c70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F4C70u;
    SET_GPR_U32(ctx, 31, 0x1F4C78u);
    ctx->pc = 0x1F4C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4C70u;
    // 0x1f4c74: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F4C70u, 0x1F4C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4C78u;
label_1f4c78:
    // 0x1f4c78: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f4c78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f4c7c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1f4c7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4c80: 0x24a50a98  addiu       $a1, $a1, 0xA98
    ctx->pc = 0x1f4c80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2712));
    // 0x1f4c84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F4C84u;
    SET_GPR_U32(ctx, 31, 0x1F4C8Cu);
    ctx->pc = 0x1F4C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4C84u;
    // 0x1f4c88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F4C84u, 0x1F4C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4C8Cu;
label_1f4c8c:
    // 0x1f4c8c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f4c8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4c90: 0x14600030  bnez        $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x1F4C90u;
    {
        const bool branch_taken_0x1f4c90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4C90u;
        // 0x1f4c94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4c90) {
            ctx->pc = 0x1F4D54u;
            goto label_1f4d54;
        }
    }
    ctx->pc = 0x1F4C98u;
    // 0x1f4c98: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x1F4C98u;
    {
        const bool branch_taken_0x1f4c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4C98u;
        // 0x1f4c9c: 0xa3a20001  sb          $v0, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4c98) {
            ctx->pc = 0x1F4D54u;
            goto label_1f4d54;
        }
    }
    ctx->pc = 0x1F4CA0u;
label_1f4ca0:
    // 0x1f4ca0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x1f4ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x1f4ca4: 0x8ca52e4c  lw          $a1, 0x2E4C($a1)
    ctx->pc = 0x1f4ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912E4Cu));
    // 0x1f4ca8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x1f4ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x1f4cac: 0x8c422e48  lw          $v0, 0x2E48($v0)
    ctx->pc = 0x1f4cacu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912E48u));
    // 0x1f4cb0: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x1f4cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1f4cb4: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1F4CB4u;
    SET_GPR_U32(ctx, 31, 0x1F4CBCu);
    ctx->pc = 0x1F4CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4CB4u;
    // 0x1f4cb8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1F4CB4u, 0x1F4CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4CBCu;
label_1f4cbc:
    // 0x1f4cbc: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x1f4cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x1f4cc0: 0x8c632e48  lw          $v1, 0x2E48($v1)
    ctx->pc = 0x1f4cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912E48u));
    // 0x1f4cc4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f4cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f4cc8: 0x24a50ac0  addiu       $a1, $a1, 0xAC0
    ctx->pc = 0x1f4cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2752));
    // 0x1f4ccc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f4cccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4cd0: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x1f4cd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f4cd4: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1f4cd4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1f4cd8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F4CD8u;
    SET_GPR_U32(ctx, 31, 0x1F4CE0u);
    ctx->pc = 0x1F4CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4CD8u;
    // 0x1f4cdc: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F4CD8u, 0x1F4CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4CE0u;
label_1f4ce0:
    // 0x1f4ce0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f4ce0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4ce4: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1F4CE4u;
    {
        const bool branch_taken_0x1f4ce4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4CE4u;
        // 0x1f4ce8: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4ce4) {
            ctx->pc = 0x1F4D54u;
            goto label_1f4d54;
        }
    }
    ctx->pc = 0x1F4CECu;
    // 0x1f4cec: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x1f4cecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x1f4cf0: 0x8c632e44  lw          $v1, 0x2E44($v1)
    ctx->pc = 0x1f4cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912E44u));
    // 0x1f4cf4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1f4cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1f4cf8: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x1f4cf8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1f4cfc: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F4CFCu;
    {
        const bool branch_taken_0x1f4cfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4CFCu;
        // 0x1f4d00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4cfc) {
            ctx->pc = 0x1F4D18u;
            goto label_1f4d18;
        }
    }
    ctx->pc = 0x1F4D04u;
    // 0x1f4d04: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1f4d04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f4d08: 0xc07d306  jal         func_1F4C18
    ctx->pc = 0x1F4D08u;
    SET_GPR_U32(ctx, 31, 0x1F4D10u);
    ctx->pc = 0x1F4D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4D08u;
    // 0x1f4d0c: 0x37a60001  ori         $a2, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F4C18u;
    goto label_1f4c18;
    ctx->pc = 0x1F4D10u;
label_1f4d10:
    // 0x1f4d10: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1F4D10u;
    {
        const bool branch_taken_0x1f4d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4D10u;
        // 0x1f4d14: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4d10) {
            ctx->pc = 0x1F4D54u;
            goto label_1f4d54;
        }
    }
    ctx->pc = 0x1F4D18u;
label_1f4d18:
    // 0x1f4d18: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f4d18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f4d1c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1f4d1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4d20: 0x24a50af8  addiu       $a1, $a1, 0xAF8
    ctx->pc = 0x1f4d20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2808));
    // 0x1f4d24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f4d24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4d28: 0x240703f1  addiu       $a3, $zero, 0x3F1
    ctx->pc = 0x1f4d28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x1f4d2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F4D2Cu;
    SET_GPR_U32(ctx, 31, 0x1F4D34u);
    ctx->pc = 0x1F4D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4D2Cu;
    // 0x1f4d30: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F4D2Cu, 0x1F4D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4D34u;
label_1f4d34:
    // 0x1f4d34: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f4d34u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4d38: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F4D38u;
    {
        const bool branch_taken_0x1f4d38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4D38u;
        // 0x1f4d3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4d38) {
            ctx->pc = 0x1F4D54u;
            goto label_1f4d54;
        }
    }
    ctx->pc = 0x1F4D40u;
    // 0x1f4d40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f4d40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4d44: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x1f4d44u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f4d48: 0xc066d22  jal         func_19B488
    ctx->pc = 0x1F4D48u;
    SET_GPR_U32(ctx, 31, 0x1F4D50u);
    ctx->pc = 0x1F4D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4D48u;
    // 0x1f4d4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B488u, 0x1F4D48u, 0x1F4D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4D50u;
label_1f4d50:
    // 0x1f4d50: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f4d50u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f4d54:
    // 0x1f4d54: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F4D54u;
    {
        const bool branch_taken_0x1f4d54 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4D54u;
        // 0x1f4d58: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4d54) {
            ctx->pc = 0x1F4D60u;
            goto label_1f4d60;
        }
    }
    ctx->pc = 0x1F4D5Cu;
    // 0x1f4d5c: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x1f4d5cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
label_1f4d60:
    // 0x1f4d60: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1f4d60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f4d64: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1f4d64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4d68: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1f4d68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f4d6c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f4d6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f4d70: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f4d70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f4d74: 0x3e00008  jr          $ra
    ctx->pc = 0x1F4D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F4D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4D74u;
        // 0x1f4d78: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F4D74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F4D7Cu;
    // 0x1f4d7c: 0x0  nop
    ctx->pc = 0x1f4d7cu;
    // NOP
}
