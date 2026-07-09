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

// Function: sub_007EF180
// Address: 0x7ef180 - 0x7efd08
void sub_007EF180_0x7ef180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EF180_0x7ef180");
#endif

    switch (ctx->pc) {
        case 0x7ef1c4u: goto label_7ef1c4;
        case 0x7ef1d4u: goto label_7ef1d4;
        case 0x7ef1e0u: goto label_7ef1e0;
        case 0x7ef208u: goto label_7ef208;
        case 0x7ef220u: goto label_7ef220;
        case 0x7ef2a8u: goto label_7ef2a8;
        case 0x7ef2d4u: goto label_7ef2d4;
        case 0x7ef478u: goto label_7ef478;
        case 0x7ef494u: goto label_7ef494;
        case 0x7ef500u: goto label_7ef500;
        case 0x7ef518u: goto label_7ef518;
        case 0x7ef554u: goto label_7ef554;
        case 0x7ef5b8u: goto label_7ef5b8;
        case 0x7ef5dcu: goto label_7ef5dc;
        case 0x7ef68cu: goto label_7ef68c;
        case 0x7ef6ecu: goto label_7ef6ec;
        case 0x7ef700u: goto label_7ef700;
        case 0x7ef708u: goto label_7ef708;
        case 0x7ef728u: goto label_7ef728;
        case 0x7ef734u: goto label_7ef734;
        case 0x7ef778u: goto label_7ef778;
        case 0x7ef948u: goto label_7ef948;
        case 0x7ef958u: goto label_7ef958;
        case 0x7ef968u: goto label_7ef968;
        case 0x7ef9fcu: goto label_7ef9fc;
        case 0x7efa04u: goto label_7efa04;
        case 0x7efa18u: goto label_7efa18;
        case 0x7efa94u: goto label_7efa94;
        case 0x7efaa4u: goto label_7efaa4;
        case 0x7efab8u: goto label_7efab8;
        case 0x7efad8u: goto label_7efad8;
        case 0x7efb28u: goto label_7efb28;
        case 0x7efb30u: goto label_7efb30;
        case 0x7efb40u: goto label_7efb40;
        case 0x7efb80u: goto label_7efb80;
        case 0x7efb90u: goto label_7efb90;
        case 0x7efbc0u: goto label_7efbc0;
        case 0x7efbe0u: goto label_7efbe0;
        case 0x7efc00u: goto label_7efc00;
        case 0x7efc24u: goto label_7efc24;
        case 0x7efc4cu: goto label_7efc4c;
        default: break;
    }

    ctx->pc = 0x7ef180u;

label_7ef180:
    // 0x7ef180: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x7ef180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x7ef184: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x7ef184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x7ef188: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x7ef188u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ef18c: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x7ef18cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x7ef190: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x7ef190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x7ef194: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7ef194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ef198: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x7ef198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x7ef19c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x7ef19cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ef1a0: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x7ef1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x7ef1a4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x7ef1a4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ef1a8: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x7ef1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x7ef1ac: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x7ef1acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x7ef1b0: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x7ef1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x7ef1b4: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x7ef1b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x7ef1b8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x7ef1b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x7ef1bc: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x7EF1BCu;
    SET_GPR_U32(ctx, 31, 0x7EF1C4u);
    ctx->pc = 0x7EF1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EF1BCu;
    // 0x7ef1c0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7EF1BCu, 0x7EF1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EF1C4u;
label_7ef1c4:
    // 0x7ef1c4: 0x82c50003  lb          $a1, 0x3($s6)
    ctx->pc = 0x7ef1c4u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 3)));
    // 0x7ef1c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7ef1c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ef1cc: 0xc1faefe  jal         func_7EBBF8
    ctx->pc = 0x7EF1CCu;
    SET_GPR_U32(ctx, 31, 0x7EF1D4u);
    ctx->pc = 0x7EF1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EF1CCu;
    // 0x7ef1d0: 0x82c60002  lb          $a2, 0x2($s6) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBBF8u, 0x7EF1CCu, 0x7EF1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EF1D4u;
label_7ef1d4:
    // 0x7ef1d4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7ef1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x7ef1d8: 0xc1fbc4c  jal         func_7EF130
    ctx->pc = 0x7EF1D8u;
    SET_GPR_U32(ctx, 31, 0x7EF1E0u);
    ctx->pc = 0x7EF1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EF1D8u;
    // 0x7ef1dc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EF130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EF130u, 0x7EF1D8u, 0x7EF1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EF1E0u;
label_7ef1e0:
    // 0x7ef1e0: 0x96c20000  lhu         $v0, 0x0($s6)
    ctx->pc = 0x7ef1e0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x7ef1e4: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x7ef1e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x7ef1e8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7EF1E8u;
    {
        const bool branch_taken_0x7ef1e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ef1e8) {
            ctx->pc = 0x7EF1ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EF1E8u;
            // 0x7ef1ec: 0xa6c00014  sh          $zero, 0x14($s6) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 22), 20), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EF1F0u;
            goto label_7ef1f0;
        }
    }
    ctx->pc = 0x7EF1F0u;
label_7ef1f0:
    // 0x7ef1f0: 0x8ec20020  lw          $v0, 0x20($s6)
    ctx->pc = 0x7ef1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x7ef1f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7ef1f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ef1f8: 0x8c5e0008  lw          $fp, 0x8($v0)
    ctx->pc = 0x7ef1f8u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x7ef1fc: 0x7fa70030  sq          $a3, 0x30($sp)
    ctx->pc = 0x7ef1fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 7));
    // 0x7ef200: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x7EF200u;
    SET_GPR_U32(ctx, 31, 0x7EF208u);
    ctx->pc = 0x7EF204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EF200u;
    // 0x7ef204: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x7EF200u, 0x7EF208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EF208u;
label_7ef208:
    // 0x7ef208: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7ef208u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x7ef20c: 0x7ba70030  lq          $a3, 0x30($sp)
    ctx->pc = 0x7ef20cu;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ef210: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x7ef210u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x7ef214: 0x440012f  bltz        $v0, . + 4 + (0x12F << 2)
    ctx->pc = 0x7EF214u;
    {
        const bool branch_taken_0x7ef214 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7EF218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF214u;
        // 0x7ef218: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef214) {
            ctx->pc = 0x7EF6D4u;
            goto label_7ef6d4;
        }
    }
    ctx->pc = 0x7EF21Cu;
    // 0x7ef21c: 0x3c71021  addu        $v0, $fp, $a3
    ctx->pc = 0x7ef21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 7)));
label_7ef220:
    // 0x7ef220: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x7ef220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x7ef224: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x7ef224u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7ef228: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7EF228u;
    {
        const bool branch_taken_0x7ef228 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EF22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF228u;
        // 0x7ef22c: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef228) {
            ctx->pc = 0x7EF238u;
            goto label_7ef238;
        }
    }
    ctx->pc = 0x7EF230u;
    // 0x7ef230: 0x8fb0000c  lw          $s0, 0xC($sp)
    ctx->pc = 0x7ef230u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x7ef234: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x7ef234u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7ef238:
    // 0x7ef238: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x7ef238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7ef23c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x7ef23cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7ef240: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7EF240u;
    {
        const bool branch_taken_0x7ef240 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EF244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF240u;
        // 0x7ef244: 0x8fa5000c  lw          $a1, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef240) {
            ctx->pc = 0x7EF258u;
            goto label_7ef258;
        }
    }
    ctx->pc = 0x7EF248u;
    // 0x7ef248: 0x24e40001  addiu       $a0, $a3, 0x1
    ctx->pc = 0x7ef248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x7ef24c: 0x1460011a  bnez        $v1, . + 4 + (0x11A << 2)
    ctx->pc = 0x7EF24Cu;
    {
        const bool branch_taken_0x7ef24c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EF250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF24Cu;
        // 0x7ef250: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef24c) {
            ctx->pc = 0x7EF6B8u;
            goto label_7ef6b8;
        }
    }
    ctx->pc = 0x7EF254u;
    // 0x7ef254: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x7ef254u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_7ef258:
    // 0x7ef258: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x7ef258u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x7ef25c: 0x96c20000  lhu         $v0, 0x0($s6)
    ctx->pc = 0x7ef25cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x7ef260: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x7ef260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x7ef264: 0x104000f8  beqz        $v0, . + 4 + (0xF8 << 2)
    ctx->pc = 0x7EF264u;
    {
        const bool branch_taken_0x7ef264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF264u;
        // 0x7ef268: 0x24e30001  addiu       $v1, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef264) {
            ctx->pc = 0x7EF648u;
            goto label_7ef648;
        }
    }
    ctx->pc = 0x7EF26Cu;
    // 0x7ef26c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7ef26cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ef270: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x7ef270u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ef274: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x7ef274u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ef278: 0x2a7102a  slt         $v0, $s5, $a3
    ctx->pc = 0x7ef278u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x7ef27c: 0x10400070  beqz        $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x7EF27Cu;
    {
        const bool branch_taken_0x7ef27c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF27Cu;
        // 0x7ef280: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef27c) {
            ctx->pc = 0x7EF440u;
            goto label_7ef440;
        }
    }
    ctx->pc = 0x7EF284u;
    // 0x7ef284: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7ef284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7ef288: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7ef288u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7ef28c: 0x171880  sll         $v1, $s7, 2
    ctx->pc = 0x7ef28cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x7ef290: 0x244ab232  addiu       $t2, $v0, -0x4DCE
    ctx->pc = 0x7ef290u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947378));
    // 0x7ef294: 0x2484b230  addiu       $a0, $a0, -0x4DD0
    ctx->pc = 0x7ef294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947376));
    // 0x7ef298: 0x254bfffe  addiu       $t3, $t2, -0x2
    ctx->pc = 0x7ef298u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967294));
    // 0x7ef29c: 0x64a021  addu        $s4, $v1, $a0
    ctx->pc = 0x7ef29cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7ef2a0: 0x24090020  addiu       $t1, $zero, 0x20
    ctx->pc = 0x7ef2a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x7ef2a4: 0x6a9821  addu        $s3, $v1, $t2
    ctx->pc = 0x7ef2a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
label_7ef2a8:
    // 0x7ef2a8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x7ef2a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ef2ac: 0x3d11021  addu        $v0, $fp, $s1
    ctx->pc = 0x7ef2acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 17)));
    // 0x7ef2b0: 0x80500000  lb          $s0, 0x0($v0)
    ctx->pc = 0x7ef2b0u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7ef2b4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x7ef2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7ef2b8: 0x7fa60020  sq          $a2, 0x20($sp)
    ctx->pc = 0x7ef2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 6));
    // 0x7ef2bc: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x7ef2bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x7ef2c0: 0x7fa70030  sq          $a3, 0x30($sp)
    ctx->pc = 0x7ef2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 7));
    // 0x7ef2c4: 0x7fa90040  sq          $t1, 0x40($sp)
    ctx->pc = 0x7ef2c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 9));
    // 0x7ef2c8: 0x7faa0050  sq          $t2, 0x50($sp)
    ctx->pc = 0x7ef2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 10));
    // 0x7ef2cc: 0xc1ef3ba  jal         func_7BCEE8
    ctx->pc = 0x7EF2CCu;
    SET_GPR_U32(ctx, 31, 0x7EF2D4u);
    ctx->pc = 0x7EF2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EF2CCu;
    // 0x7ef2d0: 0x7fab0060  sq          $t3, 0x60($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BCEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BCEE8u, 0x7EF2CCu, 0x7EF2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EF2D4u;
label_7ef2d4:
    // 0x7ef2d4: 0x7ba90040  lq          $t1, 0x40($sp)
    ctx->pc = 0x7ef2d4u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ef2d8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7ef2d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ef2dc: 0x7ba60020  lq          $a2, 0x20($sp)
    ctx->pc = 0x7ef2dcu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ef2e0: 0x7ba70030  lq          $a3, 0x30($sp)
    ctx->pc = 0x7ef2e0u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ef2e4: 0x7baa0050  lq          $t2, 0x50($sp)
    ctx->pc = 0x7ef2e4u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7ef2e8: 0x12090005  beq         $s0, $t1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7EF2E8u;
    {
        const bool branch_taken_0x7ef2e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 9));
        ctx->pc = 0x7EF2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF2E8u;
        // 0x7ef2ec: 0x7bab0060  lq          $t3, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef2e8) {
            ctx->pc = 0x7EF300u;
            goto label_7ef300;
        }
    }
    ctx->pc = 0x7EF2F0u;
    // 0x7ef2f0: 0x3d21021  addu        $v0, $fp, $s2
    ctx->pc = 0x7ef2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 18)));
    // 0x7ef2f4: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x7ef2f4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7ef2f8: 0x54690003  bnel        $v1, $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7EF2F8u;
    {
        const bool branch_taken_0x7ef2f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 9));
        if (branch_taken_0x7ef2f8) {
            ctx->pc = 0x7EF2FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EF2F8u;
            // 0x7ef2fc: 0x86c20014  lh          $v0, 0x14($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EF308u;
            goto label_7ef308;
        }
    }
    ctx->pc = 0x7EF300u;
label_7ef300:
    // 0x7ef300: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x7ef300u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ef304: 0x86c20014  lh          $v0, 0x14($s6)
    ctx->pc = 0x7ef304u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 20)));
label_7ef308:
    // 0x7ef308: 0xc81821  addu        $v1, $a2, $t0
    ctx->pc = 0x7ef308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x7ef30c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x7ef30cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7ef310: 0x50400048  beql        $v0, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x7EF310u;
    {
        const bool branch_taken_0x7ef310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ef310) {
            ctx->pc = 0x7EF314u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EF310u;
            // 0x7ef314: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EF434u;
            goto label_7ef434;
        }
    }
    ctx->pc = 0x7EF318u;
    // 0x7ef318: 0x96c30000  lhu         $v1, 0x0($s6)
    ctx->pc = 0x7ef318u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x7ef31c: 0x30621000  andi        $v0, $v1, 0x1000
    ctx->pc = 0x7ef31cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x7ef320: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x7EF320u;
    {
        const bool branch_taken_0x7ef320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF320u;
        // 0x7ef324: 0x30622000  andi        $v0, $v1, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef320) {
            ctx->pc = 0x7EF3F4u;
            goto label_7ef3f4;
        }
    }
    ctx->pc = 0x7EF328u;
    // 0x7ef328: 0x1255001e  beq         $s2, $s5, . + 4 + (0x1E << 2)
    ctx->pc = 0x7EF328u;
    {
        const bool branch_taken_0x7ef328 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 21));
        ctx->pc = 0x7EF32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF328u;
        // 0x7ef32c: 0x172080  sll         $a0, $s7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef328) {
            ctx->pc = 0x7EF3A4u;
            goto label_7ef3a4;
        }
    }
    ctx->pc = 0x7EF330u;
    // 0x7ef330: 0x25e1821  addu        $v1, $s2, $fp
    ctx->pc = 0x7ef330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 30)));
    // 0x7ef334: 0x8b1021  addu        $v0, $a0, $t3
    ctx->pc = 0x7ef334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x7ef338: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x7ef338u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ef33c: 0xa4550000  sh          $s5, 0x0($v0)
    ctx->pc = 0x7ef33cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 21));
    // 0x7ef340: 0x8062ffff  lb          $v0, -0x1($v1)
    ctx->pc = 0x7ef340u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294967295)));
    // 0x7ef344: 0x14490005  bne         $v0, $t1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7EF344u;
    {
        const bool branch_taken_0x7ef344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        ctx->pc = 0x7EF348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF344u;
        // 0x7ef348: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef344) {
            ctx->pc = 0x7EF35Cu;
            goto label_7ef35c;
        }
    }
    ctx->pc = 0x7EF34Cu;
    // 0x7ef34c: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x7ef34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x7ef350: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7ef350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ef354: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7EF354u;
    {
        const bool branch_taken_0x7ef354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF354u;
        // 0x7ef358: 0xa6620000  sh          $v0, 0x0($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef354) {
            ctx->pc = 0x7EF364u;
            goto label_7ef364;
        }
    }
    ctx->pc = 0x7EF35Cu;
label_7ef35c:
    // 0x7ef35c: 0x8a1021  addu        $v0, $a0, $t2
    ctx->pc = 0x7ef35cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x7ef360: 0xa4520000  sh          $s2, 0x0($v0)
    ctx->pc = 0x7ef360u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 18));
label_7ef364:
    // 0x7ef364: 0x26e20001  addiu       $v0, $s7, 0x1
    ctx->pc = 0x7ef364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x7ef368: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x7ef368u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x7ef36c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7ef36cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x7ef370: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x7ef370u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x7ef374: 0x14a00005  bnez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7EF374u;
    {
        const bool branch_taken_0x7ef374 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EF378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF374u;
        // 0x7ef378: 0x2bc03  sra         $s7, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef374) {
            ctx->pc = 0x7EF38Cu;
            goto label_7ef38c;
        }
    }
    ctx->pc = 0x7EF37Cu;
    // 0x7ef37c: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x7ef37cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7ef380: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x7ef380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x7ef384: 0x38420020  xori        $v0, $v0, 0x20
    ctx->pc = 0x7ef384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)32);
    // 0x7ef388: 0x62900a  movz        $s2, $v1, $v0
    ctx->pc = 0x7ef388u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_7ef38c:
    // 0x7ef38c: 0x121400  sll         $v0, $s2, 16
    ctx->pc = 0x7ef38cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 16));
    // 0x7ef390: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7ef390u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ef394: 0x2ac03  sra         $s5, $v0, 16
    ctx->pc = 0x7ef394u;
    SET_GPR_S32(ctx, 21, SRA32(GPR_S32(ctx, 2), 16));
    // 0x7ef398: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x7ef398u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ef39c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x7EF39Cu;
    {
        const bool branch_taken_0x7ef39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF39Cu;
        // 0x7ef3a0: 0x2a0902d  daddu       $s2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef39c) {
            ctx->pc = 0x7EF430u;
            goto label_7ef430;
        }
    }
    ctx->pc = 0x7EF3A4u;
label_7ef3a4:
    // 0x7ef3a4: 0x2351826  xor         $v1, $s1, $s5
    ctx->pc = 0x7ef3a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 21));
    // 0x7ef3a8: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x7ef3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7ef3ac: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x7ef3acu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x7ef3b0: 0xa6950000  sh          $s5, 0x0($s4)
    ctx->pc = 0x7ef3b0u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 21));
    // 0x7ef3b4: 0xa6710000  sh          $s1, 0x0($s3)
    ctx->pc = 0x7ef3b4u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 17));
    // 0x7ef3b8: 0x3d12021  addu        $a0, $fp, $s1
    ctx->pc = 0x7ef3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 17)));
    // 0x7ef3bc: 0x26e20001  addiu       $v0, $s7, 0x1
    ctx->pc = 0x7ef3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x7ef3c0: 0x26250001  addiu       $a1, $s1, 0x1
    ctx->pc = 0x7ef3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7ef3c4: 0x80830000  lb          $v1, 0x0($a0)
    ctx->pc = 0x7ef3c4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7ef3c8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7ef3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x7ef3cc: 0x2bc03  sra         $s7, $v0, 16
    ctx->pc = 0x7ef3ccu;
    SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 2), 16));
    // 0x7ef3d0: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x7ef3d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x7ef3d4: 0x38630020  xori        $v1, $v1, 0x20
    ctx->pc = 0x7ef3d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)32);
    // 0x7ef3d8: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x7ef3d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x7ef3dc: 0xa3880a  movz        $s1, $a1, $v1
    ctx->pc = 0x7ef3dcu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 5));
    // 0x7ef3e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7ef3e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ef3e4: 0x111400  sll         $v0, $s1, 16
    ctx->pc = 0x7ef3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
    // 0x7ef3e8: 0x2ac03  sra         $s5, $v0, 16
    ctx->pc = 0x7ef3e8u;
    SET_GPR_S32(ctx, 21, SRA32(GPR_S32(ctx, 2), 16));
    // 0x7ef3ec: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x7EF3ECu;
    {
        const bool branch_taken_0x7ef3ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF3ECu;
        // 0x7ef3f0: 0x2a0902d  daddu       $s2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef3ec) {
            ctx->pc = 0x7EF430u;
            goto label_7ef430;
        }
    }
    ctx->pc = 0x7EF3F4u;
label_7ef3f4:
    // 0x7ef3f4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7EF3F4u;
    {
        const bool branch_taken_0x7ef3f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF3F4u;
        // 0x7ef3f8: 0x2351826  xor         $v1, $s1, $s5 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef3f4) {
            ctx->pc = 0x7EF430u;
            goto label_7ef430;
        }
    }
    ctx->pc = 0x7EF3FCu;
    // 0x7ef3fc: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x7ef3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7ef400: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x7ef400u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x7ef404: 0xa6950000  sh          $s5, 0x0($s4)
    ctx->pc = 0x7ef404u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 21));
    // 0x7ef408: 0x26e20001  addiu       $v0, $s7, 0x1
    ctx->pc = 0x7ef408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x7ef40c: 0x111c00  sll         $v1, $s1, 16
    ctx->pc = 0x7ef40cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
    // 0x7ef410: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7ef410u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x7ef414: 0x3ac03  sra         $s5, $v1, 16
    ctx->pc = 0x7ef414u;
    SET_GPR_S32(ctx, 21, SRA32(GPR_S32(ctx, 3), 16));
    // 0x7ef418: 0xa6710000  sh          $s1, 0x0($s3)
    ctx->pc = 0x7ef418u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 17));
    // 0x7ef41c: 0x2bc03  sra         $s7, $v0, 16
    ctx->pc = 0x7ef41cu;
    SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 2), 16));
    // 0x7ef420: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x7ef420u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x7ef424: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x7ef424u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x7ef428: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x7ef428u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ef42c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7ef42cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7ef430:
    // 0x7ef430: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7ef430u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_7ef434:
    // 0x7ef434: 0x227102a  slt         $v0, $s1, $a3
    ctx->pc = 0x7ef434u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x7ef438: 0x1440ff9b  bnez        $v0, . + 4 + (-0x65 << 2)
    ctx->pc = 0x7EF438u;
    {
        const bool branch_taken_0x7ef438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EF43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF438u;
        // 0x7ef43c: 0xc83021  addu        $a2, $a2, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef438) {
            ctx->pc = 0x7EF2A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ef2a8;
        }
    }
    ctx->pc = 0x7EF440u;
label_7ef440:
    // 0x7ef440: 0x96c30000  lhu         $v1, 0x0($s6)
    ctx->pc = 0x7ef440u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x7ef444: 0x30623000  andi        $v0, $v1, 0x3000
    ctx->pc = 0x7ef444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)12288);
    // 0x7ef448: 0x54400075  bnel        $v0, $zero, . + 4 + (0x75 << 2)
    ctx->pc = 0x7EF448u;
    {
        const bool branch_taken_0x7ef448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ef448) {
            ctx->pc = 0x7EF44Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EF448u;
            // 0x7ef44c: 0x3c060096  lui         $a2, 0x96 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)150 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EF620u;
            goto label_7ef620;
        }
    }
    ctx->pc = 0x7EF450u;
    // 0x7ef450: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x7ef450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x7ef454: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x7EF454u;
    {
        const bool branch_taken_0x7ef454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF454u;
        // 0x7ef458: 0x24e2ffff  addiu       $v0, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef454) {
            ctx->pc = 0x7EF4E0u;
            goto label_7ef4e0;
        }
    }
    ctx->pc = 0x7EF45Cu;
    // 0x7ef45c: 0x26f30001  addiu       $s3, $s7, 0x1
    ctx->pc = 0x7ef45cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x7ef460: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7ef460u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ef464: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x7ef464u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ef468: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x7ef468u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7ef46c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7EF46Cu;
    {
        const bool branch_taken_0x7ef46c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF46Cu;
        // 0x7ef470: 0x179080  sll         $s2, $s7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef46c) {
            ctx->pc = 0x7EF4A4u;
            goto label_7ef4a4;
        }
    }
    ctx->pc = 0x7EF474u;
    // 0x7ef474: 0x0  nop
    ctx->pc = 0x7ef474u;
    // NOP
label_7ef478:
    // 0x7ef478: 0x3d01021  addu        $v0, $fp, $s0
    ctx->pc = 0x7ef478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
    // 0x7ef47c: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x7ef47cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7ef480: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7ef480u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7ef484: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7ef484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7ef488: 0x7fa60020  sq          $a2, 0x20($sp)
    ctx->pc = 0x7ef488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 6));
    // 0x7ef48c: 0xc1ef3ba  jal         func_7BCEE8
    ctx->pc = 0x7EF48Cu;
    SET_GPR_U32(ctx, 31, 0x7EF494u);
    ctx->pc = 0x7EF490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EF48Cu;
    // 0x7ef490: 0x7fa70030  sq          $a3, 0x30($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BCEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BCEE8u, 0x7EF48Cu, 0x7EF494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EF494u;
label_7ef494:
    // 0x7ef494: 0x7ba60020  lq          $a2, 0x20($sp)
    ctx->pc = 0x7ef494u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ef498: 0x7ba70030  lq          $a3, 0x30($sp)
    ctx->pc = 0x7ef498u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ef49c: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x7ef49cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7ef4a0: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x7ef4a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_7ef4a4:
    // 0x7ef4a4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7EF4A4u;
    {
        const bool branch_taken_0x7ef4a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF4A4u;
        // 0x7ef4a8: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef4a4) {
            ctx->pc = 0x7EF4C0u;
            goto label_7ef4c0;
        }
    }
    ctx->pc = 0x7EF4ACu;
    // 0x7ef4ac: 0x86c20014  lh          $v0, 0x14($s6)
    ctx->pc = 0x7ef4acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 20)));
    // 0x7ef4b0: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x7ef4b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x7ef4b4: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x7EF4B4u;
    {
        const bool branch_taken_0x7ef4b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EF4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF4B4u;
        // 0x7ef4b8: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef4b4) {
            ctx->pc = 0x7EF478u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ef478;
        }
    }
    ctx->pc = 0x7EF4BCu;
    // 0x7ef4bc: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7ef4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7ef4c0:
    // 0x7ef4c0: 0x3c050096  lui         $a1, 0x96
    ctx->pc = 0x7ef4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)150 << 16));
    // 0x7ef4c4: 0x2484b230  addiu       $a0, $a0, -0x4DD0
    ctx->pc = 0x7ef4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947376));
    // 0x7ef4c8: 0x24a5b232  addiu       $a1, $a1, -0x4DCE
    ctx->pc = 0x7ef4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947378));
    // 0x7ef4cc: 0x2441021  addu        $v0, $s2, $a0
    ctx->pc = 0x7ef4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x7ef4d0: 0x2451821  addu        $v1, $s2, $a1
    ctx->pc = 0x7ef4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x7ef4d4: 0xa4500000  sh          $s0, 0x0($v0)
    ctx->pc = 0x7ef4d4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 16));
    // 0x7ef4d8: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x7EF4D8u;
    {
        const bool branch_taken_0x7ef4d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF4D8u;
        // 0x7ef4dc: 0xa4670000  sh          $a3, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef4d8) {
            ctx->pc = 0x7EF6A0u;
            goto label_7ef6a0;
        }
    }
    ctx->pc = 0x7EF4E0u;
label_7ef4e0:
    // 0x7ef4e0: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x7ef4e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x7ef4e4: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x7EF4E4u;
    {
        const bool branch_taken_0x7ef4e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF4E4u;
        // 0x7ef4e8: 0x24f0ffff  addiu       $s0, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef4e4) {
            ctx->pc = 0x7EF5A0u;
            goto label_7ef5a0;
        }
    }
    ctx->pc = 0x7EF4ECu;
    // 0x7ef4ec: 0x26f30001  addiu       $s3, $s7, 0x1
    ctx->pc = 0x7ef4ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x7ef4f0: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x7ef4f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ef4f4: 0x2b0102a  slt         $v0, $s5, $s0
    ctx->pc = 0x7ef4f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x7ef4f8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x7EF4F8u;
    {
        const bool branch_taken_0x7ef4f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF4F8u;
        // 0x7ef4fc: 0x179080  sll         $s2, $s7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef4f8) {
            ctx->pc = 0x7EF560u;
            goto label_7ef560;
        }
    }
    ctx->pc = 0x7EF500u;
label_7ef500:
    // 0x7ef500: 0x3d01021  addu        $v0, $fp, $s0
    ctx->pc = 0x7ef500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
    // 0x7ef504: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x7ef504u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7ef508: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x7ef508u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x7ef50c: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x7ef50cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7ef510: 0xc1ef3ba  jal         func_7BCEE8
    ctx->pc = 0x7EF510u;
    SET_GPR_U32(ctx, 31, 0x7EF518u);
    ctx->pc = 0x7EF514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EF510u;
    // 0x7ef514: 0x7fa60020  sq          $a2, 0x20($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BCEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BCEE8u, 0x7EF510u, 0x7EF518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EF518u;
label_7ef518:
    // 0x7ef518: 0x7ba60020  lq          $a2, 0x20($sp)
    ctx->pc = 0x7ef518u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ef51c: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x7ef51cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7ef520: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x7ef520u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x7ef524: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x7EF524u;
    {
        const bool branch_taken_0x7ef524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF524u;
        // 0x7ef528: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef524) {
            ctx->pc = 0x7EF57Cu;
            goto label_7ef57c;
        }
    }
    ctx->pc = 0x7EF52Cu;
    // 0x7ef52c: 0x86c20014  lh          $v0, 0x14($s6)
    ctx->pc = 0x7ef52cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 20)));
    // 0x7ef530: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x7ef530u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x7ef534: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7EF534u;
    {
        const bool branch_taken_0x7ef534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF534u;
        // 0x7ef538: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef534) {
            ctx->pc = 0x7EF55Cu;
            goto label_7ef55c;
        }
    }
    ctx->pc = 0x7EF53Cu;
    // 0x7ef53c: 0x3d11021  addu        $v0, $fp, $s1
    ctx->pc = 0x7ef53cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 17)));
    // 0x7ef540: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x7ef540u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7ef544: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7ef544u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7ef548: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7ef548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7ef54c: 0xc1ef3ba  jal         func_7BCEE8
    ctx->pc = 0x7EF54Cu;
    SET_GPR_U32(ctx, 31, 0x7EF554u);
    ctx->pc = 0x7EF550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EF54Cu;
    // 0x7ef550: 0x7fa60020  sq          $a2, 0x20($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BCEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BCEE8u, 0x7EF54Cu, 0x7EF554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EF554u;
label_7ef554:
    // 0x7ef554: 0x7ba60020  lq          $a2, 0x20($sp)
    ctx->pc = 0x7ef554u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ef558: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x7ef558u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_7ef55c:
    // 0x7ef55c: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x7ef55cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_7ef560:
    // 0x7ef560: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7EF560u;
    {
        const bool branch_taken_0x7ef560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF560u;
        // 0x7ef564: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef560) {
            ctx->pc = 0x7EF57Cu;
            goto label_7ef57c;
        }
    }
    ctx->pc = 0x7EF568u;
    // 0x7ef568: 0x86c20014  lh          $v0, 0x14($s6)
    ctx->pc = 0x7ef568u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 20)));
    // 0x7ef56c: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x7ef56cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x7ef570: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x7EF570u;
    {
        const bool branch_taken_0x7ef570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EF574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF570u;
        // 0x7ef574: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef570) {
            ctx->pc = 0x7EF500u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ef500;
        }
    }
    ctx->pc = 0x7EF578u;
    // 0x7ef578: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7ef578u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7ef57c:
    // 0x7ef57c: 0x3c050096  lui         $a1, 0x96
    ctx->pc = 0x7ef57cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)150 << 16));
    // 0x7ef580: 0x2484b230  addiu       $a0, $a0, -0x4DD0
    ctx->pc = 0x7ef580u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947376));
    // 0x7ef584: 0x24a5b232  addiu       $a1, $a1, -0x4DCE
    ctx->pc = 0x7ef584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947378));
    // 0x7ef588: 0x2441021  addu        $v0, $s2, $a0
    ctx->pc = 0x7ef588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x7ef58c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x7ef58cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7ef590: 0x2452021  addu        $a0, $s2, $a1
    ctx->pc = 0x7ef590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x7ef594: 0xa4510000  sh          $s1, 0x0($v0)
    ctx->pc = 0x7ef594u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 17));
    // 0x7ef598: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x7EF598u;
    {
        const bool branch_taken_0x7ef598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF598u;
        // 0x7ef59c: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef598) {
            ctx->pc = 0x7EF6A0u;
            goto label_7ef6a0;
        }
    }
    ctx->pc = 0x7EF5A0u;
label_7ef5a0:
    // 0x7ef5a0: 0x86c20014  lh          $v0, 0x14($s6)
    ctx->pc = 0x7ef5a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 20)));
    // 0x7ef5a4: 0x26f30001  addiu       $s3, $s7, 0x1
    ctx->pc = 0x7ef5a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x7ef5a8: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x7ef5a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x7ef5ac: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7EF5ACu;
    {
        const bool branch_taken_0x7ef5ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF5ACu;
        // 0x7ef5b0: 0x179080  sll         $s2, $s7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef5ac) {
            ctx->pc = 0x7EF5F8u;
            goto label_7ef5f8;
        }
    }
    ctx->pc = 0x7EF5B4u;
    // 0x7ef5b4: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x7ef5b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
label_7ef5b8:
    // 0x7ef5b8: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7EF5B8u;
    {
        const bool branch_taken_0x7ef5b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EF5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF5B8u;
        // 0x7ef5bc: 0x3c030096  lui         $v1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef5b8) {
            ctx->pc = 0x7EF5FCu;
            goto label_7ef5fc;
        }
    }
    ctx->pc = 0x7EF5C0u;
    // 0x7ef5c0: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x7ef5c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ef5c4: 0x3d01021  addu        $v0, $fp, $s0
    ctx->pc = 0x7ef5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
    // 0x7ef5c8: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x7ef5c8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7ef5cc: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x7ef5ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x7ef5d0: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x7ef5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7ef5d4: 0xc1ef3ba  jal         func_7BCEE8
    ctx->pc = 0x7EF5D4u;
    SET_GPR_U32(ctx, 31, 0x7EF5DCu);
    ctx->pc = 0x7EF5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EF5D4u;
    // 0x7ef5d8: 0x7fa60020  sq          $a2, 0x20($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BCEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BCEE8u, 0x7EF5D4u, 0x7EF5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EF5DCu;
label_7ef5dc:
    // 0x7ef5dc: 0x7ba60020  lq          $a2, 0x20($sp)
    ctx->pc = 0x7ef5dcu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ef5e0: 0x86c30014  lh          $v1, 0x14($s6)
    ctx->pc = 0x7ef5e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 20)));
    // 0x7ef5e4: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x7ef5e4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7ef5e8: 0x66182a  slt         $v1, $v1, $a2
    ctx->pc = 0x7ef5e8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x7ef5ec: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x7EF5ECu;
    {
        const bool branch_taken_0x7ef5ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EF5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF5ECu;
        // 0x7ef5f0: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef5ec) {
            ctx->pc = 0x7EF5B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ef5b8;
        }
    }
    ctx->pc = 0x7EF5F4u;
    // 0x7ef5f4: 0x0  nop
    ctx->pc = 0x7ef5f4u;
    // NOP
label_7ef5f8:
    // 0x7ef5f8: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7ef5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
label_7ef5fc:
    // 0x7ef5fc: 0x3c050096  lui         $a1, 0x96
    ctx->pc = 0x7ef5fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)150 << 16));
    // 0x7ef600: 0x2463b230  addiu       $v1, $v1, -0x4DD0
    ctx->pc = 0x7ef600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947376));
    // 0x7ef604: 0x24a5b232  addiu       $a1, $a1, -0x4DCE
    ctx->pc = 0x7ef604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947378));
    // 0x7ef608: 0x2431021  addu        $v0, $s2, $v1
    ctx->pc = 0x7ef608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x7ef60c: 0x2452021  addu        $a0, $s2, $a1
    ctx->pc = 0x7ef60cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x7ef610: 0xa4550000  sh          $s5, 0x0($v0)
    ctx->pc = 0x7ef610u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 21));
    // 0x7ef614: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x7ef614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7ef618: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x7EF618u;
    {
        const bool branch_taken_0x7ef618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF618u;
        // 0x7ef61c: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef618) {
            ctx->pc = 0x7EF6A0u;
            goto label_7ef6a0;
        }
    }
    ctx->pc = 0x7EF620u;
label_7ef620:
    // 0x7ef620: 0x171080  sll         $v0, $s7, 2
    ctx->pc = 0x7ef620u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x7ef624: 0x24c6b230  addiu       $a2, $a2, -0x4DD0
    ctx->pc = 0x7ef624u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294947376));
    // 0x7ef628: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7ef628u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7ef62c: 0x461821  addu        $v1, $v0, $a2
    ctx->pc = 0x7ef62cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x7ef630: 0x2484b232  addiu       $a0, $a0, -0x4DCE
    ctx->pc = 0x7ef630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947378));
    // 0x7ef634: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7ef634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7ef638: 0xa4750000  sh          $s5, 0x0($v1)
    ctx->pc = 0x7ef638u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 21));
    // 0x7ef63c: 0x26f30001  addiu       $s3, $s7, 0x1
    ctx->pc = 0x7ef63cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x7ef640: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x7EF640u;
    {
        const bool branch_taken_0x7ef640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF640u;
        // 0x7ef644: 0xa4470000  sh          $a3, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef640) {
            ctx->pc = 0x7EF6A0u;
            goto label_7ef6a0;
        }
    }
    ctx->pc = 0x7EF648u;
label_7ef648:
    // 0x7ef648: 0x3c060096  lui         $a2, 0x96
    ctx->pc = 0x7ef648u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)150 << 16));
    // 0x7ef64c: 0x171080  sll         $v0, $s7, 2
    ctx->pc = 0x7ef64cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x7ef650: 0x24c6b230  addiu       $a2, $a2, -0x4DD0
    ctx->pc = 0x7ef650u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294947376));
    // 0x7ef654: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7ef654u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7ef658: 0x461821  addu        $v1, $v0, $a2
    ctx->pc = 0x7ef658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x7ef65c: 0x2484b232  addiu       $a0, $a0, -0x4DCE
    ctx->pc = 0x7ef65cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947378));
    // 0x7ef660: 0xa4750000  sh          $s5, 0x0($v1)
    ctx->pc = 0x7ef660u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 21));
    // 0x7ef664: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7ef664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7ef668: 0xa4470000  sh          $a3, 0x0($v0)
    ctx->pc = 0x7ef668u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 7));
    // 0x7ef66c: 0x3d52821  addu        $a1, $fp, $s5
    ctx->pc = 0x7ef66cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 21)));
    // 0x7ef670: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x7ef670u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x7ef674: 0x26f30001  addiu       $s3, $s7, 0x1
    ctx->pc = 0x7ef674u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x7ef678: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x7ef678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x7ef67c: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x7ef67cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ef680: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x7ef680u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7ef684: 0xc1ef364  jal         func_7BCD90
    ctx->pc = 0x7EF684u;
    SET_GPR_U32(ctx, 31, 0x7EF68Cu);
    ctx->pc = 0x7EF688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EF684u;
    // 0x7ef688: 0x86c60000  lh          $a2, 0x0($s6) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BCD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BCD90u, 0x7EF684u, 0x7EF68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EF68Cu;
label_7ef68c:
    // 0x7ef68c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7ef68cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ef690: 0x86c20014  lh          $v0, 0x14($s6)
    ctx->pc = 0x7ef690u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 20)));
    // 0x7ef694: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x7ef694u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7ef698: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7EF698u;
    {
        const bool branch_taken_0x7ef698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ef698) {
            ctx->pc = 0x7EF69Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EF698u;
            // 0x7ef69c: 0xa6c30014  sh          $v1, 0x14($s6) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 22), 20), (uint16_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EF6A0u;
            goto label_7ef6a0;
        }
    }
    ctx->pc = 0x7EF6A0u;
label_7ef6a0:
    // 0x7ef6a0: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x7ef6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7ef6a4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7ef6a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ef6a8: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x7ef6a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x7ef6ac: 0xa0e20000  sb          $v0, 0x0($a3)
    ctx->pc = 0x7ef6acu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7ef6b0: 0x131400  sll         $v0, $s3, 16
    ctx->pc = 0x7ef6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 16));
    // 0x7ef6b4: 0x2bc03  sra         $s7, $v0, 16
    ctx->pc = 0x7ef6b4u;
    SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 2), 16));
label_7ef6b8:
    // 0x7ef6b8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x7ef6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ef6bc: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x7ef6bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7ef6c0: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x7ef6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x7ef6c4: 0x23c03  sra         $a3, $v0, 16
    ctx->pc = 0x7ef6c4u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
    // 0x7ef6c8: 0x87182a  slt         $v1, $a0, $a3
    ctx->pc = 0x7ef6c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x7ef6cc: 0x1060fed4  beqz        $v1, . + 4 + (-0x12C << 2)
    ctx->pc = 0x7EF6CCu;
    {
        const bool branch_taken_0x7ef6cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF6CCu;
        // 0x7ef6d0: 0x3c71021  addu        $v0, $fp, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef6cc) {
            ctx->pc = 0x7EF220u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ef220;
        }
    }
    ctx->pc = 0x7EF6D4u;
label_7ef6d4:
    // 0x7ef6d4: 0x2ae20002  slti        $v0, $s7, 0x2
    ctx->pc = 0x7ef6d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x7ef6d8: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x7EF6D8u;
    {
        const bool branch_taken_0x7ef6d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ef6d8) {
            ctx->pc = 0x7EF6DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EF6D8u;
            // 0x7ef6dc: 0xa2d7000f  sb          $s7, 0xF($s6) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 22), 15), (uint8_t)GPR_U32(ctx, 23));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EF70Cu;
            goto label_7ef70c;
        }
    }
    ctx->pc = 0x7EF6E0u;
    // 0x7ef6e0: 0x82c40003  lb          $a0, 0x3($s6)
    ctx->pc = 0x7ef6e0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 3)));
    // 0x7ef6e4: 0xc1fb1ba  jal         func_7EC6E8
    ctx->pc = 0x7EF6E4u;
    SET_GPR_U32(ctx, 31, 0x7EF6ECu);
    ctx->pc = 0x7EF6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EF6E4u;
    // 0x7ef6e8: 0x82c50002  lb          $a1, 0x2($s6) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC6E8u, 0x7EF6E4u, 0x7EF6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EF6ECu;
label_7ef6ec:
    // 0x7ef6ec: 0x8f841fe8  lw          $a0, 0x1FE8($gp)
    ctx->pc = 0x7ef6ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8168)));
    // 0x7ef6f0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7ef6f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ef6f4: 0x172880  sll         $a1, $s7, 2
    ctx->pc = 0x7ef6f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x7ef6f8: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7EF6F8u;
    SET_GPR_U32(ctx, 31, 0x7EF700u);
    ctx->pc = 0x7EF6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EF6F8u;
    // 0x7ef6fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7EF6F8u, 0x7EF700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EF700u;
label_7ef700:
    // 0x7ef700: 0xc1fb1c4  jal         func_7EC710
    ctx->pc = 0x7EF700u;
    SET_GPR_U32(ctx, 31, 0x7EF708u);
    ctx->pc = 0x7EF704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EF700u;
    // 0x7ef704: 0xaec20024  sw          $v0, 0x24($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC710u, 0x7EF700u, 0x7EF708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EF708u;
label_7ef708:
    // 0x7ef708: 0xa2d7000f  sb          $s7, 0xF($s6)
    ctx->pc = 0x7ef708u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 15), (uint8_t)GPR_U32(ctx, 23));
label_7ef70c:
    // 0x7ef70c: 0x1ae00013  blez        $s7, . + 4 + (0x13 << 2)
    ctx->pc = 0x7EF70Cu;
    {
        const bool branch_taken_0x7ef70c = (GPR_S32(ctx, 23) <= 0);
        ctx->pc = 0x7EF710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF70Cu;
        // 0x7ef710: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef70c) {
            ctx->pc = 0x7EF75Cu;
            goto label_7ef75c;
        }
    }
    ctx->pc = 0x7EF714u;
    // 0x7ef714: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7ef714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7ef718: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x7ef718u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x7ef71c: 0x2450b230  addiu       $s0, $v0, -0x4DD0
    ctx->pc = 0x7ef71cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947376));
    // 0x7ef720: 0x3c120001  lui         $s2, 0x1
    ctx->pc = 0x7ef720u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
    // 0x7ef724: 0x0  nop
    ctx->pc = 0x7ef724u;
    // NOP
label_7ef728:
    // 0x7ef728: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x7ef728u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x7ef72c: 0xc1fbc40  jal         func_7EF100
    ctx->pc = 0x7EF72Cu;
    SET_GPR_U32(ctx, 31, 0x7EF734u);
    ctx->pc = 0x7EF730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EF72Cu;
    // 0x7ef730: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EF100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EF100u, 0x7EF72Cu, 0x7EF734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EF734u;
label_7ef734:
    // 0x7ef734: 0x8a050003  lwl         $a1, 0x3($s0)
    ctx->pc = 0x7ef734u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x7ef738: 0x9a050000  lwr         $a1, 0x0($s0)
    ctx->pc = 0x7ef738u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x7ef73c: 0xa8450003  swl         $a1, 0x3($v0)
    ctx->pc = 0x7ef73cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7ef740: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x7ef740u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ef744: 0xb8450000  swr         $a1, 0x0($v0)
    ctx->pc = 0x7ef744u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7ef748: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x7ef748u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x7ef74c: 0x2328821  addu        $s1, $s1, $s2
    ctx->pc = 0x7ef74cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x7ef750: 0x77102a  slt         $v0, $v1, $s7
    ctx->pc = 0x7ef750u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x7ef754: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x7EF754u;
    {
        const bool branch_taken_0x7ef754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EF758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF754u;
        // 0x7ef758: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef754) {
            ctx->pc = 0x7EF728u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ef728;
        }
    }
    ctx->pc = 0x7EF75Cu;
label_7ef75c:
    // 0x7ef75c: 0x96c20000  lhu         $v0, 0x0($s6)
    ctx->pc = 0x7ef75cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x7ef760: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x7ef760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x7ef764: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7EF764u;
    {
        const bool branch_taken_0x7ef764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ef764) {
            ctx->pc = 0x7EF768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EF764u;
            // 0x7ef768: 0x96c20000  lhu         $v0, 0x0($s6) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EF788u;
            goto label_7ef788;
        }
    }
    ctx->pc = 0x7EF76Cu;
    // 0x7ef76c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x7ef76cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ef770: 0xc1ef3c8  jal         func_7BCF20
    ctx->pc = 0x7EF770u;
    SET_GPR_U32(ctx, 31, 0x7EF778u);
    ctx->pc = 0x7EF774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EF770u;
    // 0x7ef774: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BCF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BCF20u, 0x7EF770u, 0x7EF778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EF778u;
label_7ef778:
    // 0x7ef778: 0x92c3000f  lbu         $v1, 0xF($s6)
    ctx->pc = 0x7ef778u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 15)));
    // 0x7ef77c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x7ef77cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7ef780: 0xa6c30016  sh          $v1, 0x16($s6)
    ctx->pc = 0x7ef780u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 22), (uint16_t)GPR_U32(ctx, 3));
    // 0x7ef784: 0x96c20000  lhu         $v0, 0x0($s6)
    ctx->pc = 0x7ef784u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
label_7ef788:
    // 0x7ef788: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x7ef788u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x7ef78c: 0x30427fff  andi        $v0, $v0, 0x7FFF
    ctx->pc = 0x7ef78cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
    // 0x7ef790: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x7ef790u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x7ef794: 0xa6c20000  sh          $v0, 0x0($s6)
    ctx->pc = 0x7ef794u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7ef798: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x7ef798u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x7ef79c: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x7ef79cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x7ef7a0: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x7ef7a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7ef7a4: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x7ef7a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7ef7a8: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x7ef7a8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7ef7ac: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x7ef7acu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7ef7b0: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x7ef7b0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7ef7b4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x7ef7b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7ef7b8: 0x3e00008  jr          $ra
    ctx->pc = 0x7EF7B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EF7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF7B8u;
        // 0x7ef7bc: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EF7B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EF7C0u;
    // 0x7ef7c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7ef7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7ef7c4: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x7ef7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x7ef7c8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7ef7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7ef7cc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7ef7ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7ef7d0: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x7ef7d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ef7d4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7ef7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7ef7d8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7ef7d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ef7dc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7ef7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7ef7e0: 0x10a20101  beq         $a1, $v0, . + 4 + (0x101 << 2)
    ctx->pc = 0x7EF7E0u;
    {
        const bool branch_taken_0x7ef7e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EF7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF7E0u;
        // 0x7ef7e4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef7e0) {
            ctx->pc = 0x7EFBE8u;
            goto label_7efbe8;
        }
    }
    ctx->pc = 0x7EF7E8u;
    // 0x7ef7e8: 0x2ca2000f  sltiu       $v0, $a1, 0xF
    ctx->pc = 0x7ef7e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x7ef7ec: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x7EF7ECu;
    {
        const bool branch_taken_0x7ef7ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF7ECu;
        // 0x7ef7f0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef7ec) {
            ctx->pc = 0x7EF88Cu;
            goto label_7ef88c;
        }
    }
    ctx->pc = 0x7EF7F4u;
    // 0x7ef7f4: 0x10a20096  beq         $a1, $v0, . + 4 + (0x96 << 2)
    ctx->pc = 0x7EF7F4u;
    {
        const bool branch_taken_0x7ef7f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EF7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF7F4u;
        // 0x7ef7f8: 0x2ca20007  sltiu       $v0, $a1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef7f4) {
            ctx->pc = 0x7EFA50u;
            goto label_7efa50;
        }
    }
    ctx->pc = 0x7EF7FCu;
    // 0x7ef7fc: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7EF7FCu;
    {
        const bool branch_taken_0x7ef7fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF7FCu;
        // 0x7ef800: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef7fc) {
            ctx->pc = 0x7EF844u;
            goto label_7ef844;
        }
    }
    ctx->pc = 0x7EF804u;
    // 0x7ef804: 0x10a2006e  beq         $a1, $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x7EF804u;
    {
        const bool branch_taken_0x7ef804 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EF808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF804u;
        // 0x7ef808: 0x2ca20003  sltiu       $v0, $a1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef804) {
            ctx->pc = 0x7EF9C0u;
            goto label_7ef9c0;
        }
    }
    ctx->pc = 0x7EF80Cu;
    // 0x7ef80c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7EF80Cu;
    {
        const bool branch_taken_0x7ef80c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF80Cu;
        // 0x7ef810: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef80c) {
            ctx->pc = 0x7EF82Cu;
            goto label_7ef82c;
        }
    }
    ctx->pc = 0x7EF814u;
    // 0x7ef814: 0x10a00058  beqz        $a1, . + 4 + (0x58 << 2)
    ctx->pc = 0x7EF814u;
    {
        const bool branch_taken_0x7ef814 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF814u;
        // 0x7ef818: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef814) {
            ctx->pc = 0x7EF978u;
            goto label_7ef978;
        }
    }
    ctx->pc = 0x7EF81Cu;
    // 0x7ef81c: 0x10a2005f  beq         $a1, $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x7EF81Cu;
    {
        const bool branch_taken_0x7ef81c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EF820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF81Cu;
        // 0x7ef820: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef81c) {
            ctx->pc = 0x7EF99Cu;
            goto label_7ef99c;
        }
    }
    ctx->pc = 0x7EF824u;
    // 0x7ef824: 0x10000133  b           . + 4 + (0x133 << 2)
    ctx->pc = 0x7EF824u;
    {
        const bool branch_taken_0x7ef824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF824u;
        // 0x7ef828: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef824) {
            ctx->pc = 0x7EFCF4u;
            goto label_7efcf4;
        }
    }
    ctx->pc = 0x7EF82Cu;
label_7ef82c:
    // 0x7ef82c: 0x10a20077  beq         $a1, $v0, . + 4 + (0x77 << 2)
    ctx->pc = 0x7EF82Cu;
    {
        const bool branch_taken_0x7ef82c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EF830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF82Cu;
        // 0x7ef830: 0x2ca20005  sltiu       $v0, $a1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef82c) {
            ctx->pc = 0x7EFA0Cu;
            goto label_7efa0c;
        }
    }
    ctx->pc = 0x7EF834u;
    // 0x7ef834: 0x5040007a  beql        $v0, $zero, . + 4 + (0x7A << 2)
    ctx->pc = 0x7EF834u;
    {
        const bool branch_taken_0x7ef834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ef834) {
            ctx->pc = 0x7EF838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EF834u;
            // 0x7ef838: 0x96420000  lhu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EFA20u;
            goto label_7efa20;
        }
    }
    ctx->pc = 0x7EF83Cu;
    // 0x7ef83c: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x7EF83Cu;
    {
        const bool branch_taken_0x7ef83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF83Cu;
        // 0x7ef840: 0x8e440020  lw          $a0, 0x20($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef83c) {
            ctx->pc = 0x7EF9F4u;
            goto label_7ef9f4;
        }
    }
    ctx->pc = 0x7EF844u;
label_7ef844:
    // 0x7ef844: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x7ef844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7ef848: 0x10a200d3  beq         $a1, $v0, . + 4 + (0xD3 << 2)
    ctx->pc = 0x7EF848u;
    {
        const bool branch_taken_0x7ef848 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EF84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF848u;
        // 0x7ef84c: 0x2ca2000b  sltiu       $v0, $a1, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef848) {
            ctx->pc = 0x7EFB98u;
            goto label_7efb98;
        }
    }
    ctx->pc = 0x7EF850u;
    // 0x7ef850: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7EF850u;
    {
        const bool branch_taken_0x7ef850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF850u;
        // 0x7ef854: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef850) {
            ctx->pc = 0x7EF870u;
            goto label_7ef870;
        }
    }
    ctx->pc = 0x7EF858u;
    // 0x7ef858: 0x10a200bd  beq         $a1, $v0, . + 4 + (0xBD << 2)
    ctx->pc = 0x7EF858u;
    {
        const bool branch_taken_0x7ef858 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EF85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF858u;
        // 0x7ef85c: 0x2ca20009  sltiu       $v0, $a1, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef858) {
            ctx->pc = 0x7EFB50u;
            goto label_7efb50;
        }
    }
    ctx->pc = 0x7EF860u;
    // 0x7ef860: 0x504000c4  beql        $v0, $zero, . + 4 + (0xC4 << 2)
    ctx->pc = 0x7EF860u;
    {
        const bool branch_taken_0x7ef860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ef860) {
            ctx->pc = 0x7EF864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EF860u;
            // 0x7ef864: 0x80f00000  lb          $s0, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EFB74u;
            goto label_7efb74;
        }
    }
    ctx->pc = 0x7EF868u;
    // 0x7ef868: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x7EF868u;
    {
        const bool branch_taken_0x7ef868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF868u;
        // 0x7ef86c: 0x84f30002  lh          $s3, 0x2($a3) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef868) {
            ctx->pc = 0x7EFA78u;
            goto label_7efa78;
        }
    }
    ctx->pc = 0x7EF870u;
label_7ef870:
    // 0x7ef870: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x7ef870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7ef874: 0x10a200cd  beq         $a1, $v0, . + 4 + (0xCD << 2)
    ctx->pc = 0x7EF874u;
    {
        const bool branch_taken_0x7ef874 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EF878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF874u;
        // 0x7ef878: 0x2ca2000d  sltiu       $v0, $a1, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef874) {
            ctx->pc = 0x7EFBACu;
            goto label_7efbac;
        }
    }
    ctx->pc = 0x7EF87Cu;
    // 0x7ef87c: 0x504000d4  beql        $v0, $zero, . + 4 + (0xD4 << 2)
    ctx->pc = 0x7EF87Cu;
    {
        const bool branch_taken_0x7ef87c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ef87c) {
            ctx->pc = 0x7EF880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EF87Cu;
            // 0x7ef880: 0x8ce50000  lw          $a1, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EFBD0u;
            goto label_7efbd0;
        }
    }
    ctx->pc = 0x7EF884u;
    // 0x7ef884: 0x100000c7  b           . + 4 + (0xC7 << 2)
    ctx->pc = 0x7EF884u;
    {
        const bool branch_taken_0x7ef884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF884u;
        // 0x7ef888: 0x90e20000  lbu         $v0, 0x0($a3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef884) {
            ctx->pc = 0x7EFBA4u;
            goto label_7efba4;
        }
    }
    ctx->pc = 0x7EF88Cu;
label_7ef88c:
    // 0x7ef88c: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x7ef88cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x7ef890: 0x10a20107  beq         $a1, $v0, . + 4 + (0x107 << 2)
    ctx->pc = 0x7EF890u;
    {
        const bool branch_taken_0x7ef890 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EF894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF890u;
        // 0x7ef894: 0x2ca20016  sltiu       $v0, $a1, 0x16 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef890) {
            ctx->pc = 0x7EFCB0u;
            goto label_7efcb0;
        }
    }
    ctx->pc = 0x7EF898u;
    // 0x7ef898: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7EF898u;
    {
        const bool branch_taken_0x7ef898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF898u;
        // 0x7ef89c: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef898) {
            ctx->pc = 0x7EF8E4u;
            goto label_7ef8e4;
        }
    }
    ctx->pc = 0x7EF8A0u;
    // 0x7ef8a0: 0x10a200f0  beq         $a1, $v0, . + 4 + (0xF0 << 2)
    ctx->pc = 0x7EF8A0u;
    {
        const bool branch_taken_0x7ef8a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EF8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF8A0u;
        // 0x7ef8a4: 0x2ca20012  sltiu       $v0, $a1, 0x12 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef8a0) {
            ctx->pc = 0x7EFC64u;
            goto label_7efc64;
        }
    }
    ctx->pc = 0x7EF8A8u;
    // 0x7ef8a8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7EF8A8u;
    {
        const bool branch_taken_0x7ef8a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF8A8u;
        // 0x7ef8ac: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef8a8) {
            ctx->pc = 0x7EF8C8u;
            goto label_7ef8c8;
        }
    }
    ctx->pc = 0x7EF8B0u;
    // 0x7ef8b0: 0x10a200d6  beq         $a1, $v0, . + 4 + (0xD6 << 2)
    ctx->pc = 0x7EF8B0u;
    {
        const bool branch_taken_0x7ef8b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EF8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF8B0u;
        // 0x7ef8b4: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef8b0) {
            ctx->pc = 0x7EFC0Cu;
            goto label_7efc0c;
        }
    }
    ctx->pc = 0x7EF8B8u;
    // 0x7ef8b8: 0x10a200e7  beq         $a1, $v0, . + 4 + (0xE7 << 2)
    ctx->pc = 0x7EF8B8u;
    {
        const bool branch_taken_0x7ef8b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EF8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF8B8u;
        // 0x7ef8bc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef8b8) {
            ctx->pc = 0x7EFC58u;
            goto label_7efc58;
        }
    }
    ctx->pc = 0x7EF8C0u;
    // 0x7ef8c0: 0x1000010c  b           . + 4 + (0x10C << 2)
    ctx->pc = 0x7EF8C0u;
    {
        const bool branch_taken_0x7ef8c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF8C0u;
        // 0x7ef8c4: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef8c0) {
            ctx->pc = 0x7EFCF4u;
            goto label_7efcf4;
        }
    }
    ctx->pc = 0x7EF8C8u;
label_7ef8c8:
    // 0x7ef8c8: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x7ef8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x7ef8cc: 0x10a200ef  beq         $a1, $v0, . + 4 + (0xEF << 2)
    ctx->pc = 0x7EF8CCu;
    {
        const bool branch_taken_0x7ef8cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EF8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF8CCu;
        // 0x7ef8d0: 0x2ca20014  sltiu       $v0, $a1, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef8cc) {
            ctx->pc = 0x7EFC8Cu;
            goto label_7efc8c;
        }
    }
    ctx->pc = 0x7EF8D4u;
    // 0x7ef8d4: 0x504000f4  beql        $v0, $zero, . + 4 + (0xF4 << 2)
    ctx->pc = 0x7EF8D4u;
    {
        const bool branch_taken_0x7ef8d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ef8d4) {
            ctx->pc = 0x7EF8D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EF8D4u;
            // 0x7ef8d8: 0x86420014  lh          $v0, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EFCA8u;
            goto label_7efca8;
        }
    }
    ctx->pc = 0x7EF8DCu;
    // 0x7ef8dc: 0x100000e4  b           . + 4 + (0xE4 << 2)
    ctx->pc = 0x7EF8DCu;
    {
        const bool branch_taken_0x7ef8dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF8DCu;
        // 0x7ef8e0: 0x96480000  lhu         $t0, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef8dc) {
            ctx->pc = 0x7EFC70u;
            goto label_7efc70;
        }
    }
    ctx->pc = 0x7EF8E4u;
label_7ef8e4:
    // 0x7ef8e4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7ef8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7ef8e8: 0x3442fffc  ori         $v0, $v0, 0xFFFC
    ctx->pc = 0x7ef8e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
    // 0x7ef8ec: 0x10a200ff  beq         $a1, $v0, . + 4 + (0xFF << 2)
    ctx->pc = 0x7EF8ECu;
    {
        const bool branch_taken_0x7ef8ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EF8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF8ECu;
        // 0x7ef8f0: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef8ec) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EF8F4u;
    // 0x7ef8f4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7EF8F4u;
    {
        const bool branch_taken_0x7ef8f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EF8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF8F4u;
        // 0x7ef8f8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef8f4) {
            ctx->pc = 0x7EF920u;
            goto label_7ef920;
        }
    }
    ctx->pc = 0x7EF8FCu;
    // 0x7ef8fc: 0x10a200f5  beq         $a1, $v0, . + 4 + (0xF5 << 2)
    ctx->pc = 0x7EF8FCu;
    {
        const bool branch_taken_0x7ef8fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EF900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF8FCu;
        // 0x7ef900: 0x2ca20017  sltiu       $v0, $a1, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef8fc) {
            ctx->pc = 0x7EFCD4u;
            goto label_7efcd4;
        }
    }
    ctx->pc = 0x7EF904u;
    // 0x7ef904: 0x544000ed  bnel        $v0, $zero, . + 4 + (0xED << 2)
    ctx->pc = 0x7EF904u;
    {
        const bool branch_taken_0x7ef904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ef904) {
            ctx->pc = 0x7EF908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EF904u;
            // 0x7ef908: 0x82430002  lb          $v1, 0x2($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EFCBCu;
            goto label_7efcbc;
        }
    }
    ctx->pc = 0x7EF90Cu;
    // 0x7ef90c: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x7ef90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x7ef910: 0x10a200f2  beq         $a1, $v0, . + 4 + (0xF2 << 2)
    ctx->pc = 0x7EF910u;
    {
        const bool branch_taken_0x7ef910 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EF914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF910u;
        // 0x7ef914: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef910) {
            ctx->pc = 0x7EFCDCu;
            goto label_7efcdc;
        }
    }
    ctx->pc = 0x7EF918u;
    // 0x7ef918: 0x100000f6  b           . + 4 + (0xF6 << 2)
    ctx->pc = 0x7EF918u;
    {
        const bool branch_taken_0x7ef918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF918u;
        // 0x7ef91c: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef918) {
            ctx->pc = 0x7EFCF4u;
            goto label_7efcf4;
        }
    }
    ctx->pc = 0x7EF920u;
label_7ef920:
    // 0x7ef920: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7ef920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7ef924: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x7ef924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x7ef928: 0x10a20009  beq         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7EF928u;
    {
        const bool branch_taken_0x7ef928 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EF92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF928u;
        // 0x7ef92c: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef928) {
            ctx->pc = 0x7EF950u;
            goto label_7ef950;
        }
    }
    ctx->pc = 0x7EF930u;
    // 0x7ef930: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7EF930u;
    {
        const bool branch_taken_0x7ef930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF930u;
        // 0x7ef934: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef930) {
            ctx->pc = 0x7EF960u;
            goto label_7ef960;
        }
    }
    ctx->pc = 0x7EF938u;
    // 0x7ef938: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x7ef938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x7ef93c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x7ef93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x7ef940: 0xc1fbf42  jal         func_7EFD08
    ctx->pc = 0x7EF940u;
    SET_GPR_U32(ctx, 31, 0x7EF948u);
    ctx->pc = 0x7EF944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EF940u;
    // 0x7ef944: 0xae420020  sw          $v0, 0x20($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EFD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EFD08u, 0x7EF940u, 0x7EF948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EF948u;
label_7ef948:
    // 0x7ef948: 0x100000e9  b           . + 4 + (0xE9 << 2)
    ctx->pc = 0x7EF948u;
    {
        const bool branch_taken_0x7ef948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF948u;
        // 0x7ef94c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef948) {
            ctx->pc = 0x7EFCF0u;
            goto label_7efcf0;
        }
    }
    ctx->pc = 0x7EF950u;
label_7ef950:
    // 0x7ef950: 0xc1fbf52  jal         func_7EFD48
    ctx->pc = 0x7EF950u;
    SET_GPR_U32(ctx, 31, 0x7EF958u);
    ctx->pc = 0x7EF954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EF950u;
    // 0x7ef954: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EFD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EFD48u, 0x7EF950u, 0x7EF958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EF958u;
label_7ef958:
    // 0x7ef958: 0x100000e5  b           . + 4 + (0xE5 << 2)
    ctx->pc = 0x7EF958u;
    {
        const bool branch_taken_0x7ef958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF958u;
        // 0x7ef95c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef958) {
            ctx->pc = 0x7EFCF0u;
            goto label_7efcf0;
        }
    }
    ctx->pc = 0x7EF960u;
label_7ef960:
    // 0x7ef960: 0xc1fc082  jal         func_7F0208
    ctx->pc = 0x7EF960u;
    SET_GPR_U32(ctx, 31, 0x7EF968u);
    ctx->pc = 0x7EF964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EF960u;
    // 0x7ef964: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F0208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F0208u, 0x7EF960u, 0x7EF968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EF968u;
label_7ef968:
    // 0x7ef968: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x7ef968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x7ef96c: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x7ef96cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x7ef970: 0x100000de  b           . + 4 + (0xDE << 2)
    ctx->pc = 0x7EF970u;
    {
        const bool branch_taken_0x7ef970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF970u;
        // 0x7ef974: 0xae420020  sw          $v0, 0x20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef970) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EF978u;
label_7ef978:
    // 0x7ef978: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x7ef978u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7ef97c: 0xa2420018  sb          $v0, 0x18($s2)
    ctx->pc = 0x7ef97cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x7ef980: 0x90e30004  lbu         $v1, 0x4($a3)
    ctx->pc = 0x7ef980u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x7ef984: 0xa2430019  sb          $v1, 0x19($s2)
    ctx->pc = 0x7ef984u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 25), (uint8_t)GPR_U32(ctx, 3));
    // 0x7ef988: 0x90e20008  lbu         $v0, 0x8($a3)
    ctx->pc = 0x7ef988u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x7ef98c: 0xa242001a  sb          $v0, 0x1A($s2)
    ctx->pc = 0x7ef98cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 26), (uint8_t)GPR_U32(ctx, 2));
    // 0x7ef990: 0x90e3000c  lbu         $v1, 0xC($a3)
    ctx->pc = 0x7ef990u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x7ef994: 0x100000d5  b           . + 4 + (0xD5 << 2)
    ctx->pc = 0x7EF994u;
    {
        const bool branch_taken_0x7ef994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF994u;
        // 0x7ef998: 0xa243001b  sb          $v1, 0x1B($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 27), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef994) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EF99Cu;
label_7ef99c:
    // 0x7ef99c: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x7ef99cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7ef9a0: 0xa242001c  sb          $v0, 0x1C($s2)
    ctx->pc = 0x7ef9a0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 28), (uint8_t)GPR_U32(ctx, 2));
    // 0x7ef9a4: 0x90e30004  lbu         $v1, 0x4($a3)
    ctx->pc = 0x7ef9a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x7ef9a8: 0xa243001d  sb          $v1, 0x1D($s2)
    ctx->pc = 0x7ef9a8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 29), (uint8_t)GPR_U32(ctx, 3));
    // 0x7ef9ac: 0x90e20008  lbu         $v0, 0x8($a3)
    ctx->pc = 0x7ef9acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x7ef9b0: 0xa242001e  sb          $v0, 0x1E($s2)
    ctx->pc = 0x7ef9b0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 30), (uint8_t)GPR_U32(ctx, 2));
    // 0x7ef9b4: 0x90e3000c  lbu         $v1, 0xC($a3)
    ctx->pc = 0x7ef9b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x7ef9b8: 0x100000cc  b           . + 4 + (0xCC << 2)
    ctx->pc = 0x7EF9B8u;
    {
        const bool branch_taken_0x7ef9b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF9B8u;
        // 0x7ef9bc: 0xa243001f  sb          $v1, 0x1F($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 31), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef9b8) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EF9C0u;
label_7ef9c0:
    // 0x7ef9c0: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x7ef9c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ef9c4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7ef9c4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7ef9c8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7ef9c8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7ef9cc: 0xa242000c  sb          $v0, 0xC($s2)
    ctx->pc = 0x7ef9ccu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x7ef9d0: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x7ef9d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ef9d4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7ef9d4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7ef9d8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7ef9d8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7ef9dc: 0xa242000d  sb          $v0, 0xD($s2)
    ctx->pc = 0x7ef9dcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x7ef9e0: 0xc4e00008  lwc1        $f0, 0x8($a3)
    ctx->pc = 0x7ef9e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ef9e4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7ef9e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7ef9e8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7ef9e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7ef9ec: 0x100000bf  b           . + 4 + (0xBF << 2)
    ctx->pc = 0x7EF9ECu;
    {
        const bool branch_taken_0x7ef9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EF9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF9ECu;
        // 0x7ef9f0: 0xa242000e  sb          $v0, 0xE($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 14), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ef9ec) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EF9F4u;
label_7ef9f4:
    // 0x7ef9f4: 0xc1fc092  jal         func_7F0248
    ctx->pc = 0x7EF9F4u;
    SET_GPR_U32(ctx, 31, 0x7EF9FCu);
    ctx->pc = 0x7EF9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EF9F4u;
    // 0x7ef9f8: 0x8ce50000  lw          $a1, 0x0($a3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F0248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F0248u, 0x7EF9F4u, 0x7EF9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EF9FCu;
label_7ef9fc:
    // 0x7ef9fc: 0xc1fbc60  jal         func_7EF180
    ctx->pc = 0x7EF9FCu;
    SET_GPR_U32(ctx, 31, 0x7EFA04u);
    ctx->pc = 0x7EFA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EF9FCu;
    // 0x7efa00: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EF180u;
    goto label_7ef180;
    ctx->pc = 0x7EFA04u;
label_7efa04:
    // 0x7efa04: 0x100000ba  b           . + 4 + (0xBA << 2)
    ctx->pc = 0x7EFA04u;
    {
        const bool branch_taken_0x7efa04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFA04u;
        // 0x7efa08: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efa04) {
            ctx->pc = 0x7EFCF0u;
            goto label_7efcf0;
        }
    }
    ctx->pc = 0x7EFA0Cu;
label_7efa0c:
    // 0x7efa0c: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x7efa0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7efa10: 0xc1fc092  jal         func_7F0248
    ctx->pc = 0x7EFA10u;
    SET_GPR_U32(ctx, 31, 0x7EFA18u);
    ctx->pc = 0x7EFA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFA10u;
    // 0x7efa14: 0x8e450020  lw          $a1, 0x20($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F0248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F0248u, 0x7EFA10u, 0x7EFA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFA18u;
label_7efa18:
    // 0x7efa18: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x7EFA18u;
    {
        const bool branch_taken_0x7efa18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFA18u;
        // 0x7efa1c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efa18) {
            ctx->pc = 0x7EFCF0u;
            goto label_7efcf0;
        }
    }
    ctx->pc = 0x7EFA20u;
label_7efa20:
    // 0x7efa20: 0x3042fffc  andi        $v0, $v0, 0xFFFC
    ctx->pc = 0x7efa20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65532);
    // 0x7efa24: 0xa6420000  sh          $v0, 0x0($s2)
    ctx->pc = 0x7efa24u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7efa28: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x7efa28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7efa2c: 0x46000b0  bltz        $v1, . + 4 + (0xB0 << 2)
    ctx->pc = 0x7EFA2Cu;
    {
        const bool branch_taken_0x7efa2c = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x7EFA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFA2Cu;
        // 0x7efa30: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efa2c) {
            ctx->pc = 0x7EFCF0u;
            goto label_7efcf0;
        }
    }
    ctx->pc = 0x7EFA34u;
    // 0x7efa34: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7EFA34u;
    {
        const bool branch_taken_0x7efa34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7efa34) {
            ctx->pc = 0x7EFA38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EFA34u;
            // 0x7efa38: 0x34420002  ori         $v0, $v0, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EFA48u;
            goto label_7efa48;
        }
    }
    ctx->pc = 0x7EFA3Cu;
    // 0x7efa3c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x7efa3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x7efa40: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x7EFA40u;
    {
        const bool branch_taken_0x7efa40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFA40u;
        // 0x7efa44: 0xa6420000  sh          $v0, 0x0($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efa40) {
            ctx->pc = 0x7EFCF0u;
            goto label_7efcf0;
        }
    }
    ctx->pc = 0x7EFA48u;
label_7efa48:
    // 0x7efa48: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x7EFA48u;
    {
        const bool branch_taken_0x7efa48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFA48u;
        // 0x7efa4c: 0xa6420000  sh          $v0, 0x0($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efa48) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EFA50u;
label_7efa50:
    // 0x7efa50: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x7efa50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7efa54: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7efa54u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7efa58: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7efa58u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7efa5c: 0xa6420006  sh          $v0, 0x6($s2)
    ctx->pc = 0x7efa5cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x7efa60: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x7efa60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7efa64: 0xa640000a  sh          $zero, 0xA($s2)
    ctx->pc = 0x7efa64u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 10), (uint16_t)GPR_U32(ctx, 0));
    // 0x7efa68: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7efa68u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7efa6c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7efa6cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7efa70: 0x1000009e  b           . + 4 + (0x9E << 2)
    ctx->pc = 0x7EFA70u;
    {
        const bool branch_taken_0x7efa70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFA70u;
        // 0x7efa74: 0xa6420008  sh          $v0, 0x8($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 8), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efa70) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EFA78u;
label_7efa78:
    // 0x7efa78: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7efa78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7efa7c: 0x1262009b  beq         $s3, $v0, . + 4 + (0x9B << 2)
    ctx->pc = 0x7EFA7Cu;
    {
        const bool branch_taken_0x7efa7c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EFA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFA7Cu;
        // 0x7efa80: 0x84f10000  lh          $s1, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efa7c) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EFA84u;
    // 0x7efa84: 0x1222009a  beq         $s1, $v0, . + 4 + (0x9A << 2)
    ctx->pc = 0x7EFA84u;
    {
        const bool branch_taken_0x7efa84 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EFA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFA84u;
        // 0x7efa88: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efa84) {
            ctx->pc = 0x7EFCF0u;
            goto label_7efcf0;
        }
    }
    ctx->pc = 0x7EFA8Cu;
    // 0x7efa8c: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x7EFA8Cu;
    SET_GPR_U32(ctx, 31, 0x7EFA94u);
    ctx->pc = 0x7EFA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFA8Cu;
    // 0x7efa90: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7EFA8Cu, 0x7EFA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFA94u;
label_7efa94:
    // 0x7efa94: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7efa94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7efa98: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7efa98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7efa9c: 0xc1fadce  jal         func_7EB738
    ctx->pc = 0x7EFA9Cu;
    SET_GPR_U32(ctx, 31, 0x7EFAA4u);
    ctx->pc = 0x7EFAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFA9Cu;
    // 0x7efaa0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB738u, 0x7EFA9Cu, 0x7EFAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFAA4u;
label_7efaa4:
    // 0x7efaa4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7efaa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7efaa8: 0x1200001f  beqz        $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x7EFAA8u;
    {
        const bool branch_taken_0x7efaa8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7efaa8) {
            ctx->pc = 0x7EFB28u;
            goto label_7efb28;
        }
    }
    ctx->pc = 0x7EFAB0u;
    // 0x7efab0: 0xc1fc082  jal         func_7F0208
    ctx->pc = 0x7EFAB0u;
    SET_GPR_U32(ctx, 31, 0x7EFAB8u);
    ctx->pc = 0x7EFAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFAB0u;
    // 0x7efab4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F0208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F0208u, 0x7EFAB0u, 0x7EFAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFAB8u;
label_7efab8:
    // 0x7efab8: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x7efab8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x7efabc: 0x2647000c  addiu       $a3, $s2, 0xC
    ctx->pc = 0x7efabcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x7efac0: 0x26060005  addiu       $a2, $s0, 0x5
    ctx->pc = 0x7efac0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 5));
    // 0x7efac4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7efac4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7efac8: 0xa2430003  sb          $v1, 0x3($s2)
    ctx->pc = 0x7efac8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x7efacc: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x7efaccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7efad0: 0xa2420002  sb          $v0, 0x2($s2)
    ctx->pc = 0x7efad0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x7efad4: 0x0  nop
    ctx->pc = 0x7efad4u;
    // NOP
label_7efad8:
    // 0x7efad8: 0xc51021  addu        $v0, $a2, $a1
    ctx->pc = 0x7efad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x7efadc: 0xe52021  addu        $a0, $a3, $a1
    ctx->pc = 0x7efadcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x7efae0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7efae0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7efae4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7efae4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7efae8: 0x28a20003  slti        $v0, $a1, 0x3
    ctx->pc = 0x7efae8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x7efaec: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7EFAECu;
    {
        const bool branch_taken_0x7efaec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EFAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFAECu;
        // 0x7efaf0: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efaec) {
            ctx->pc = 0x7EFAD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7efad8;
        }
    }
    ctx->pc = 0x7EFAF4u;
    // 0x7efaf4: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x7efaf4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7efaf8: 0x3043ffaf  andi        $v1, $v0, 0xFFAF
    ctx->pc = 0x7efaf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65455);
    // 0x7efafc: 0xa6430000  sh          $v1, 0x0($s2)
    ctx->pc = 0x7efafcu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x7efb00: 0x92040004  lbu         $a0, 0x4($s0)
    ctx->pc = 0x7efb00u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7efb04: 0x30820010  andi        $v0, $a0, 0x10
    ctx->pc = 0x7efb04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16);
    // 0x7efb08: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7EFB08u;
    {
        const bool branch_taken_0x7efb08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EFB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFB08u;
        // 0x7efb0c: 0x34620010  ori         $v0, $v1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efb08) {
            ctx->pc = 0x7EFB1Cu;
            goto label_7efb1c;
        }
    }
    ctx->pc = 0x7EFB10u;
    // 0x7efb10: 0x30820040  andi        $v0, $a0, 0x40
    ctx->pc = 0x7efb10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)64);
    // 0x7efb14: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7EFB14u;
    {
        const bool branch_taken_0x7efb14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFB14u;
        // 0x7efb18: 0x34620040  ori         $v0, $v1, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efb14) {
            ctx->pc = 0x7EFB20u;
            goto label_7efb20;
        }
    }
    ctx->pc = 0x7EFB1Cu;
label_7efb1c:
    // 0x7efb1c: 0xa6420000  sh          $v0, 0x0($s2)
    ctx->pc = 0x7efb1cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
label_7efb20:
    // 0x7efb20: 0xc1fbf42  jal         func_7EFD08
    ctx->pc = 0x7EFB20u;
    SET_GPR_U32(ctx, 31, 0x7EFB28u);
    ctx->pc = 0x7EFB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFB20u;
    // 0x7efb24: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EFD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EFD08u, 0x7EFB20u, 0x7EFB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFB28u;
label_7efb28:
    // 0x7efb28: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x7EFB28u;
    SET_GPR_U32(ctx, 31, 0x7EFB30u);
    ctx->pc = 0x7EFB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFB28u;
    // 0x7efb2c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7EFB28u, 0x7EFB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFB30u;
label_7efb30:
    // 0x7efb30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7efb30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7efb34: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7efb34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7efb38: 0xc1faf2a  jal         func_7EBCA8
    ctx->pc = 0x7EFB38u;
    SET_GPR_U32(ctx, 31, 0x7EFB40u);
    ctx->pc = 0x7EFB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFB38u;
    // 0x7efb3c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBCA8u, 0x7EFB38u, 0x7EFB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFB40u;
label_7efb40:
    // 0x7efb40: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x7efb40u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7efb44: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x7efb44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x7efb48: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x7EFB48u;
    {
        const bool branch_taken_0x7efb48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFB48u;
        // 0x7efb4c: 0xa6420000  sh          $v0, 0x0($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efb48) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EFB50u;
label_7efb50:
    // 0x7efb50: 0x84e30002  lh          $v1, 0x2($a3)
    ctx->pc = 0x7efb50u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x7efb54: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x7efb54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7efb58: 0x10640064  beq         $v1, $a0, . + 4 + (0x64 << 2)
    ctx->pc = 0x7EFB58u;
    {
        const bool branch_taken_0x7efb58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x7EFB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFB58u;
        // 0x7efb5c: 0x84e20000  lh          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efb58) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EFB60u;
    // 0x7efb60: 0x10440063  beq         $v0, $a0, . + 4 + (0x63 << 2)
    ctx->pc = 0x7EFB60u;
    {
        const bool branch_taken_0x7efb60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x7EFB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFB60u;
        // 0x7efb64: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efb60) {
            ctx->pc = 0x7EFCF0u;
            goto label_7efcf0;
        }
    }
    ctx->pc = 0x7EFB68u;
    // 0x7efb68: 0xa2430005  sb          $v1, 0x5($s2)
    ctx->pc = 0x7efb68u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x7efb6c: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x7EFB6Cu;
    {
        const bool branch_taken_0x7efb6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFB6Cu;
        // 0x7efb70: 0xa2420004  sb          $v0, 0x4($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efb6c) {
            ctx->pc = 0x7EFCF0u;
            goto label_7efcf0;
        }
    }
    ctx->pc = 0x7EFB74u;
label_7efb74:
    // 0x7efb74: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7efb74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7efb78: 0xc1fc082  jal         func_7F0208
    ctx->pc = 0x7EFB78u;
    SET_GPR_U32(ctx, 31, 0x7EFB80u);
    ctx->pc = 0x7EFB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFB78u;
    // 0x7efb7c: 0x80f10002  lb          $s1, 0x2($a3) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F0208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F0208u, 0x7EFB78u, 0x7EFB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFB80u;
label_7efb80:
    // 0x7efb80: 0xa2500002  sb          $s0, 0x2($s2)
    ctx->pc = 0x7efb80u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 16));
    // 0x7efb84: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7efb84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7efb88: 0xc1fbf42  jal         func_7EFD08
    ctx->pc = 0x7EFB88u;
    SET_GPR_U32(ctx, 31, 0x7EFB90u);
    ctx->pc = 0x7EFB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFB88u;
    // 0x7efb8c: 0xa2510003  sb          $s1, 0x3($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EFD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EFD08u, 0x7EFB88u, 0x7EFB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFB90u;
label_7efb90:
    // 0x7efb90: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x7EFB90u;
    {
        const bool branch_taken_0x7efb90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFB90u;
        // 0x7efb94: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efb90) {
            ctx->pc = 0x7EFCF0u;
            goto label_7efcf0;
        }
    }
    ctx->pc = 0x7EFB98u;
label_7efb98:
    // 0x7efb98: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x7efb98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7efb9c: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x7EFB9Cu;
    {
        const bool branch_taken_0x7efb9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFB9Cu;
        // 0x7efba0: 0xa2420018  sb          $v0, 0x18($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 24), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efb9c) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EFBA4u;
label_7efba4:
    // 0x7efba4: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x7EFBA4u;
    {
        const bool branch_taken_0x7efba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFBA4u;
        // 0x7efba8: 0xa242001c  sb          $v0, 0x1C($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 28), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efba4) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EFBACu;
label_7efbac:
    // 0x7efbac: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x7efbacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7efbb0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7efbb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7efbb4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7efbb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7efbb8: 0xc1fbbe4  jal         func_7EEF90
    ctx->pc = 0x7EFBB8u;
    SET_GPR_U32(ctx, 31, 0x7EFBC0u);
    ctx->pc = 0x7EFBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFBB8u;
    // 0x7efbbc: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EEF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EEF90u, 0x7EFBB8u, 0x7EFBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFBC0u;
label_7efbc0:
    // 0x7efbc0: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x7efbc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7efbc4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7efbc4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7efbc8: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x7EFBC8u;
    {
        const bool branch_taken_0x7efbc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFBC8u;
        // 0x7efbcc: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efbc8) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EFBD0u;
label_7efbd0:
    // 0x7efbd0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7efbd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7efbd4: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x7efbd4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x7efbd8: 0xc1fbbe4  jal         func_7EEF90
    ctx->pc = 0x7EFBD8u;
    SET_GPR_U32(ctx, 31, 0x7EFBE0u);
    ctx->pc = 0x7EFBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFBD8u;
    // 0x7efbdc: 0x37a7000c  ori         $a3, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EEF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EEF90u, 0x7EFBD8u, 0x7EFBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFBE0u;
label_7efbe0:
    // 0x7efbe0: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x7EFBE0u;
    {
        const bool branch_taken_0x7efbe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFBE0u;
        // 0x7efbe4: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efbe0) {
            ctx->pc = 0x7EFCE0u;
            goto label_7efce0;
        }
    }
    ctx->pc = 0x7EFBE8u;
label_7efbe8:
    // 0x7efbe8: 0x86420000  lh          $v0, 0x0($s2)
    ctx->pc = 0x7efbe8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7efbec: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x7efbecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x7efbf0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7EFBF0u;
    {
        const bool branch_taken_0x7efbf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7efbf0) {
            ctx->pc = 0x7EFBF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EFBF0u;
            // 0x7efbf4: 0x9242000f  lbu         $v0, 0xF($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 15)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EFC04u;
            goto label_7efc04;
        }
    }
    ctx->pc = 0x7EFBF8u;
    // 0x7efbf8: 0xc1fbc60  jal         func_7EF180
    ctx->pc = 0x7EFBF8u;
    SET_GPR_U32(ctx, 31, 0x7EFC00u);
    ctx->pc = 0x7EFBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFBF8u;
    // 0x7efbfc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EF180u;
    goto label_7ef180;
    ctx->pc = 0x7EFC00u;
label_7efc00:
    // 0x7efc00: 0x9242000f  lbu         $v0, 0xF($s2)
    ctx->pc = 0x7efc00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 15)));
label_7efc04:
    // 0x7efc04: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x7EFC04u;
    {
        const bool branch_taken_0x7efc04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFC04u;
        // 0x7efc08: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efc04) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EFC0Cu;
label_7efc0c:
    // 0x7efc0c: 0x86420000  lh          $v0, 0x0($s2)
    ctx->pc = 0x7efc0cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7efc10: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x7efc10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x7efc14: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7EFC14u;
    {
        const bool branch_taken_0x7efc14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFC14u;
        // 0x7efc18: 0x8cf00000  lw          $s0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efc14) {
            ctx->pc = 0x7EFC24u;
            goto label_7efc24;
        }
    }
    ctx->pc = 0x7EFC1Cu;
    // 0x7efc1c: 0xc1fbc60  jal         func_7EF180
    ctx->pc = 0x7EFC1Cu;
    SET_GPR_U32(ctx, 31, 0x7EFC24u);
    ctx->pc = 0x7EFC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFC1Cu;
    // 0x7efc20: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EF180u;
    goto label_7ef180;
    ctx->pc = 0x7EFC24u;
label_7efc24:
    // 0x7efc24: 0x5e000003  bgtzl       $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7EFC24u;
    {
        const bool branch_taken_0x7efc24 = (GPR_S32(ctx, 16) > 0);
        if (branch_taken_0x7efc24) {
            ctx->pc = 0x7EFC28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EFC24u;
            // 0x7efc28: 0x9242000f  lbu         $v0, 0xF($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 15)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EFC34u;
            goto label_7efc34;
        }
    }
    ctx->pc = 0x7EFC2Cu;
    // 0x7efc2c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7EFC2Cu;
    {
        const bool branch_taken_0x7efc2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFC2Cu;
        // 0x7efc30: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efc2c) {
            ctx->pc = 0x7EFC40u;
            goto label_7efc40;
        }
    }
    ctx->pc = 0x7EFC34u;
label_7efc34:
    // 0x7efc34: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x7efc34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7efc38: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x7efc38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7efc3c: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x7efc3cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_7efc40:
    // 0x7efc40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7efc40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7efc44: 0xc1fbc40  jal         func_7EF100
    ctx->pc = 0x7EFC44u;
    SET_GPR_U32(ctx, 31, 0x7EFC4Cu);
    ctx->pc = 0x7EFC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFC44u;
    // 0x7efc48: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EF100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EF100u, 0x7EFC44u, 0x7EFC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFC4Cu;
label_7efc4c:
    // 0x7efc4c: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x7efc4cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7efc50: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x7EFC50u;
    {
        const bool branch_taken_0x7efc50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFC50u;
        // 0x7efc54: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efc50) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EFC58u;
label_7efc58:
    // 0x7efc58: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x7efc58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7efc5c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x7EFC5Cu;
    {
        const bool branch_taken_0x7efc5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFC5Cu;
        // 0x7efc60: 0xa2420010  sb          $v0, 0x10($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efc5c) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EFC64u;
label_7efc64:
    // 0x7efc64: 0x92420010  lbu         $v0, 0x10($s2)
    ctx->pc = 0x7efc64u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x7efc68: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x7EFC68u;
    {
        const bool branch_taken_0x7efc68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFC68u;
        // 0x7efc6c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efc68) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EFC70u;
label_7efc70:
    // 0x7efc70: 0x31020100  andi        $v0, $t0, 0x100
    ctx->pc = 0x7efc70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)256);
    // 0x7efc74: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x7EFC74u;
    {
        const bool branch_taken_0x7efc74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFC74u;
        // 0x7efc78: 0x35028000  ori         $v0, $t0, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efc74) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EFC7Cu;
    // 0x7efc7c: 0x94e30000  lhu         $v1, 0x0($a3)
    ctx->pc = 0x7efc7cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7efc80: 0xa6420000  sh          $v0, 0x0($s2)
    ctx->pc = 0x7efc80u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7efc84: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x7EFC84u;
    {
        const bool branch_taken_0x7efc84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFC84u;
        // 0x7efc88: 0xa6430014  sh          $v1, 0x14($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efc84) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EFC8Cu;
label_7efc8c:
    // 0x7efc8c: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x7efc8cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7efc90: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x7efc90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x7efc94: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7EFC94u;
    {
        const bool branch_taken_0x7efc94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFC94u;
        // 0x7efc98: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efc94) {
            ctx->pc = 0x7EFCF0u;
            goto label_7efcf0;
        }
    }
    ctx->pc = 0x7EFC9Cu;
    // 0x7efc9c: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x7efc9cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7efca0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x7EFCA0u;
    {
        const bool branch_taken_0x7efca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFCA0u;
        // 0x7efca4: 0xa6420016  sh          $v0, 0x16($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 22), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efca0) {
            ctx->pc = 0x7EFCF0u;
            goto label_7efcf0;
        }
    }
    ctx->pc = 0x7EFCA8u;
label_7efca8:
    // 0x7efca8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x7EFCA8u;
    {
        const bool branch_taken_0x7efca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFCA8u;
        // 0x7efcac: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efca8) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EFCB0u;
label_7efcb0:
    // 0x7efcb0: 0x86420016  lh          $v0, 0x16($s2)
    ctx->pc = 0x7efcb0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 22)));
    // 0x7efcb4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7EFCB4u;
    {
        const bool branch_taken_0x7efcb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFCB4u;
        // 0x7efcb8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efcb4) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EFCBCu;
label_7efcbc:
    // 0x7efcbc: 0x82420003  lb          $v0, 0x3($s2)
    ctx->pc = 0x7efcbcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x7efcc0: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x7efcc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x7efcc4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7efcc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x7efcc8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7efcc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7efccc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7EFCCCu;
    {
        const bool branch_taken_0x7efccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFCCCu;
        // 0x7efcd0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efccc) {
            ctx->pc = 0x7EFCECu;
            goto label_7efcec;
        }
    }
    ctx->pc = 0x7EFCD4u;
label_7efcd4:
    // 0x7efcd4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7EFCD4u;
    {
        const bool branch_taken_0x7efcd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFCD4u;
        // 0x7efcd8: 0x86420006  lh          $v0, 0x6($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efcd4) {
            ctx->pc = 0x7EFCE0u;
            goto label_7efce0;
        }
    }
    ctx->pc = 0x7EFCDCu;
label_7efcdc:
    // 0x7efcdc: 0x86420008  lh          $v0, 0x8($s2)
    ctx->pc = 0x7efcdcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
label_7efce0:
    // 0x7efce0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7efce0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7efce4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7efce4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7efce8: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x7efce8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_7efcec:
    // 0x7efcec: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7efcecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7efcf0:
    // 0x7efcf0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7efcf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7efcf4:
    // 0x7efcf4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7efcf4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7efcf8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7efcf8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7efcfc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7efcfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7efd00: 0x3e00008  jr          $ra
    ctx->pc = 0x7EFD00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EFD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFD00u;
        // 0x7efd04: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EFD00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EFD08u;
}
