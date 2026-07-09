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

// Function: FUN_0030b9d0
// Address: 0x30b9d0 - 0x30bafc
void FUN_0030b9d0_0x30b9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030b9d0_0x30b9d0");
#endif

    switch (ctx->pc) {
        case 0x30b9d0u: goto label_30b9d0;
        case 0x30b9d4u: goto label_30b9d4;
        case 0x30b9d8u: goto label_30b9d8;
        case 0x30b9dcu: goto label_30b9dc;
        case 0x30b9e0u: goto label_30b9e0;
        case 0x30b9e4u: goto label_30b9e4;
        case 0x30b9e8u: goto label_30b9e8;
        case 0x30b9ecu: goto label_30b9ec;
        case 0x30b9f0u: goto label_30b9f0;
        case 0x30b9f4u: goto label_30b9f4;
        case 0x30b9f8u: goto label_30b9f8;
        case 0x30b9fcu: goto label_30b9fc;
        case 0x30ba00u: goto label_30ba00;
        case 0x30ba04u: goto label_30ba04;
        case 0x30ba08u: goto label_30ba08;
        case 0x30ba0cu: goto label_30ba0c;
        case 0x30ba10u: goto label_30ba10;
        case 0x30ba14u: goto label_30ba14;
        case 0x30ba18u: goto label_30ba18;
        case 0x30ba1cu: goto label_30ba1c;
        case 0x30ba20u: goto label_30ba20;
        case 0x30ba24u: goto label_30ba24;
        case 0x30ba28u: goto label_30ba28;
        case 0x30ba2cu: goto label_30ba2c;
        case 0x30ba30u: goto label_30ba30;
        case 0x30ba34u: goto label_30ba34;
        case 0x30ba38u: goto label_30ba38;
        case 0x30ba3cu: goto label_30ba3c;
        case 0x30ba40u: goto label_30ba40;
        case 0x30ba44u: goto label_30ba44;
        case 0x30ba48u: goto label_30ba48;
        case 0x30ba4cu: goto label_30ba4c;
        case 0x30ba50u: goto label_30ba50;
        case 0x30ba54u: goto label_30ba54;
        case 0x30ba58u: goto label_30ba58;
        case 0x30ba5cu: goto label_30ba5c;
        case 0x30ba60u: goto label_30ba60;
        case 0x30ba64u: goto label_30ba64;
        case 0x30ba68u: goto label_30ba68;
        case 0x30ba6cu: goto label_30ba6c;
        case 0x30ba70u: goto label_30ba70;
        case 0x30ba74u: goto label_30ba74;
        case 0x30ba78u: goto label_30ba78;
        case 0x30ba7cu: goto label_30ba7c;
        case 0x30ba80u: goto label_30ba80;
        case 0x30ba84u: goto label_30ba84;
        case 0x30ba88u: goto label_30ba88;
        case 0x30ba8cu: goto label_30ba8c;
        case 0x30ba90u: goto label_30ba90;
        case 0x30ba94u: goto label_30ba94;
        case 0x30ba98u: goto label_30ba98;
        case 0x30ba9cu: goto label_30ba9c;
        case 0x30baa0u: goto label_30baa0;
        case 0x30baa4u: goto label_30baa4;
        case 0x30baa8u: goto label_30baa8;
        case 0x30baacu: goto label_30baac;
        case 0x30bab0u: goto label_30bab0;
        case 0x30bab4u: goto label_30bab4;
        case 0x30bab8u: goto label_30bab8;
        case 0x30babcu: goto label_30babc;
        case 0x30bac0u: goto label_30bac0;
        case 0x30bac4u: goto label_30bac4;
        case 0x30bac8u: goto label_30bac8;
        case 0x30baccu: goto label_30bacc;
        case 0x30bad0u: goto label_30bad0;
        case 0x30bad4u: goto label_30bad4;
        case 0x30bad8u: goto label_30bad8;
        case 0x30badcu: goto label_30badc;
        case 0x30bae0u: goto label_30bae0;
        case 0x30bae4u: goto label_30bae4;
        case 0x30bae8u: goto label_30bae8;
        case 0x30baecu: goto label_30baec;
        case 0x30baf0u: goto label_30baf0;
        case 0x30baf4u: goto label_30baf4;
        case 0x30baf8u: goto label_30baf8;
        default: break;
    }

    ctx->pc = 0x30b9d0u;

label_30b9d0:
    // 0x30b9d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30b9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30b9d4:
    // 0x30b9d4: 0x28a50002  slti        $a1, $a1, 0x2
    ctx->pc = 0x30b9d4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
label_30b9d8:
    // 0x30b9d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30b9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_30b9dc:
    // 0x30b9dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30b9dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30b9e0:
    // 0x30b9e0: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
label_30b9e4:
    if (ctx->pc == 0x30B9E4u) {
        ctx->pc = 0x30B9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B9E0u;
        // 0x30b9e4: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B9E8u;
        goto label_30b9e8;
    }
    ctx->pc = 0x30B9E0u;
    {
        const bool branch_taken_0x30b9e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B9E0u;
        // 0x30b9e4: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b9e0) {
            ctx->pc = 0x30B9F4u;
            goto label_30b9f4;
        }
    }
    ctx->pc = 0x30B9E8u;
label_30b9e8:
    // 0x30b9e8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30b9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30b9ec:
    // 0x30b9ec: 0x1000003e  b           . + 4 + (0x3E << 2)
label_30b9f0:
    if (ctx->pc == 0x30B9F0u) {
        ctx->pc = 0x30B9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B9ECu;
        // 0x30b9f0: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B9F4u;
        goto label_30b9f4;
    }
    ctx->pc = 0x30B9ECu;
    {
        const bool branch_taken_0x30b9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B9ECu;
        // 0x30b9f0: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b9ec) {
            ctx->pc = 0x30BAE8u;
            goto label_30bae8;
        }
    }
    ctx->pc = 0x30B9F4u;
label_30b9f4:
    // 0x30b9f4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30b9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30b9f8:
    // 0x30b9f8: 0x8c453148  lw          $a1, 0x3148($v0)
    ctx->pc = 0x30b9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30b9fc:
    // 0x30b9fc: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30b9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30ba00:
    // 0x30ba00: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30ba00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30ba04:
    // 0x30ba04: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x30ba04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_30ba08:
    // 0x30ba08: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x30ba08u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_30ba0c:
    // 0x30ba0c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30ba0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30ba10:
    // 0x30ba10: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30ba10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30ba14:
    // 0x30ba14: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x30ba14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_30ba18:
    // 0x30ba18: 0x8ca4fffc  lw          $a0, -0x4($a1)
    ctx->pc = 0x30ba18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967292)));
label_30ba1c:
    // 0x30ba1c: 0xc0c5bba  jal         func_316EE8
label_30ba20:
    if (ctx->pc == 0x30BA20u) {
        ctx->pc = 0x30BA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BA1Cu;
        // 0x30ba20: 0x8c70fffc  lw          $s0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BA24u;
        goto label_30ba24;
    }
    ctx->pc = 0x30BA1Cu;
    SET_GPR_U32(ctx, 31, 0x30BA24u);
    ctx->pc = 0x30BA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30BA1Cu;
    // 0x30ba20: 0x8c70fffc  lw          $s0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30BA1Cu, 0x30BA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BA24u;
label_30ba24:
    // 0x30ba24: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x30ba24u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_30ba28:
    // 0x30ba28: 0xc0c5bba  jal         func_316EE8
label_30ba2c:
    if (ctx->pc == 0x30BA2Cu) {
        ctx->pc = 0x30BA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BA28u;
        // 0x30ba2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BA30u;
        goto label_30ba30;
    }
    ctx->pc = 0x30BA28u;
    SET_GPR_U32(ctx, 31, 0x30BA30u);
    ctx->pc = 0x30BA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30BA28u;
    // 0x30ba2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30BA28u, 0x30BA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BA30u;
label_30ba30:
    // 0x30ba30: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x30ba30u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_30ba34:
    // 0x30ba34: 0xc20cc2e  jal         func_8330B8
label_30ba38:
    if (ctx->pc == 0x30BA38u) {
        ctx->pc = 0x30BA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BA34u;
        // 0x30ba38: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BA3Cu;
        goto label_30ba3c;
    }
    ctx->pc = 0x30BA34u;
    SET_GPR_U32(ctx, 31, 0x30BA3Cu);
    ctx->pc = 0x30BA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30BA34u;
    // 0x30ba38: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8330B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8330B8u, 0x30BA34u, 0x30BA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BA3Cu;
label_30ba3c:
    // 0x30ba3c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30ba3cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30ba40:
    // 0x30ba40: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30ba40u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30ba44:
    // 0x30ba44: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30ba48:
    if (ctx->pc == 0x30BA48u) {
        ctx->pc = 0x30BA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BA44u;
        // 0x30ba48: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BA4Cu;
        goto label_30ba4c;
    }
    ctx->pc = 0x30BA44u;
    {
        const bool branch_taken_0x30ba44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BA44u;
        // 0x30ba48: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ba44) {
            ctx->pc = 0x30BAB4u;
            goto label_30bab4;
        }
    }
    ctx->pc = 0x30BA4Cu;
label_30ba4c:
    // 0x30ba4c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30ba4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30ba50:
    // 0x30ba50: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30ba50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30ba54:
    // 0x30ba54: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30ba54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30ba58:
    // 0x30ba58: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30ba58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30ba5c:
    // 0x30ba5c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30ba5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30ba60:
    // 0x30ba60: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30ba60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30ba64:
    // 0x30ba64: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30ba64u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30ba68:
    // 0x30ba68: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30ba68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30ba6c:
    // 0x30ba6c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30ba6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30ba70:
    // 0x30ba70: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30ba70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30ba74:
    // 0x30ba74: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30ba74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30ba78:
    // 0x30ba78: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30ba7c:
    if (ctx->pc == 0x30BA7Cu) {
        ctx->pc = 0x30BA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BA78u;
        // 0x30ba7c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BA80u;
        goto label_30ba80;
    }
    ctx->pc = 0x30BA78u;
    {
        const bool branch_taken_0x30ba78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30ba78) {
            ctx->pc = 0x30BA7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30BA78u;
            // 0x30ba7c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30BA94u;
            goto label_30ba94;
        }
    }
    ctx->pc = 0x30BA80u;
label_30ba80:
    // 0x30ba80: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30ba80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30ba84:
    // 0x30ba84: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30ba84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30ba88:
    // 0x30ba88: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30ba88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30ba8c:
    // 0x30ba8c: 0x10000006  b           . + 4 + (0x6 << 2)
label_30ba90:
    if (ctx->pc == 0x30BA90u) {
        ctx->pc = 0x30BA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BA8Cu;
        // 0x30ba90: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BA94u;
        goto label_30ba94;
    }
    ctx->pc = 0x30BA8Cu;
    {
        const bool branch_taken_0x30ba8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BA8Cu;
        // 0x30ba90: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ba8c) {
            ctx->pc = 0x30BAA8u;
            goto label_30baa8;
        }
    }
    ctx->pc = 0x30BA94u;
label_30ba94:
    // 0x30ba94: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30ba94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30ba98:
    // 0x30ba98: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30ba98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30ba9c:
    // 0x30ba9c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30ba9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30baa0:
    // 0x30baa0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30baa0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30baa4:
    // 0x30baa4: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30baa4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30baa8:
    // 0x30baa8: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30baa8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30baac:
    // 0x30baac: 0x1000000e  b           . + 4 + (0xE << 2)
label_30bab0:
    if (ctx->pc == 0x30BAB0u) {
        ctx->pc = 0x30BAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BAACu;
        // 0x30bab0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BAB4u;
        goto label_30bab4;
    }
    ctx->pc = 0x30BAACu;
    {
        const bool branch_taken_0x30baac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BAACu;
        // 0x30bab0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30baac) {
            ctx->pc = 0x30BAE8u;
            goto label_30bae8;
        }
    }
    ctx->pc = 0x30BAB4u;
label_30bab4:
    // 0x30bab4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30bab4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30bab8:
    // 0x30bab8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30bab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30babc:
    // 0x30babc: 0x40f809  jalr        $v0
label_30bac0:
    if (ctx->pc == 0x30BAC0u) {
        ctx->pc = 0x30BAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BABCu;
        // 0x30bac0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BAC4u;
        goto label_30bac4;
    }
    ctx->pc = 0x30BABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30BAC4u);
        ctx->pc = 0x30BAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BABCu;
        // 0x30bac0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30BABCu, 0x30BAC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30BAC4u;
label_30bac4:
    // 0x30bac4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30bac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30bac8:
    // 0x30bac8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30bac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30bacc:
    // 0x30bacc: 0xc0ca318  jal         func_328C60
label_30bad0:
    if (ctx->pc == 0x30BAD0u) {
        ctx->pc = 0x30BAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BACCu;
        // 0x30bad0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BAD4u;
        goto label_30bad4;
    }
    ctx->pc = 0x30BACCu;
    SET_GPR_U32(ctx, 31, 0x30BAD4u);
    ctx->pc = 0x30BAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30BACCu;
    // 0x30bad0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30BACCu, 0x30BAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BAD4u;
label_30bad4:
    // 0x30bad4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30bad4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30bad8:
    // 0x30bad8: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30bad8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30badc:
    // 0x30badc: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30badcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30bae0:
    // 0x30bae0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30bae0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30bae4:
    // 0x30bae4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30bae4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30bae8:
    // 0x30bae8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30bae8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30baec:
    // 0x30baec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30baecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30baf0:
    // 0x30baf0: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x30baf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30baf4:
    // 0x30baf4: 0x3e00008  jr          $ra
label_30baf8:
    if (ctx->pc == 0x30BAF8u) {
        ctx->pc = 0x30BAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BAF4u;
        // 0x30baf8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BAFCu;
        goto label_fallthrough_0x30baf4;
    }
    ctx->pc = 0x30BAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30BAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BAF4u;
        // 0x30baf8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30BAF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30baf4:
    ctx->pc = 0x30BAFCu;
}
