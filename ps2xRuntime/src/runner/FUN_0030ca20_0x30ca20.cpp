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

// Function: FUN_0030ca20
// Address: 0x30ca20 - 0x30cb20
void FUN_0030ca20_0x30ca20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030ca20_0x30ca20");
#endif

    switch (ctx->pc) {
        case 0x30ca20u: goto label_30ca20;
        case 0x30ca24u: goto label_30ca24;
        case 0x30ca28u: goto label_30ca28;
        case 0x30ca2cu: goto label_30ca2c;
        case 0x30ca30u: goto label_30ca30;
        case 0x30ca34u: goto label_30ca34;
        case 0x30ca38u: goto label_30ca38;
        case 0x30ca3cu: goto label_30ca3c;
        case 0x30ca40u: goto label_30ca40;
        case 0x30ca44u: goto label_30ca44;
        case 0x30ca48u: goto label_30ca48;
        case 0x30ca4cu: goto label_30ca4c;
        case 0x30ca50u: goto label_30ca50;
        case 0x30ca54u: goto label_30ca54;
        case 0x30ca58u: goto label_30ca58;
        case 0x30ca5cu: goto label_30ca5c;
        case 0x30ca60u: goto label_30ca60;
        case 0x30ca64u: goto label_30ca64;
        case 0x30ca68u: goto label_30ca68;
        case 0x30ca6cu: goto label_30ca6c;
        case 0x30ca70u: goto label_30ca70;
        case 0x30ca74u: goto label_30ca74;
        case 0x30ca78u: goto label_30ca78;
        case 0x30ca7cu: goto label_30ca7c;
        case 0x30ca80u: goto label_30ca80;
        case 0x30ca84u: goto label_30ca84;
        case 0x30ca88u: goto label_30ca88;
        case 0x30ca8cu: goto label_30ca8c;
        case 0x30ca90u: goto label_30ca90;
        case 0x30ca94u: goto label_30ca94;
        case 0x30ca98u: goto label_30ca98;
        case 0x30ca9cu: goto label_30ca9c;
        case 0x30caa0u: goto label_30caa0;
        case 0x30caa4u: goto label_30caa4;
        case 0x30caa8u: goto label_30caa8;
        case 0x30caacu: goto label_30caac;
        case 0x30cab0u: goto label_30cab0;
        case 0x30cab4u: goto label_30cab4;
        case 0x30cab8u: goto label_30cab8;
        case 0x30cabcu: goto label_30cabc;
        case 0x30cac0u: goto label_30cac0;
        case 0x30cac4u: goto label_30cac4;
        case 0x30cac8u: goto label_30cac8;
        case 0x30caccu: goto label_30cacc;
        case 0x30cad0u: goto label_30cad0;
        case 0x30cad4u: goto label_30cad4;
        case 0x30cad8u: goto label_30cad8;
        case 0x30cadcu: goto label_30cadc;
        case 0x30cae0u: goto label_30cae0;
        case 0x30cae4u: goto label_30cae4;
        case 0x30cae8u: goto label_30cae8;
        case 0x30caecu: goto label_30caec;
        case 0x30caf0u: goto label_30caf0;
        case 0x30caf4u: goto label_30caf4;
        case 0x30caf8u: goto label_30caf8;
        case 0x30cafcu: goto label_30cafc;
        case 0x30cb00u: goto label_30cb00;
        case 0x30cb04u: goto label_30cb04;
        case 0x30cb08u: goto label_30cb08;
        case 0x30cb0cu: goto label_30cb0c;
        case 0x30cb10u: goto label_30cb10;
        case 0x30cb14u: goto label_30cb14;
        case 0x30cb18u: goto label_30cb18;
        case 0x30cb1cu: goto label_30cb1c;
        default: break;
    }

    ctx->pc = 0x30ca20u;

label_30ca20:
    // 0x30ca20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30ca20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30ca24:
    // 0x30ca24: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30ca24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_30ca28:
    // 0x30ca28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30ca28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30ca2c:
    // 0x30ca2c: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_30ca30:
    if (ctx->pc == 0x30CA30u) {
        ctx->pc = 0x30CA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CA2Cu;
        // 0x30ca30: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CA34u;
        goto label_30ca34;
    }
    ctx->pc = 0x30CA2Cu;
    {
        const bool branch_taken_0x30ca2c = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x30CA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CA2Cu;
        // 0x30ca30: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ca2c) {
            ctx->pc = 0x30CA40u;
            goto label_30ca40;
        }
    }
    ctx->pc = 0x30CA34u;
label_30ca34:
    // 0x30ca34: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30ca34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30ca38:
    // 0x30ca38: 0x10000034  b           . + 4 + (0x34 << 2)
label_30ca3c:
    if (ctx->pc == 0x30CA3Cu) {
        ctx->pc = 0x30CA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CA38u;
        // 0x30ca3c: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CA40u;
        goto label_30ca40;
    }
    ctx->pc = 0x30CA38u;
    {
        const bool branch_taken_0x30ca38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CA38u;
        // 0x30ca3c: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ca38) {
            ctx->pc = 0x30CB0Cu;
            goto label_30cb0c;
        }
    }
    ctx->pc = 0x30CA40u;
label_30ca40:
    // 0x30ca40: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30ca40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30ca44:
    // 0x30ca44: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30ca44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30ca48:
    // 0x30ca48: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30ca48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30ca4c:
    // 0x30ca4c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30ca4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30ca50:
    // 0x30ca50: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30ca50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30ca54:
    // 0x30ca54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30ca54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30ca58:
    // 0x30ca58: 0xc0c5bba  jal         func_316EE8
label_30ca5c:
    if (ctx->pc == 0x30CA5Cu) {
        ctx->pc = 0x30CA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CA58u;
        // 0x30ca5c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CA60u;
        goto label_30ca60;
    }
    ctx->pc = 0x30CA58u;
    SET_GPR_U32(ctx, 31, 0x30CA60u);
    ctx->pc = 0x30CA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CA58u;
    // 0x30ca5c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30CA58u, 0x30CA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CA60u;
label_30ca60:
    // 0x30ca60: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30ca60u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30ca64:
    // 0x30ca64: 0x46000504  c1          0x504
    ctx->pc = 0x30ca64u;
    ctx->f[20] = FPU_SQRT_S(ctx->f[0]);
label_30ca68:
    // 0x30ca68: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30ca68u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30ca6c:
    // 0x30ca6c: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_30ca70:
    if (ctx->pc == 0x30CA70u) {
        ctx->pc = 0x30CA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CA6Cu;
        // 0x30ca70: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CA74u;
        goto label_30ca74;
    }
    ctx->pc = 0x30CA6Cu;
    {
        const bool branch_taken_0x30ca6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CA6Cu;
        // 0x30ca70: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ca6c) {
            ctx->pc = 0x30CAD8u;
            goto label_30cad8;
        }
    }
    ctx->pc = 0x30CA74u;
label_30ca74:
    // 0x30ca74: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30ca74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30ca78:
    // 0x30ca78: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30ca78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30ca7c:
    // 0x30ca7c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30ca7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30ca80:
    // 0x30ca80: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30ca80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30ca84:
    // 0x30ca84: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30ca84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30ca88:
    // 0x30ca88: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30ca88u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30ca8c:
    // 0x30ca8c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30ca8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30ca90:
    // 0x30ca90: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30ca90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30ca94:
    // 0x30ca94: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30ca94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30ca98:
    // 0x30ca98: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30ca98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30ca9c:
    // 0x30ca9c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30caa0:
    if (ctx->pc == 0x30CAA0u) {
        ctx->pc = 0x30CAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CA9Cu;
        // 0x30caa0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CAA4u;
        goto label_30caa4;
    }
    ctx->pc = 0x30CA9Cu;
    {
        const bool branch_taken_0x30ca9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30ca9c) {
            ctx->pc = 0x30CAA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30CA9Cu;
            // 0x30caa0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30CAB8u;
            goto label_30cab8;
        }
    }
    ctx->pc = 0x30CAA4u;
label_30caa4:
    // 0x30caa4: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30caa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30caa8:
    // 0x30caa8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30caa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30caac:
    // 0x30caac: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30caacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30cab0:
    // 0x30cab0: 0x10000006  b           . + 4 + (0x6 << 2)
label_30cab4:
    if (ctx->pc == 0x30CAB4u) {
        ctx->pc = 0x30CAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CAB0u;
        // 0x30cab4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CAB8u;
        goto label_30cab8;
    }
    ctx->pc = 0x30CAB0u;
    {
        const bool branch_taken_0x30cab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CAB0u;
        // 0x30cab4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cab0) {
            ctx->pc = 0x30CACCu;
            goto label_30cacc;
        }
    }
    ctx->pc = 0x30CAB8u;
label_30cab8:
    // 0x30cab8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30cab8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30cabc:
    // 0x30cabc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30cabcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30cac0:
    // 0x30cac0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30cac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30cac4:
    // 0x30cac4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30cac4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30cac8:
    // 0x30cac8: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30cac8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30cacc:
    // 0x30cacc: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30caccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30cad0:
    // 0x30cad0: 0x1000000e  b           . + 4 + (0xE << 2)
label_30cad4:
    if (ctx->pc == 0x30CAD4u) {
        ctx->pc = 0x30CAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CAD0u;
        // 0x30cad4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CAD8u;
        goto label_30cad8;
    }
    ctx->pc = 0x30CAD0u;
    {
        const bool branch_taken_0x30cad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CAD0u;
        // 0x30cad4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cad0) {
            ctx->pc = 0x30CB0Cu;
            goto label_30cb0c;
        }
    }
    ctx->pc = 0x30CAD8u;
label_30cad8:
    // 0x30cad8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30cad8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30cadc:
    // 0x30cadc: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30cadcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30cae0:
    // 0x30cae0: 0x40f809  jalr        $v0
label_30cae4:
    if (ctx->pc == 0x30CAE4u) {
        ctx->pc = 0x30CAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CAE0u;
        // 0x30cae4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CAE8u;
        goto label_30cae8;
    }
    ctx->pc = 0x30CAE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30CAE8u);
        ctx->pc = 0x30CAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CAE0u;
        // 0x30cae4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30CAE0u, 0x30CAE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30CAE8u;
label_30cae8:
    // 0x30cae8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30cae8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30caec:
    // 0x30caec: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30caecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30caf0:
    // 0x30caf0: 0xc0ca318  jal         func_328C60
label_30caf4:
    if (ctx->pc == 0x30CAF4u) {
        ctx->pc = 0x30CAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CAF0u;
        // 0x30caf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CAF8u;
        goto label_30caf8;
    }
    ctx->pc = 0x30CAF0u;
    SET_GPR_U32(ctx, 31, 0x30CAF8u);
    ctx->pc = 0x30CAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CAF0u;
    // 0x30caf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30CAF0u, 0x30CAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CAF8u;
label_30caf8:
    // 0x30caf8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30caf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30cafc:
    // 0x30cafc: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30cafcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30cb00:
    // 0x30cb00: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30cb00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30cb04:
    // 0x30cb04: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30cb04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30cb08:
    // 0x30cb08: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30cb08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30cb0c:
    // 0x30cb0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30cb0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30cb10:
    // 0x30cb10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30cb10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30cb14:
    // 0x30cb14: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x30cb14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30cb18:
    // 0x30cb18: 0x3e00008  jr          $ra
label_30cb1c:
    if (ctx->pc == 0x30CB1Cu) {
        ctx->pc = 0x30CB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CB18u;
        // 0x30cb1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CB20u;
        goto label_fallthrough_0x30cb18;
    }
    ctx->pc = 0x30CB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30CB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CB18u;
        // 0x30cb1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30CB18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30cb18:
    ctx->pc = 0x30CB20u;
}
