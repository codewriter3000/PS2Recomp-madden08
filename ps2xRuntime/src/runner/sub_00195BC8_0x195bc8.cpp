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

// Function: sub_00195BC8
// Address: 0x195bc8 - 0x195f30
void sub_00195BC8_0x195bc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00195BC8_0x195bc8");
#endif

    switch (ctx->pc) {
        case 0x195c1cu: goto label_195c1c;
        case 0x195c30u: goto label_195c30;
        case 0x195c44u: goto label_195c44;
        case 0x195c60u: goto label_195c60;
        case 0x195c7cu: goto label_195c7c;
        case 0x195d20u: goto label_195d20;
        case 0x195d64u: goto label_195d64;
        case 0x195db0u: goto label_195db0;
        case 0x195e90u: goto label_195e90;
        case 0x195ed8u: goto label_195ed8;
        case 0x195ef4u: goto label_195ef4;
        default: break;
    }

    ctx->pc = 0x195bc8u;

    // 0x195bc8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x195bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x195bcc: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x195bccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x195bd0: 0xafa40024  sw          $a0, 0x24($sp)
    ctx->pc = 0x195bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 4));
    // 0x195bd4: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x195bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x195bd8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x195bd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195bdc: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x195bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x195be0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x195be0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195be4: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x195be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x195be8: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x195be8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x195bec: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x195becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x195bf0: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x195bf0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x195bf4: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x195bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x195bf8: 0x2417ffff  addiu       $s7, $zero, -0x1
    ctx->pc = 0x195bf8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x195bfc: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x195bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x195c00: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x195c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x195c04: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x195c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x195c08: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x195c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x195c0c: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x195c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x195c10: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x195c10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x195c14: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x195C14u;
    SET_GPR_U32(ctx, 31, 0x195C1Cu);
    ctx->pc = 0x195C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195C14u;
    // 0x195c18: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x195C14u, 0x195C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195C1Cu;
label_195c1c:
    // 0x195c1c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x195c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x195c20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x195c20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195c24: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x195c24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x195c28: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x195C28u;
    SET_GPR_U32(ctx, 31, 0x195C30u);
    ctx->pc = 0x195C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195C28u;
    // 0x195c2c: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x195C28u, 0x195C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195C30u;
label_195c30:
    // 0x195c30: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x195c30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x195c34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x195c34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195c38: 0x34a54952  ori         $a1, $a1, 0x4952
    ctx->pc = 0x195c38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    // 0x195c3c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x195C3Cu;
    SET_GPR_U32(ctx, 31, 0x195C44u);
    ctx->pc = 0x195C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195C3Cu;
    // 0x195c40: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x195C3Cu, 0x195C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195C44u;
label_195c44:
    // 0x195c44: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x195C44u;
    {
        const bool branch_taken_0x195c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x195C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195C44u;
        // 0x195c48: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195c44) {
            ctx->pc = 0x195C60u;
            goto label_195c60;
        }
    }
    ctx->pc = 0x195C4Cu;
    // 0x195c4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x195c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x195c50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x195c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195c54: 0x34a54952  ori         $a1, $a1, 0x4952
    ctx->pc = 0x195c54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    // 0x195c58: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x195C58u;
    SET_GPR_U32(ctx, 31, 0x195C60u);
    ctx->pc = 0x195C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195C58u;
    // 0x195c5c: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x195C58u, 0x195C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195C60u;
label_195c60:
    // 0x195c60: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x195c60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x195c64: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x195c64u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x195c68: 0x24a55b98  addiu       $a1, $a1, 0x5B98
    ctx->pc = 0x195c68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23448));
    // 0x195c6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x195c6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195c70: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x195c70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195c74: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x195C74u;
    SET_GPR_U32(ctx, 31, 0x195C7Cu);
    ctx->pc = 0x195C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195C74u;
    // 0x195c78: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x195C74u, 0x195C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195C7Cu;
label_195c7c:
    // 0x195c7c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x195c7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195c80: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x195c80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x195c84: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x195c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x195c88: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x195C88u;
    {
        const bool branch_taken_0x195c88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x195C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195C88u;
        // 0x195c8c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195c88) {
            ctx->pc = 0x195C9Cu;
            goto label_195c9c;
        }
    }
    ctx->pc = 0x195C90u;
    // 0x195c90: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x195c90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x195c94: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x195C94u;
    {
        const bool branch_taken_0x195c94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x195C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195C94u;
        // 0x195c98: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195c94) {
            ctx->pc = 0x195CA0u;
            goto label_195ca0;
        }
    }
    ctx->pc = 0x195C9Cu;
label_195c9c:
    // 0x195c9c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x195c9cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_195ca0:
    // 0x195ca0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x195ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x195ca4: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x195ca4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x195ca8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x195ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x195cac: 0x2482ffef  addiu       $v0, $a0, -0x11
    ctx->pc = 0x195cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967279));
    // 0x195cb0: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x195cb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x195cb4: 0x2b80a  movz        $s7, $zero, $v0
    ctx->pc = 0x195cb4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 0));
    // 0x195cb8: 0x16e30007  bne         $s7, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x195CB8u;
    {
        const bool branch_taken_0x195cb8 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 3));
        ctx->pc = 0x195CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195CB8u;
        // 0x195cbc: 0x8fa30028  lw          $v1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195cb8) {
            ctx->pc = 0x195CD8u;
            goto label_195cd8;
        }
    }
    ctx->pc = 0x195CC0u;
    // 0x195cc0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x195cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x195cc4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x195cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x195cc8: 0x2442ffef  addiu       $v0, $v0, -0x11
    ctx->pc = 0x195cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967279));
    // 0x195ccc: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x195cccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x195cd0: 0x62b80a  movz        $s7, $v1, $v0
    ctx->pc = 0x195cd0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 3));
    // 0x195cd4: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x195cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_195cd8:
    // 0x195cd8: 0x2462ffef  addiu       $v0, $v1, -0x11
    ctx->pc = 0x195cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967279));
    // 0x195cdc: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x195cdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x195ce0: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x195ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x195ce4: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x195CE4u;
    {
        const bool branch_taken_0x195ce4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x195CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195CE4u;
        // 0x195ce8: 0xafa20034  sw          $v0, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195ce4) {
            ctx->pc = 0x195CF8u;
            goto label_195cf8;
        }
    }
    ctx->pc = 0x195CECu;
    // 0x195cec: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x195cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x195cf0: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x195CF0u;
    {
        const bool branch_taken_0x195cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x195CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195CF0u;
        // 0x195cf4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195cf0) {
            ctx->pc = 0x195CFCu;
            goto label_195cfc;
        }
    }
    ctx->pc = 0x195CF8u;
label_195cf8:
    // 0x195cf8: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x195cf8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_195cfc:
    // 0x195cfc: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x195cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x195d00: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x195D00u;
    {
        const bool branch_taken_0x195d00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x195D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195D00u;
        // 0x195d04: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195d00) {
            ctx->pc = 0x195D10u;
            goto label_195d10;
        }
    }
    ctx->pc = 0x195D08u;
    // 0x195d08: 0x6e30001  bgezl       $s7, . + 4 + (0x1 << 2)
    ctx->pc = 0x195D08u;
    {
        const bool branch_taken_0x195d08 = (GPR_S32(ctx, 23) >= 0);
        if (branch_taken_0x195d08) {
            ctx->pc = 0x195D0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x195D08u;
            // 0x195d0c: 0x2eb60001  sltiu       $s6, $s5, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x195D10u;
            goto label_195d10;
        }
    }
    ctx->pc = 0x195D10u;
label_195d10:
    // 0x195d10: 0x2c0f02d  daddu       $fp, $s6, $zero
    ctx->pc = 0x195d10u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195d14: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x195d14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195d18: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x195d18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x195d1c: 0x27b30008  addiu       $s3, $sp, 0x8
    ctx->pc = 0x195d1cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
label_195d20:
    // 0x195d20: 0x12c00004  beqz        $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x195D20u;
    {
        const bool branch_taken_0x195d20 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x195D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195D20u;
        // 0x195d24: 0x2403002d  addiu       $v1, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195d20) {
            ctx->pc = 0x195D34u;
            goto label_195d34;
        }
    }
    ctx->pc = 0x195D28u;
    // 0x195d28: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x195d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x195d2c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x195D2Cu;
    {
        const bool branch_taken_0x195d2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x195d2c) {
            ctx->pc = 0x195D44u;
            goto label_195d44;
        }
    }
    ctx->pc = 0x195D34u;
label_195d34:
    // 0x195d34: 0x5680000d  bnel        $s4, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x195D34u;
    {
        const bool branch_taken_0x195d34 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x195d34) {
            ctx->pc = 0x195D38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x195D34u;
            // 0x195d38: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x195D6Cu;
            goto label_195d6c;
        }
    }
    ctx->pc = 0x195D3Cu;
    // 0x195d3c: 0x56a0000b  bnel        $s5, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x195D3Cu;
    {
        const bool branch_taken_0x195d3c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x195d3c) {
            ctx->pc = 0x195D40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x195D3Cu;
            // 0x195d40: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x195D6Cu;
            goto label_195d6c;
        }
    }
    ctx->pc = 0x195D44u;
label_195d44:
    // 0x195d44: 0x54a00009  bnel        $a1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x195D44u;
    {
        const bool branch_taken_0x195d44 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x195d44) {
            ctx->pc = 0x195D48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x195D44u;
            // 0x195d48: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x195D6Cu;
            goto label_195d6c;
        }
    }
    ctx->pc = 0x195D4Cu;
    // 0x195d4c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x195d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x195d50: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x195d50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x195d54: 0x24455be0  addiu       $a1, $v0, 0x5BE0
    ctx->pc = 0x195d54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 23520));
    // 0x195d58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x195d58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195d5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x195D5Cu;
    SET_GPR_U32(ctx, 31, 0x195D64u);
    ctx->pc = 0x195D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195D5Cu;
    // 0x195d60: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x195D5Cu, 0x195D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195D64u;
label_195d64:
    // 0x195d64: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x195d64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195d68: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x195d68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_195d6c:
    // 0x195d6c: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x195d6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x195d70: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x195D70u;
    {
        const bool branch_taken_0x195d70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x195D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195D70u;
        // 0x195d74: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195d70) {
            ctx->pc = 0x195D20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_195d20;
        }
    }
    ctx->pc = 0x195D78u;
    // 0x195d78: 0x56c00008  bnel        $s6, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x195D78u;
    {
        const bool branch_taken_0x195d78 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x195d78) {
            ctx->pc = 0x195D7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x195D78u;
            // 0x195d7c: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x195D9Cu;
            goto label_195d9c;
        }
    }
    ctx->pc = 0x195D80u;
    // 0x195d80: 0x1680001c  bnez        $s4, . + 4 + (0x1C << 2)
    ctx->pc = 0x195D80u;
    {
        const bool branch_taken_0x195d80 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x195d80) {
            ctx->pc = 0x195DF4u;
            goto label_195df4;
        }
    }
    ctx->pc = 0x195D88u;
    // 0x195d88: 0x16a0000a  bnez        $s5, . + 4 + (0xA << 2)
    ctx->pc = 0x195D88u;
    {
        const bool branch_taken_0x195d88 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x195d88) {
            ctx->pc = 0x195DB4u;
            goto label_195db4;
        }
    }
    ctx->pc = 0x195D90u;
    // 0x195d90: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x195D90u;
    {
        const bool branch_taken_0x195d90 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x195d90) {
            ctx->pc = 0x195DB4u;
            goto label_195db4;
        }
    }
    ctx->pc = 0x195D98u;
    // 0x195d98: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x195d98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_195d9c:
    // 0x195d9c: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x195d9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x195da0: 0x24a55be0  addiu       $a1, $a1, 0x5BE0
    ctx->pc = 0x195da0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23520));
    // 0x195da4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x195da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195da8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x195DA8u;
    SET_GPR_U32(ctx, 31, 0x195DB0u);
    ctx->pc = 0x195DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195DA8u;
    // 0x195dac: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x195DA8u, 0x195DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195DB0u;
label_195db0:
    // 0x195db0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x195db0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_195db4:
    // 0x195db4: 0x1680000f  bnez        $s4, . + 4 + (0xF << 2)
    ctx->pc = 0x195DB4u;
    {
        const bool branch_taken_0x195db4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x195db4) {
            ctx->pc = 0x195DF4u;
            goto label_195df4;
        }
    }
    ctx->pc = 0x195DBCu;
    // 0x195dbc: 0x16a0000d  bnez        $s5, . + 4 + (0xD << 2)
    ctx->pc = 0x195DBCu;
    {
        const bool branch_taken_0x195dbc = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x195dbc) {
            ctx->pc = 0x195DF4u;
            goto label_195df4;
        }
    }
    ctx->pc = 0x195DC4u;
    // 0x195dc4: 0x14a0000b  bnez        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x195DC4u;
    {
        const bool branch_taken_0x195dc4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x195DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195DC4u;
        // 0x195dc8: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195dc4) {
            ctx->pc = 0x195DF4u;
            goto label_195df4;
        }
    }
    ctx->pc = 0x195DCCu;
    // 0x195dcc: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x195dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x195dd0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x195dd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x195dd4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x195DD4u;
    {
        const bool branch_taken_0x195dd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x195DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195DD4u;
        // 0x195dd8: 0x3c124c4f  lui         $s2, 0x4C4F (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)19535 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195dd4) {
            ctx->pc = 0x195DE4u;
            goto label_195de4;
        }
    }
    ctx->pc = 0x195DDCu;
    // 0x195ddc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x195DDCu;
    {
        const bool branch_taken_0x195ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195DDCu;
        // 0x195de0: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195ddc) {
            ctx->pc = 0x195DF0u;
            goto label_195df0;
        }
    }
    ctx->pc = 0x195DE4u;
label_195de4:
    // 0x195de4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x195de4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x195de8: 0x3c12324c  lui         $s2, 0x324C
    ctx->pc = 0x195de8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)12876 << 16));
    // 0x195dec: 0xafa3002c  sw          $v1, 0x2C($sp)
    ctx->pc = 0x195decu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
label_195df0:
    // 0x195df0: 0x36525250  ori         $s2, $s2, 0x5250
    ctx->pc = 0x195df0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)21072);
label_195df4:
    // 0x195df4: 0x12c00011  beqz        $s6, . + 4 + (0x11 << 2)
    ctx->pc = 0x195DF4u;
    {
        const bool branch_taken_0x195df4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x195DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195DF4u;
        // 0x195df8: 0x171080  sll         $v0, $s7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195df4) {
            ctx->pc = 0x195E3Cu;
            goto label_195e3c;
        }
    }
    ctx->pc = 0x195DFCu;
    // 0x195dfc: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x195dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x195e00: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x195e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x195e04: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x195e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x195e08: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x195e08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x195e0c: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x195e0cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x195e10: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x195E10u;
    {
        const bool branch_taken_0x195e10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x195e10) {
            ctx->pc = 0x195E14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x195E10u;
            // 0x195e14: 0x3c12324c  lui         $s2, 0x324C (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)12876 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x195E20u;
            goto label_195e20;
        }
    }
    ctx->pc = 0x195E18u;
    // 0x195e18: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x195E18u;
    {
        const bool branch_taken_0x195e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195E18u;
        // 0x195e1c: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195e18) {
            ctx->pc = 0x195E34u;
            goto label_195e34;
        }
    }
    ctx->pc = 0x195E20u;
label_195e20:
    // 0x195e20: 0x3c024c4f  lui         $v0, 0x4C4F
    ctx->pc = 0x195e20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19535 << 16));
    // 0x195e24: 0x36525250  ori         $s2, $s2, 0x5250
    ctx->pc = 0x195e24u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)21072);
    // 0x195e28: 0x34425250  ori         $v0, $v0, 0x5250
    ctx->pc = 0x195e28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21072);
    // 0x195e2c: 0xafb7002c  sw          $s7, 0x2C($sp)
    ctx->pc = 0x195e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 23));
    // 0x195e30: 0x57900a  movz        $s2, $v0, $s7
    ctx->pc = 0x195e30u;
    if (GPR_U64(ctx, 23) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
label_195e34:
    // 0x195e34: 0x57c00010  bnel        $fp, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x195E34u;
    {
        const bool branch_taken_0x195e34 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x195e34) {
            ctx->pc = 0x195E38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x195E34u;
            // 0x195e38: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x195E78u;
            goto label_195e78;
        }
    }
    ctx->pc = 0x195E3Cu;
label_195e3c:
    // 0x195e3c: 0x16800017  bnez        $s4, . + 4 + (0x17 << 2)
    ctx->pc = 0x195E3Cu;
    {
        const bool branch_taken_0x195e3c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x195E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195E3Cu;
        // 0x195e40: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195e3c) {
            ctx->pc = 0x195E9Cu;
            goto label_195e9c;
        }
    }
    ctx->pc = 0x195E44u;
    // 0x195e44: 0x16a00015  bnez        $s5, . + 4 + (0x15 << 2)
    ctx->pc = 0x195E44u;
    {
        const bool branch_taken_0x195e44 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x195E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195E44u;
        // 0x195e48: 0x8fa3002c  lw          $v1, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195e44) {
            ctx->pc = 0x195E9Cu;
            goto label_195e9c;
        }
    }
    ctx->pc = 0x195E4Cu;
    // 0x195e4c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x195e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x195e50: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x195e50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x195e54: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x195e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x195e58: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x195e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x195e5c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x195e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x195e60: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x195e60u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x195e64: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x195E64u;
    {
        const bool branch_taken_0x195e64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x195E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195E64u;
        // 0x195e68: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195e64) {
            ctx->pc = 0x195E9Cu;
            goto label_195e9c;
        }
    }
    ctx->pc = 0x195E6Cu;
    // 0x195e6c: 0x14a0000b  bnez        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x195E6Cu;
    {
        const bool branch_taken_0x195e6c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x195e6c) {
            ctx->pc = 0x195E9Cu;
            goto label_195e9c;
        }
    }
    ctx->pc = 0x195E74u;
    // 0x195e74: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x195e74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_195e78:
    // 0x195e78: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x195e78u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x195e7c: 0x24a55c48  addiu       $a1, $a1, 0x5C48
    ctx->pc = 0x195e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23624));
    // 0x195e80: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x195e80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195e84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x195e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195e88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x195E88u;
    SET_GPR_U32(ctx, 31, 0x195E90u);
    ctx->pc = 0x195E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195E88u;
    // 0x195e8c: 0x2407002d  addiu       $a3, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x195E88u, 0x195E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195E90u;
label_195e90:
    // 0x195e90: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x195e90u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x195e94: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x195e94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195e98: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x195e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_195e9c:
    // 0x195e9c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x195E9Cu;
    {
        const bool branch_taken_0x195e9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x195e9c) {
            ctx->pc = 0x195EB4u;
            goto label_195eb4;
        }
    }
    ctx->pc = 0x195EA4u;
    // 0x195ea4: 0x17c00003  bnez        $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x195EA4u;
    {
        const bool branch_taken_0x195ea4 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x195EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195EA4u;
        // 0x195ea8: 0x2ae30000  slti        $v1, $s7, 0x0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)0) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x195ea4) {
            ctx->pc = 0x195EB4u;
            goto label_195eb4;
        }
    }
    ctx->pc = 0x195EACu;
    // 0x195eac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x195eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x195eb0: 0x43a80a  movz        $s5, $v0, $v1
    ctx->pc = 0x195eb0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 2));
label_195eb4:
    // 0x195eb4: 0x1280000a  beqz        $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x195EB4u;
    {
        const bool branch_taken_0x195eb4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x195EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195EB4u;
        // 0x195eb8: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195eb4) {
            ctx->pc = 0x195EE0u;
            goto label_195ee0;
        }
    }
    ctx->pc = 0x195EBCu;
    // 0x195ebc: 0x16a00008  bnez        $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x195EBCu;
    {
        const bool branch_taken_0x195ebc = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x195ebc) {
            ctx->pc = 0x195EE0u;
            goto label_195ee0;
        }
    }
    ctx->pc = 0x195EC4u;
    // 0x195ec4: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x195EC4u;
    {
        const bool branch_taken_0x195ec4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x195ec4) {
            ctx->pc = 0x195EE0u;
            goto label_195ee0;
        }
    }
    ctx->pc = 0x195ECCu;
    // 0x195ecc: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x195eccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x195ed0: 0xc06569e  jal         func_195A78
    ctx->pc = 0x195ED0u;
    SET_GPR_U32(ctx, 31, 0x195ED8u);
    ctx->pc = 0x195ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195ED0u;
    // 0x195ed4: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195A78u, 0x195ED0u, 0x195ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195ED8u;
label_195ed8:
    // 0x195ed8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x195ed8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195edc: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x195edcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_195ee0:
    // 0x195ee0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x195EE0u;
    {
        const bool branch_taken_0x195ee0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x195EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195EE0u;
        // 0x195ee4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195ee0) {
            ctx->pc = 0x195EF8u;
            goto label_195ef8;
        }
    }
    ctx->pc = 0x195EE8u;
    // 0x195ee8: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x195ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x195eec: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x195EECu;
    SET_GPR_U32(ctx, 31, 0x195EF4u);
    ctx->pc = 0x195EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195EECu;
    // 0x195ef0: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x195EECu, 0x195EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195EF4u;
label_195ef4:
    // 0x195ef4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x195ef4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_195ef8:
    // 0x195ef8: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x195ef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x195efc: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x195efcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195f00: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x195f00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x195f04: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x195f04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x195f08: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x195f08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x195f0c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x195f0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x195f10: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x195f10u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x195f14: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x195f14u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x195f18: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x195f18u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x195f1c: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x195f1cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x195f20: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x195f20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x195f24: 0x3e00008  jr          $ra
    ctx->pc = 0x195F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x195F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195F24u;
        // 0x195f28: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195F24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x195F2Cu;
    // 0x195f2c: 0x0  nop
    ctx->pc = 0x195f2cu;
    // NOP
}
