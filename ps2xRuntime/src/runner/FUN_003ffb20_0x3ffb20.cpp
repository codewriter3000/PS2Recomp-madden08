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

// Function: FUN_003ffb20
// Address: 0x3ffb20 - 0x3ffc58
void FUN_003ffb20_0x3ffb20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ffb20_0x3ffb20");
#endif

    switch (ctx->pc) {
        case 0x3ffb48u: goto label_3ffb48;
        case 0x3ffb64u: goto label_3ffb64;
        case 0x3ffb84u: goto label_3ffb84;
        case 0x3ffb9cu: goto label_3ffb9c;
        case 0x3ffbb4u: goto label_3ffbb4;
        case 0x3ffbd0u: goto label_3ffbd0;
        case 0x3ffbf0u: goto label_3ffbf0;
        case 0x3ffc0cu: goto label_3ffc0c;
        case 0x3ffc20u: goto label_3ffc20;
        case 0x3ffc40u: goto label_3ffc40;
        default: break;
    }

    ctx->pc = 0x3ffb20u;

    // 0x3ffb20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ffb20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ffb24: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ffb24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3ffb28: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3ffb28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ffb2c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ffb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ffb30: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ffb30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ffb34: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ffb34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3ffb38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ffb38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ffb3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ffb3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ffb40: 0xc0f805c  jal         func_3E0170
    ctx->pc = 0x3FFB40u;
    SET_GPR_U32(ctx, 31, 0x3FFB48u);
    ctx->pc = 0x3FFB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFB40u;
    // 0x3ffb44: 0x24a52ac0  addiu       $a1, $a1, 0x2AC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0170u, 0x3FFB40u, 0x3FFB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFB48u;
label_3ffb48:
    // 0x3ffb48: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3FFB48u;
    {
        const bool branch_taken_0x3ffb48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FFB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFB48u;
        // 0x3ffb4c: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffb48) {
            ctx->pc = 0x3FFB58u;
            goto label_3ffb58;
        }
    }
    ctx->pc = 0x3FFB50u;
    // 0x3ffb50: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x3FFB50u;
    {
        const bool branch_taken_0x3ffb50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FFB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFB50u;
        // 0x3ffb54: 0x8e022348  lw          $v0, 0x2348($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9032)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffb50) {
            ctx->pc = 0x3FFC40u;
            goto label_3ffc40;
        }
    }
    ctx->pc = 0x3FFB58u;
label_3ffb58:
    // 0x3ffb58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ffb58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ffb5c: 0xc0f805c  jal         func_3E0170
    ctx->pc = 0x3FFB5Cu;
    SET_GPR_U32(ctx, 31, 0x3FFB64u);
    ctx->pc = 0x3FFB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFB5Cu;
    // 0x3ffb60: 0x24a52ac8  addiu       $a1, $a1, 0x2AC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0170u, 0x3FFB5Cu, 0x3FFB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFB64u;
label_3ffb64:
    // 0x3ffb64: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3FFB64u;
    {
        const bool branch_taken_0x3ffb64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FFB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFB64u;
        // 0x3ffb68: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffb64) {
            ctx->pc = 0x3FFBC4u;
            goto label_3ffbc4;
        }
    }
    ctx->pc = 0x3FFB6Cu;
    // 0x3ffb6c: 0x8e052348  lw          $a1, 0x2348($s0)
    ctx->pc = 0x3ffb6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9032)));
    // 0x3ffb70: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x3FFB70u;
    {
        const bool branch_taken_0x3ffb70 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FFB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFB70u;
        // 0x3ffb74: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffb70) {
            ctx->pc = 0x3FFB9Cu;
            goto label_3ffb9c;
        }
    }
    ctx->pc = 0x3FFB78u;
    // 0x3ffb78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ffb78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ffb7c: 0xc0ffe3c  jal         func_3FF8F0
    ctx->pc = 0x3FFB7Cu;
    SET_GPR_U32(ctx, 31, 0x3FFB84u);
    ctx->pc = 0x3FFB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFB7Cu;
    // 0x3ffb80: 0x24c62ab8  addiu       $a2, $a2, 0x2AB8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF8F0u, 0x3FFB7Cu, 0x3FFB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFB84u;
label_3ffb84:
    // 0x3ffb84: 0x8e052348  lw          $a1, 0x2348($s0)
    ctx->pc = 0x3ffb84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9032)));
    // 0x3ffb88: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3ffb88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3ffb8c: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x3ffb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x3ffb90: 0x24460001  addiu       $a2, $v0, 0x1
    ctx->pc = 0x3ffb90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3ffb94: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x3FFB94u;
    SET_GPR_U32(ctx, 31, 0x3FFB9Cu);
    ctx->pc = 0x3FFB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFB94u;
    // 0x3ffb98: 0xae02234c  sw          $v0, 0x234C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 9036), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x3FFB94u, 0x3FFB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFB9Cu;
label_3ffb9c:
    // 0x3ffb9c: 0xae002348  sw          $zero, 0x2348($s0)
    ctx->pc = 0x3ffb9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 9032), GPR_U32(ctx, 0));
    // 0x3ffba0: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3ffba0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3ffba4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3ffba4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3ffba8: 0x24c62ad0  addiu       $a2, $a2, 0x2AD0
    ctx->pc = 0x3ffba8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10960));
    // 0x3ffbac: 0xc0ffe3c  jal         func_3FF8F0
    ctx->pc = 0x3FFBACu;
    SET_GPR_U32(ctx, 31, 0x3FFBB4u);
    ctx->pc = 0x3FFBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFBACu;
    // 0x3ffbb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF8F0u, 0x3FFBACu, 0x3FFBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFBB4u;
label_3ffbb4:
    // 0x3ffbb4: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x3FFBB4u;
    {
        const bool branch_taken_0x3ffbb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FFBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFBB4u;
        // 0x3ffbb8: 0xae022330  sw          $v0, 0x2330($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 9008), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffbb4) {
            ctx->pc = 0x3FFC44u;
            goto label_3ffc44;
        }
    }
    ctx->pc = 0x3FFBBCu;
    // 0x3ffbbc: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x3FFBBCu;
    {
        const bool branch_taken_0x3ffbbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FFBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFBBCu;
        // 0x3ffbc0: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffbbc) {
            ctx->pc = 0x3FFC40u;
            goto label_3ffc40;
        }
    }
    ctx->pc = 0x3FFBC4u;
label_3ffbc4:
    // 0x3ffbc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ffbc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ffbc8: 0xc0f805c  jal         func_3E0170
    ctx->pc = 0x3FFBC8u;
    SET_GPR_U32(ctx, 31, 0x3FFBD0u);
    ctx->pc = 0x3FFBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFBC8u;
    // 0x3ffbcc: 0x24a52ad8  addiu       $a1, $a1, 0x2AD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0170u, 0x3FFBC8u, 0x3FFBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFBD0u;
label_3ffbd0:
    // 0x3ffbd0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3FFBD0u;
    {
        const bool branch_taken_0x3ffbd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FFBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFBD0u;
        // 0x3ffbd4: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffbd0) {
            ctx->pc = 0x3FFBE0u;
            goto label_3ffbe0;
        }
    }
    ctx->pc = 0x3FFBD8u;
    // 0x3ffbd8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x3FFBD8u;
    {
        const bool branch_taken_0x3ffbd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FFBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFBD8u;
        // 0x3ffbdc: 0xae002330  sw          $zero, 0x2330($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 9008), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffbd8) {
            ctx->pc = 0x3FFC44u;
            goto label_3ffc44;
        }
    }
    ctx->pc = 0x3FFBE0u;
label_3ffbe0:
    // 0x3ffbe0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ffbe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ffbe4: 0x24a52ae0  addiu       $a1, $a1, 0x2AE0
    ctx->pc = 0x3ffbe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10976));
    // 0x3ffbe8: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x3FFBE8u;
    SET_GPR_U32(ctx, 31, 0x3FFBF0u);
    ctx->pc = 0x3FFBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFBE8u;
    // 0x3ffbec: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x3FFBE8u, 0x3FFBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFBF0u;
label_3ffbf0:
    // 0x3ffbf0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3FFBF0u;
    {
        const bool branch_taken_0x3ffbf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FFBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFBF0u;
        // 0x3ffbf4: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffbf0) {
            ctx->pc = 0x3FFC14u;
            goto label_3ffc14;
        }
    }
    ctx->pc = 0x3FFBF8u;
    // 0x3ffbf8: 0xae002330  sw          $zero, 0x2330($s0)
    ctx->pc = 0x3ffbf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 9008), GPR_U32(ctx, 0));
    // 0x3ffbfc: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x3ffbfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x3ffc00: 0x26260006  addiu       $a2, $s1, 0x6
    ctx->pc = 0x3ffc00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    // 0x3ffc04: 0xc0f71e6  jal         func_3DC798
    ctx->pc = 0x3FFC04u;
    SET_GPR_U32(ctx, 31, 0x3FFC0Cu);
    ctx->pc = 0x3FFC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFC04u;
    // 0x3ffc08: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x3FFC04u, 0x3FFC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFC0Cu;
label_3ffc0c:
    // 0x3ffc0c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x3FFC0Cu;
    {
        const bool branch_taken_0x3ffc0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FFC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFC0Cu;
        // 0x3ffc10: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffc0c) {
            ctx->pc = 0x3FFC48u;
            goto label_3ffc48;
        }
    }
    ctx->pc = 0x3FFC14u;
label_3ffc14:
    // 0x3ffc14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ffc14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ffc18: 0xc0f805c  jal         func_3E0170
    ctx->pc = 0x3FFC18u;
    SET_GPR_U32(ctx, 31, 0x3FFC20u);
    ctx->pc = 0x3FFC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFC18u;
    // 0x3ffc1c: 0x24a52a88  addiu       $a1, $a1, 0x2A88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0170u, 0x3FFC18u, 0x3FFC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFC20u;
label_3ffc20:
    // 0x3ffc20: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x3FFC20u;
    {
        const bool branch_taken_0x3ffc20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ffc20) {
            ctx->pc = 0x3FFC24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FFC20u;
            // 0x3ffc24: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FFC48u;
            goto label_3ffc48;
        }
    }
    ctx->pc = 0x3FFC28u;
    // 0x3ffc28: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x3ffc28u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3ffc2c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3FFC2Cu;
    {
        const bool branch_taken_0x3ffc2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FFC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFC2Cu;
        // 0x3ffc30: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffc2c) {
            ctx->pc = 0x3FFC44u;
            goto label_3ffc44;
        }
    }
    ctx->pc = 0x3FFC34u;
    // 0x3ffc34: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3ffc34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3ffc38: 0xc0ffe3c  jal         func_3FF8F0
    ctx->pc = 0x3FFC38u;
    SET_GPR_U32(ctx, 31, 0x3FFC40u);
    ctx->pc = 0x3FFC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFC38u;
    // 0x3ffc3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF8F0u, 0x3FFC38u, 0x3FFC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFC40u;
label_3ffc40:
    // 0x3ffc40: 0xae022330  sw          $v0, 0x2330($s0)
    ctx->pc = 0x3ffc40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 9008), GPR_U32(ctx, 2));
label_3ffc44:
    // 0x3ffc44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ffc44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ffc48:
    // 0x3ffc48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ffc48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ffc4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ffc4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ffc50: 0x3e00008  jr          $ra
    ctx->pc = 0x3FFC50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FFC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFC50u;
        // 0x3ffc54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FFC50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FFC58u;
}
