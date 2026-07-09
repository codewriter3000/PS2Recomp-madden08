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

// Function: FUN_002ea0f8
// Address: 0x2ea0f8 - 0x2ea1dc
void FUN_002ea0f8_0x2ea0f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ea0f8_0x2ea0f8");
#endif

    switch (ctx->pc) {
        case 0x2ea0f8u: goto label_2ea0f8;
        case 0x2ea0fcu: goto label_2ea0fc;
        case 0x2ea100u: goto label_2ea100;
        case 0x2ea104u: goto label_2ea104;
        case 0x2ea108u: goto label_2ea108;
        case 0x2ea10cu: goto label_2ea10c;
        case 0x2ea110u: goto label_2ea110;
        case 0x2ea114u: goto label_2ea114;
        case 0x2ea118u: goto label_2ea118;
        case 0x2ea11cu: goto label_2ea11c;
        case 0x2ea120u: goto label_2ea120;
        case 0x2ea124u: goto label_2ea124;
        case 0x2ea128u: goto label_2ea128;
        case 0x2ea12cu: goto label_2ea12c;
        case 0x2ea130u: goto label_2ea130;
        case 0x2ea134u: goto label_2ea134;
        case 0x2ea138u: goto label_2ea138;
        case 0x2ea13cu: goto label_2ea13c;
        case 0x2ea140u: goto label_2ea140;
        case 0x2ea144u: goto label_2ea144;
        case 0x2ea148u: goto label_2ea148;
        case 0x2ea14cu: goto label_2ea14c;
        case 0x2ea150u: goto label_2ea150;
        case 0x2ea154u: goto label_2ea154;
        case 0x2ea158u: goto label_2ea158;
        case 0x2ea15cu: goto label_2ea15c;
        case 0x2ea160u: goto label_2ea160;
        case 0x2ea164u: goto label_2ea164;
        case 0x2ea168u: goto label_2ea168;
        case 0x2ea16cu: goto label_2ea16c;
        case 0x2ea170u: goto label_2ea170;
        case 0x2ea174u: goto label_2ea174;
        case 0x2ea178u: goto label_2ea178;
        case 0x2ea17cu: goto label_2ea17c;
        case 0x2ea180u: goto label_2ea180;
        case 0x2ea184u: goto label_2ea184;
        case 0x2ea188u: goto label_2ea188;
        case 0x2ea18cu: goto label_2ea18c;
        case 0x2ea190u: goto label_2ea190;
        case 0x2ea194u: goto label_2ea194;
        case 0x2ea198u: goto label_2ea198;
        case 0x2ea19cu: goto label_2ea19c;
        case 0x2ea1a0u: goto label_2ea1a0;
        case 0x2ea1a4u: goto label_2ea1a4;
        case 0x2ea1a8u: goto label_2ea1a8;
        case 0x2ea1acu: goto label_2ea1ac;
        case 0x2ea1b0u: goto label_2ea1b0;
        case 0x2ea1b4u: goto label_2ea1b4;
        case 0x2ea1b8u: goto label_2ea1b8;
        case 0x2ea1bcu: goto label_2ea1bc;
        case 0x2ea1c0u: goto label_2ea1c0;
        case 0x2ea1c4u: goto label_2ea1c4;
        case 0x2ea1c8u: goto label_2ea1c8;
        case 0x2ea1ccu: goto label_2ea1cc;
        case 0x2ea1d0u: goto label_2ea1d0;
        case 0x2ea1d4u: goto label_2ea1d4;
        case 0x2ea1d8u: goto label_2ea1d8;
        default: break;
    }

    ctx->pc = 0x2ea0f8u;

label_2ea0f8:
    // 0x2ea0f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2ea0f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2ea0fc:
    // 0x2ea0fc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2ea0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2ea100:
    // 0x2ea100: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2ea100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2ea104:
    // 0x2ea104: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2ea104u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ea108:
    // 0x2ea108: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2ea108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2ea10c:
    // 0x2ea10c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2ea10cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2ea110:
    // 0x2ea110: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ea110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ea114:
    // 0x2ea114: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x2ea114u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
label_2ea118:
    // 0x2ea118: 0x34a5fffc  ori         $a1, $a1, 0xFFFC
    ctx->pc = 0x2ea118u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65532);
label_2ea11c:
    // 0x2ea11c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2ea11cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ea120:
    // 0x2ea120: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x2ea120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
label_2ea124:
    // 0x2ea124: 0x459024  and         $s2, $v0, $a1
    ctx->pc = 0x2ea124u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
label_2ea128:
    // 0x2ea128: 0x26430004  addiu       $v1, $s2, 0x4
    ctx->pc = 0x2ea128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_2ea12c:
    // 0x2ea12c: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2ea12cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2ea130:
    // 0x2ea130: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ea130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ea134:
    // 0x2ea134: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2ea134u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ea138:
    // 0x2ea138: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ea138u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ea13c:
    // 0x2ea13c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ea13cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ea140:
    // 0x2ea140: 0xc0c5bf0  jal         func_316FC0
label_2ea144:
    if (ctx->pc == 0x2EA144u) {
        ctx->pc = 0x2EA144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA140u;
        // 0x2ea144: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA148u;
        goto label_2ea148;
    }
    ctx->pc = 0x2EA140u;
    SET_GPR_U32(ctx, 31, 0x2EA148u);
    ctx->pc = 0x2EA144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA140u;
    // 0x2ea144: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316FC0u, 0x2EA140u, 0x2EA148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA148u;
label_2ea148:
    // 0x2ea148: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2ea148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ea14c:
    // 0x2ea14c: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
label_2ea150:
    if (ctx->pc == 0x2EA150u) {
        ctx->pc = 0x2EA150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA14Cu;
        // 0x2ea150: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA154u;
        goto label_2ea154;
    }
    ctx->pc = 0x2EA14Cu;
    {
        const bool branch_taken_0x2ea14c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ea14c) {
            ctx->pc = 0x2EA150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EA14Cu;
            // 0x2ea150: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EA168u;
            goto label_2ea168;
        }
    }
    ctx->pc = 0x2EA154u;
label_2ea154:
    // 0x2ea154: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2ea154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2ea158:
    // 0x2ea158: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2ea158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ea15c:
    // 0x2ea15c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ea15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ea160:
    // 0x2ea160: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2ea160u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2ea164:
    // 0x2ea164: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ea164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ea168:
    // 0x2ea168: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2ea16c:
    if (ctx->pc == 0x2EA16Cu) {
        ctx->pc = 0x2EA16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA168u;
        // 0x2ea16c: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA170u;
        goto label_2ea170;
    }
    ctx->pc = 0x2EA168u;
    {
        const bool branch_taken_0x2ea168 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2EA16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA168u;
        // 0x2ea16c: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea168) {
            ctx->pc = 0x2EA19Cu;
            goto label_2ea19c;
        }
    }
    ctx->pc = 0x2EA170u;
label_2ea170:
    // 0x2ea170: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2ea170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ea174:
    // 0x2ea174: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ea174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ea178:
    // 0x2ea178: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2ea178u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2ea17c:
    // 0x2ea17c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2ea17cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ea180:
    // 0x2ea180: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2ea180u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2ea184:
    // 0x2ea184: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2ea184u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2ea188:
    // 0x2ea188: 0xa0f809  jalr        $a1
label_2ea18c:
    if (ctx->pc == 0x2EA18Cu) {
        ctx->pc = 0x2EA18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA188u;
        // 0x2ea18c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA190u;
        goto label_2ea190;
    }
    ctx->pc = 0x2EA188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EA190u);
        ctx->pc = 0x2EA18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA188u;
        // 0x2ea18c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EA188u, 0x2EA190u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EA190u;
label_2ea190:
    // 0x2ea190: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ea190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ea194:
    // 0x2ea194: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2ea194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2ea198:
    // 0x2ea198: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2ea198u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2ea19c:
    // 0x2ea19c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ea19cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ea1a0:
    // 0x2ea1a0: 0x8c441634  lw          $a0, 0x1634($v0)
    ctx->pc = 0x2ea1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2ea1a4:
    // 0x2ea1a4: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2ea1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2ea1a8:
    // 0x2ea1a8: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
label_2ea1ac:
    if (ctx->pc == 0x2EA1ACu) {
        ctx->pc = 0x2EA1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA1A8u;
        // 0x2ea1ac: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA1B0u;
        goto label_2ea1b0;
    }
    ctx->pc = 0x2EA1A8u;
    {
        const bool branch_taken_0x2ea1a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ea1a8) {
            ctx->pc = 0x2EA1ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EA1A8u;
            // 0x2ea1ac: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EA1C8u;
            goto label_2ea1c8;
        }
    }
    ctx->pc = 0x2EA1B0u;
label_2ea1b0:
    // 0x2ea1b0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ea1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ea1b4:
    // 0x2ea1b4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_2ea1b8:
    if (ctx->pc == 0x2EA1B8u) {
        ctx->pc = 0x2EA1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA1B4u;
        // 0x2ea1b8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA1BCu;
        goto label_2ea1bc;
    }
    ctx->pc = 0x2EA1B4u;
    {
        const bool branch_taken_0x2ea1b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EA1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA1B4u;
        // 0x2ea1b8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea1b4) {
            ctx->pc = 0x2EA1C8u;
            goto label_2ea1c8;
        }
    }
    ctx->pc = 0x2EA1BCu;
label_2ea1bc:
    // 0x2ea1bc: 0xc0c7b1e  jal         func_31EC78
label_2ea1c0:
    if (ctx->pc == 0x2EA1C0u) {
        ctx->pc = 0x2EA1C4u;
        goto label_2ea1c4;
    }
    ctx->pc = 0x2EA1BCu;
    SET_GPR_U32(ctx, 31, 0x2EA1C4u);
    ctx->pc = 0x31EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EC78u, 0x2EA1BCu, 0x2EA1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA1C4u;
label_2ea1c4:
    // 0x2ea1c4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2ea1c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2ea1c8:
    // 0x2ea1c8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2ea1c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ea1cc:
    // 0x2ea1cc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2ea1ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ea1d0:
    // 0x2ea1d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ea1d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ea1d4:
    // 0x2ea1d4: 0x3e00008  jr          $ra
label_2ea1d8:
    if (ctx->pc == 0x2EA1D8u) {
        ctx->pc = 0x2EA1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA1D4u;
        // 0x2ea1d8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA1DCu;
        goto label_fallthrough_0x2ea1d4;
    }
    ctx->pc = 0x2EA1D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EA1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA1D4u;
        // 0x2ea1d8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EA1D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ea1d4:
    ctx->pc = 0x2EA1DCu;
}
