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

// Function: FUN_0030cb20
// Address: 0x30cb20 - 0x30cc28
void FUN_0030cb20_0x30cb20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030cb20_0x30cb20");
#endif

    switch (ctx->pc) {
        case 0x30cb20u: goto label_30cb20;
        case 0x30cb24u: goto label_30cb24;
        case 0x30cb28u: goto label_30cb28;
        case 0x30cb2cu: goto label_30cb2c;
        case 0x30cb30u: goto label_30cb30;
        case 0x30cb34u: goto label_30cb34;
        case 0x30cb38u: goto label_30cb38;
        case 0x30cb3cu: goto label_30cb3c;
        case 0x30cb40u: goto label_30cb40;
        case 0x30cb44u: goto label_30cb44;
        case 0x30cb48u: goto label_30cb48;
        case 0x30cb4cu: goto label_30cb4c;
        case 0x30cb50u: goto label_30cb50;
        case 0x30cb54u: goto label_30cb54;
        case 0x30cb58u: goto label_30cb58;
        case 0x30cb5cu: goto label_30cb5c;
        case 0x30cb60u: goto label_30cb60;
        case 0x30cb64u: goto label_30cb64;
        case 0x30cb68u: goto label_30cb68;
        case 0x30cb6cu: goto label_30cb6c;
        case 0x30cb70u: goto label_30cb70;
        case 0x30cb74u: goto label_30cb74;
        case 0x30cb78u: goto label_30cb78;
        case 0x30cb7cu: goto label_30cb7c;
        case 0x30cb80u: goto label_30cb80;
        case 0x30cb84u: goto label_30cb84;
        case 0x30cb88u: goto label_30cb88;
        case 0x30cb8cu: goto label_30cb8c;
        case 0x30cb90u: goto label_30cb90;
        case 0x30cb94u: goto label_30cb94;
        case 0x30cb98u: goto label_30cb98;
        case 0x30cb9cu: goto label_30cb9c;
        case 0x30cba0u: goto label_30cba0;
        case 0x30cba4u: goto label_30cba4;
        case 0x30cba8u: goto label_30cba8;
        case 0x30cbacu: goto label_30cbac;
        case 0x30cbb0u: goto label_30cbb0;
        case 0x30cbb4u: goto label_30cbb4;
        case 0x30cbb8u: goto label_30cbb8;
        case 0x30cbbcu: goto label_30cbbc;
        case 0x30cbc0u: goto label_30cbc0;
        case 0x30cbc4u: goto label_30cbc4;
        case 0x30cbc8u: goto label_30cbc8;
        case 0x30cbccu: goto label_30cbcc;
        case 0x30cbd0u: goto label_30cbd0;
        case 0x30cbd4u: goto label_30cbd4;
        case 0x30cbd8u: goto label_30cbd8;
        case 0x30cbdcu: goto label_30cbdc;
        case 0x30cbe0u: goto label_30cbe0;
        case 0x30cbe4u: goto label_30cbe4;
        case 0x30cbe8u: goto label_30cbe8;
        case 0x30cbecu: goto label_30cbec;
        case 0x30cbf0u: goto label_30cbf0;
        case 0x30cbf4u: goto label_30cbf4;
        case 0x30cbf8u: goto label_30cbf8;
        case 0x30cbfcu: goto label_30cbfc;
        case 0x30cc00u: goto label_30cc00;
        case 0x30cc04u: goto label_30cc04;
        case 0x30cc08u: goto label_30cc08;
        case 0x30cc0cu: goto label_30cc0c;
        case 0x30cc10u: goto label_30cc10;
        case 0x30cc14u: goto label_30cc14;
        case 0x30cc18u: goto label_30cc18;
        case 0x30cc1cu: goto label_30cc1c;
        case 0x30cc20u: goto label_30cc20;
        case 0x30cc24u: goto label_30cc24;
        default: break;
    }

    ctx->pc = 0x30cb20u;

label_30cb20:
    // 0x30cb20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30cb20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30cb24:
    // 0x30cb24: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30cb24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_30cb28:
    // 0x30cb28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30cb28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30cb2c:
    // 0x30cb2c: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_30cb30:
    if (ctx->pc == 0x30CB30u) {
        ctx->pc = 0x30CB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CB2Cu;
        // 0x30cb30: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CB34u;
        goto label_30cb34;
    }
    ctx->pc = 0x30CB2Cu;
    {
        const bool branch_taken_0x30cb2c = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x30CB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CB2Cu;
        // 0x30cb30: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cb2c) {
            ctx->pc = 0x30CB40u;
            goto label_30cb40;
        }
    }
    ctx->pc = 0x30CB34u;
label_30cb34:
    // 0x30cb34: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30cb34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30cb38:
    // 0x30cb38: 0x10000036  b           . + 4 + (0x36 << 2)
label_30cb3c:
    if (ctx->pc == 0x30CB3Cu) {
        ctx->pc = 0x30CB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CB38u;
        // 0x30cb3c: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CB40u;
        goto label_30cb40;
    }
    ctx->pc = 0x30CB38u;
    {
        const bool branch_taken_0x30cb38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CB38u;
        // 0x30cb3c: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cb38) {
            ctx->pc = 0x30CC14u;
            goto label_30cc14;
        }
    }
    ctx->pc = 0x30CB40u;
label_30cb40:
    // 0x30cb40: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30cb40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30cb44:
    // 0x30cb44: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30cb44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30cb48:
    // 0x30cb48: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30cb48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30cb4c:
    // 0x30cb4c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30cb4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30cb50:
    // 0x30cb50: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30cb50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30cb54:
    // 0x30cb54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30cb54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30cb58:
    // 0x30cb58: 0xc0c5bba  jal         func_316EE8
label_30cb5c:
    if (ctx->pc == 0x30CB5Cu) {
        ctx->pc = 0x30CB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CB58u;
        // 0x30cb5c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CB60u;
        goto label_30cb60;
    }
    ctx->pc = 0x30CB58u;
    SET_GPR_U32(ctx, 31, 0x30CB60u);
    ctx->pc = 0x30CB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CB58u;
    // 0x30cb5c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30CB58u, 0x30CB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CB60u;
label_30cb60:
    // 0x30cb60: 0xc20cb00  jal         func_832C00
label_30cb64:
    if (ctx->pc == 0x30CB64u) {
        ctx->pc = 0x30CB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CB60u;
        // 0x30cb64: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CB68u;
        goto label_30cb68;
    }
    ctx->pc = 0x30CB60u;
    SET_GPR_U32(ctx, 31, 0x30CB68u);
    ctx->pc = 0x30CB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CB60u;
    // 0x30cb64: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x832C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832C00u, 0x30CB60u, 0x30CB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CB68u;
label_30cb68:
    // 0x30cb68: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30cb68u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30cb6c:
    // 0x30cb6c: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30cb6cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30cb70:
    // 0x30cb70: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30cb74:
    if (ctx->pc == 0x30CB74u) {
        ctx->pc = 0x30CB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CB70u;
        // 0x30cb74: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CB78u;
        goto label_30cb78;
    }
    ctx->pc = 0x30CB70u;
    {
        const bool branch_taken_0x30cb70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CB70u;
        // 0x30cb74: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cb70) {
            ctx->pc = 0x30CBE0u;
            goto label_30cbe0;
        }
    }
    ctx->pc = 0x30CB78u;
label_30cb78:
    // 0x30cb78: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30cb78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30cb7c:
    // 0x30cb7c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30cb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30cb80:
    // 0x30cb80: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30cb80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30cb84:
    // 0x30cb84: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30cb84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30cb88:
    // 0x30cb88: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30cb88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30cb8c:
    // 0x30cb8c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30cb8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30cb90:
    // 0x30cb90: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30cb90u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30cb94:
    // 0x30cb94: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30cb94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30cb98:
    // 0x30cb98: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30cb98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30cb9c:
    // 0x30cb9c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30cb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30cba0:
    // 0x30cba0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30cba0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30cba4:
    // 0x30cba4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30cba8:
    if (ctx->pc == 0x30CBA8u) {
        ctx->pc = 0x30CBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CBA4u;
        // 0x30cba8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CBACu;
        goto label_30cbac;
    }
    ctx->pc = 0x30CBA4u;
    {
        const bool branch_taken_0x30cba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30cba4) {
            ctx->pc = 0x30CBA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30CBA4u;
            // 0x30cba8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30CBC0u;
            goto label_30cbc0;
        }
    }
    ctx->pc = 0x30CBACu;
label_30cbac:
    // 0x30cbac: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30cbacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30cbb0:
    // 0x30cbb0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30cbb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30cbb4:
    // 0x30cbb4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30cbb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30cbb8:
    // 0x30cbb8: 0x10000006  b           . + 4 + (0x6 << 2)
label_30cbbc:
    if (ctx->pc == 0x30CBBCu) {
        ctx->pc = 0x30CBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CBB8u;
        // 0x30cbbc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CBC0u;
        goto label_30cbc0;
    }
    ctx->pc = 0x30CBB8u;
    {
        const bool branch_taken_0x30cbb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CBB8u;
        // 0x30cbbc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cbb8) {
            ctx->pc = 0x30CBD4u;
            goto label_30cbd4;
        }
    }
    ctx->pc = 0x30CBC0u;
label_30cbc0:
    // 0x30cbc0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30cbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30cbc4:
    // 0x30cbc4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30cbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30cbc8:
    // 0x30cbc8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30cbc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30cbcc:
    // 0x30cbcc: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30cbccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30cbd0:
    // 0x30cbd0: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30cbd0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30cbd4:
    // 0x30cbd4: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30cbd4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30cbd8:
    // 0x30cbd8: 0x1000000e  b           . + 4 + (0xE << 2)
label_30cbdc:
    if (ctx->pc == 0x30CBDCu) {
        ctx->pc = 0x30CBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CBD8u;
        // 0x30cbdc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CBE0u;
        goto label_30cbe0;
    }
    ctx->pc = 0x30CBD8u;
    {
        const bool branch_taken_0x30cbd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CBD8u;
        // 0x30cbdc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cbd8) {
            ctx->pc = 0x30CC14u;
            goto label_30cc14;
        }
    }
    ctx->pc = 0x30CBE0u;
label_30cbe0:
    // 0x30cbe0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30cbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30cbe4:
    // 0x30cbe4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30cbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30cbe8:
    // 0x30cbe8: 0x40f809  jalr        $v0
label_30cbec:
    if (ctx->pc == 0x30CBECu) {
        ctx->pc = 0x30CBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CBE8u;
        // 0x30cbec: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CBF0u;
        goto label_30cbf0;
    }
    ctx->pc = 0x30CBE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30CBF0u);
        ctx->pc = 0x30CBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CBE8u;
        // 0x30cbec: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30CBE8u, 0x30CBF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30CBF0u;
label_30cbf0:
    // 0x30cbf0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30cbf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30cbf4:
    // 0x30cbf4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30cbf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30cbf8:
    // 0x30cbf8: 0xc0ca318  jal         func_328C60
label_30cbfc:
    if (ctx->pc == 0x30CBFCu) {
        ctx->pc = 0x30CBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CBF8u;
        // 0x30cbfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CC00u;
        goto label_30cc00;
    }
    ctx->pc = 0x30CBF8u;
    SET_GPR_U32(ctx, 31, 0x30CC00u);
    ctx->pc = 0x30CBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CBF8u;
    // 0x30cbfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30CBF8u, 0x30CC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CC00u;
label_30cc00:
    // 0x30cc00: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30cc00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30cc04:
    // 0x30cc04: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30cc04u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30cc08:
    // 0x30cc08: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30cc08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30cc0c:
    // 0x30cc0c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30cc0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30cc10:
    // 0x30cc10: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30cc10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30cc14:
    // 0x30cc14: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30cc14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30cc18:
    // 0x30cc18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30cc18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30cc1c:
    // 0x30cc1c: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x30cc1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30cc20:
    // 0x30cc20: 0x3e00008  jr          $ra
label_30cc24:
    if (ctx->pc == 0x30CC24u) {
        ctx->pc = 0x30CC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CC20u;
        // 0x30cc24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CC28u;
        goto label_fallthrough_0x30cc20;
    }
    ctx->pc = 0x30CC20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30CC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CC20u;
        // 0x30cc24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30CC20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30cc20:
    ctx->pc = 0x30CC28u;
}
