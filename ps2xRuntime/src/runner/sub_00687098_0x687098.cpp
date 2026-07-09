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

// Function: sub_00687098
// Address: 0x687098 - 0x6873c8
void sub_00687098_0x687098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00687098_0x687098");
#endif

    switch (ctx->pc) {
        case 0x6870fcu: goto label_6870fc;
        case 0x68710cu: goto label_68710c;
        case 0x687150u: goto label_687150;
        case 0x68718cu: goto label_68718c;
        case 0x6871b0u: goto label_6871b0;
        case 0x6871c0u: goto label_6871c0;
        case 0x6871ecu: goto label_6871ec;
        case 0x687228u: goto label_687228;
        case 0x68724cu: goto label_68724c;
        case 0x687258u: goto label_687258;
        case 0x687290u: goto label_687290;
        case 0x6872ccu: goto label_6872cc;
        case 0x6872f0u: goto label_6872f0;
        case 0x687300u: goto label_687300;
        case 0x68732cu: goto label_68732c;
        case 0x687368u: goto label_687368;
        case 0x68738cu: goto label_68738c;
        case 0x687398u: goto label_687398;
        case 0x6873a8u: goto label_6873a8;
        default: break;
    }

    ctx->pc = 0x687098u;

    // 0x687098: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x687098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x68709c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x68709cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6870a0: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x6870a0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x6870a4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6870a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6870a8: 0x2411003f  addiu       $s1, $zero, 0x3F
    ctx->pc = 0x6870a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x6870ac: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6870acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6870b0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6870b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6870b4: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x6870b4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6870b8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6870b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6870bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6870bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6870c0: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x6870c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    // 0x6870c4: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6870C4u;
    {
        const bool branch_taken_0x6870c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6870C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6870C4u;
        // 0x6870c8: 0xafb10008  sw          $s1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6870c4) {
            ctx->pc = 0x687118u;
            goto label_687118;
        }
    }
    ctx->pc = 0x6870CCu;
    // 0x6870cc: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x6870ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x6870d0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6870d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6870d4: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x6870d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6870d8: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x6870d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x6870dc: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x6870dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6870e0: 0x82040001  lb          $a0, 0x1($s0)
    ctx->pc = 0x6870e0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x6870e4: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x6870e4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6870e8: 0x508200b0  beql        $a0, $v0, . + 4 + (0xB0 << 2)
    ctx->pc = 0x6870E8u;
    {
        const bool branch_taken_0x6870e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6870e8) {
            ctx->pc = 0x6870ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6870E8u;
            // 0x6870ec: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6873ACu;
            goto label_6873ac;
        }
    }
    ctx->pc = 0x6870F0u;
    // 0x6870f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6870f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6870f4: 0xc1a1822  jal         func_686088
    ctx->pc = 0x6870F4u;
    SET_GPR_U32(ctx, 31, 0x6870FCu);
    ctx->pc = 0x6870F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6870F4u;
    // 0x6870f8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x686088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x686088u, 0x6870F4u, 0x6870FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6870FCu;
label_6870fc:
    // 0x6870fc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x6870fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x687100: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x687100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687104: 0xc1a1822  jal         func_686088
    ctx->pc = 0x687104u;
    SET_GPR_U32(ctx, 31, 0x68710Cu);
    ctx->pc = 0x687108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687104u;
    // 0x687108: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x686088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x686088u, 0x687104u, 0x68710Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68710Cu;
label_68710c:
    // 0x68710c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x68710cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x687110: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x687110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x687114: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x687114u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
label_687118:
    // 0x687118: 0x12400052  beqz        $s2, . + 4 + (0x52 << 2)
    ctx->pc = 0x687118u;
    {
        const bool branch_taken_0x687118 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x68711Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687118u;
        // 0x68711c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687118) {
            ctx->pc = 0x687264u;
            goto label_687264;
        }
    }
    ctx->pc = 0x687120u;
    // 0x687120: 0x1642009f  bne         $s2, $v0, . + 4 + (0x9F << 2)
    ctx->pc = 0x687120u;
    {
        const bool branch_taken_0x687120 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x687124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687120u;
        // 0x687124: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687120) {
            ctx->pc = 0x6873A0u;
            goto label_6873a0;
        }
    }
    ctx->pc = 0x687128u;
    // 0x687128: 0x14510021  bne         $v0, $s1, . + 4 + (0x21 << 2)
    ctx->pc = 0x687128u;
    {
        const bool branch_taken_0x687128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x68712Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687128u;
        // 0x68712c: 0x3c130087  lui         $s3, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687128) {
            ctx->pc = 0x6871B0u;
            goto label_6871b0;
        }
    }
    ctx->pc = 0x687130u;
    // 0x687130: 0x2670b4d0  addiu       $s0, $s3, -0x4B30
    ctx->pc = 0x687130u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294948048));
    // 0x687134: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x687134u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x687138: 0x8e0700ec  lw          $a3, 0xEC($s0)
    ctx->pc = 0x687138u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x68713c: 0x24a5ba60  addiu       $a1, $a1, -0x45A0
    ctx->pc = 0x68713cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949472));
    // 0x687140: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x687140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687144: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x687144u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687148: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x687148u;
    SET_GPR_U32(ctx, 31, 0x687150u);
    ctx->pc = 0x68714Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687148u;
    // 0x68714c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x687148u, 0x687150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687150u;
label_687150:
    // 0x687150: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x687150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x687154: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x687154u;
    {
        const bool branch_taken_0x687154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x687158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687154u;
        // 0x687158: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687154) {
            ctx->pc = 0x687194u;
            goto label_687194;
        }
    }
    ctx->pc = 0x68715Cu;
    // 0x68715c: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x68715cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x687160: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x687160u;
    {
        const bool branch_taken_0x687160 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x687164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687160u;
        // 0x687164: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687160) {
            ctx->pc = 0x687194u;
            goto label_687194;
        }
    }
    ctx->pc = 0x687168u;
    // 0x687168: 0x8e0300f0  lw          $v1, 0xF0($s0)
    ctx->pc = 0x687168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
    // 0x68716c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x68716Cu;
    {
        const bool branch_taken_0x68716c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x687170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68716Cu;
        // 0x687170: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68716c) {
            ctx->pc = 0x687194u;
            goto label_687194;
        }
    }
    ctx->pc = 0x687174u;
    // 0x687174: 0x8e0700ec  lw          $a3, 0xEC($s0)
    ctx->pc = 0x687174u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x687178: 0x24a5baa8  addiu       $a1, $a1, -0x4558
    ctx->pc = 0x687178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949544));
    // 0x68717c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68717cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687180: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x687180u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x687184: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x687184u;
    SET_GPR_U32(ctx, 31, 0x68718Cu);
    ctx->pc = 0x687188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687184u;
    // 0x687188: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x687184u, 0x68718Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68718Cu;
label_68718c:
    // 0x68718c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x68718Cu;
    {
        const bool branch_taken_0x68718c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x687190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68718Cu;
        // 0x687190: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68718c) {
            ctx->pc = 0x6871B4u;
            goto label_6871b4;
        }
    }
    ctx->pc = 0x687194u;
label_687194:
    // 0x687194: 0x2662b4d0  addiu       $v0, $s3, -0x4B30
    ctx->pc = 0x687194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294948048));
    // 0x687198: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x687198u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68719c: 0x8c4700ec  lw          $a3, 0xEC($v0)
    ctx->pc = 0x68719cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 236)));
    // 0x6871a0: 0x24a5baf0  addiu       $a1, $a1, -0x4510
    ctx->pc = 0x6871a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949616));
    // 0x6871a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6871a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6871a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6871A8u;
    SET_GPR_U32(ctx, 31, 0x6871B0u);
    ctx->pc = 0x6871ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6871A8u;
    // 0x6871ac: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6871A8u, 0x6871B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6871B0u;
label_6871b0:
    // 0x6871b0: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x6871b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_6871b4:
    // 0x6871b4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6871b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6871b8: 0xc1bd422  jal         func_6F5088
    ctx->pc = 0x6871B8u;
    SET_GPR_U32(ctx, 31, 0x6871C0u);
    ctx->pc = 0x6871BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6871B8u;
    // 0x6871bc: 0x2670b4d0  addiu       $s0, $s3, -0x4B30 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294948048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5088u, 0x6871B8u, 0x6871C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6871C0u;
label_6871c0:
    // 0x6871c0: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x6871c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6871c4: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x6871c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x6871c8: 0x14830020  bne         $a0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x6871C8u;
    {
        const bool branch_taken_0x6871c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x6871CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6871C8u;
        // 0x6871cc: 0xae020098  sw          $v0, 0x98($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 152), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6871c8) {
            ctx->pc = 0x68724Cu;
            goto label_68724c;
        }
    }
    ctx->pc = 0x6871D0u;
    // 0x6871d0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6871d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6871d4: 0x8e0700ec  lw          $a3, 0xEC($s0)
    ctx->pc = 0x6871d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x6871d8: 0x24a5ba60  addiu       $a1, $a1, -0x45A0
    ctx->pc = 0x6871d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949472));
    // 0x6871dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6871dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6871e0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6871e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6871e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6871E4u;
    SET_GPR_U32(ctx, 31, 0x6871ECu);
    ctx->pc = 0x6871E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6871E4u;
    // 0x6871e8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6871E4u, 0x6871ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6871ECu;
label_6871ec:
    // 0x6871ec: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x6871ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6871f0: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x6871F0u;
    {
        const bool branch_taken_0x6871f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6871F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6871F0u;
        // 0x6871f4: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6871f0) {
            ctx->pc = 0x687230u;
            goto label_687230;
        }
    }
    ctx->pc = 0x6871F8u;
    // 0x6871f8: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x6871f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x6871fc: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6871FCu;
    {
        const bool branch_taken_0x6871fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x687200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6871FCu;
        // 0x687200: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6871fc) {
            ctx->pc = 0x687230u;
            goto label_687230;
        }
    }
    ctx->pc = 0x687204u;
    // 0x687204: 0x8e0300f0  lw          $v1, 0xF0($s0)
    ctx->pc = 0x687204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
    // 0x687208: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x687208u;
    {
        const bool branch_taken_0x687208 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x68720Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687208u;
        // 0x68720c: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687208) {
            ctx->pc = 0x687230u;
            goto label_687230;
        }
    }
    ctx->pc = 0x687210u;
    // 0x687210: 0x8e0700ec  lw          $a3, 0xEC($s0)
    ctx->pc = 0x687210u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x687214: 0x24a5bb28  addiu       $a1, $a1, -0x44D8
    ctx->pc = 0x687214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949672));
    // 0x687218: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x687218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68721c: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x68721cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x687220: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x687220u;
    SET_GPR_U32(ctx, 31, 0x687228u);
    ctx->pc = 0x687224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687220u;
    // 0x687224: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x687220u, 0x687228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687228u;
label_687228:
    // 0x687228: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x687228u;
    {
        const bool branch_taken_0x687228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68722Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687228u;
        // 0x68722c: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687228) {
            ctx->pc = 0x687250u;
            goto label_687250;
        }
    }
    ctx->pc = 0x687230u;
label_687230:
    // 0x687230: 0x2662b4d0  addiu       $v0, $s3, -0x4B30
    ctx->pc = 0x687230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294948048));
    // 0x687234: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x687234u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x687238: 0x8c4700ec  lw          $a3, 0xEC($v0)
    ctx->pc = 0x687238u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 236)));
    // 0x68723c: 0x24a5bb70  addiu       $a1, $a1, -0x4490
    ctx->pc = 0x68723cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949744));
    // 0x687240: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x687240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687244: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x687244u;
    SET_GPR_U32(ctx, 31, 0x68724Cu);
    ctx->pc = 0x687248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687244u;
    // 0x687248: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x687244u, 0x68724Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68724Cu;
label_68724c:
    // 0x68724c: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x68724cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_687250:
    // 0x687250: 0xc1bd422  jal         func_6F5088
    ctx->pc = 0x687250u;
    SET_GPR_U32(ctx, 31, 0x687258u);
    ctx->pc = 0x687254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687250u;
    // 0x687254: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5088u, 0x687250u, 0x687258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687258u;
label_687258:
    // 0x687258: 0x2663b4d0  addiu       $v1, $s3, -0x4B30
    ctx->pc = 0x687258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294948048));
    // 0x68725c: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x68725Cu;
    {
        const bool branch_taken_0x68725c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x687260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68725Cu;
        // 0x687260: 0xac62009c  sw          $v0, 0x9C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68725c) {
            ctx->pc = 0x6873A0u;
            goto label_6873a0;
        }
    }
    ctx->pc = 0x687264u;
label_687264:
    // 0x687264: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x687264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x687268: 0x14510021  bne         $v0, $s1, . + 4 + (0x21 << 2)
    ctx->pc = 0x687268u;
    {
        const bool branch_taken_0x687268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x68726Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687268u;
        // 0x68726c: 0x3c130087  lui         $s3, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687268) {
            ctx->pc = 0x6872F0u;
            goto label_6872f0;
        }
    }
    ctx->pc = 0x687270u;
    // 0x687270: 0x2670b4d0  addiu       $s0, $s3, -0x4B30
    ctx->pc = 0x687270u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294948048));
    // 0x687274: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x687274u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x687278: 0x8e070070  lw          $a3, 0x70($s0)
    ctx->pc = 0x687278u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x68727c: 0x24a5ba60  addiu       $a1, $a1, -0x45A0
    ctx->pc = 0x68727cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949472));
    // 0x687280: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x687280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687284: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x687284u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687288: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x687288u;
    SET_GPR_U32(ctx, 31, 0x687290u);
    ctx->pc = 0x68728Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687288u;
    // 0x68728c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x687288u, 0x687290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687290u;
label_687290:
    // 0x687290: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x687290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x687294: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x687294u;
    {
        const bool branch_taken_0x687294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x687298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687294u;
        // 0x687298: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687294) {
            ctx->pc = 0x6872D4u;
            goto label_6872d4;
        }
    }
    ctx->pc = 0x68729Cu;
    // 0x68729c: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x68729cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x6872a0: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6872A0u;
    {
        const bool branch_taken_0x6872a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6872A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6872A0u;
        // 0x6872a4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6872a0) {
            ctx->pc = 0x6872D4u;
            goto label_6872d4;
        }
    }
    ctx->pc = 0x6872A8u;
    // 0x6872a8: 0x8e030074  lw          $v1, 0x74($s0)
    ctx->pc = 0x6872a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x6872ac: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6872ACu;
    {
        const bool branch_taken_0x6872ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6872B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6872ACu;
        // 0x6872b0: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6872ac) {
            ctx->pc = 0x6872D4u;
            goto label_6872d4;
        }
    }
    ctx->pc = 0x6872B4u;
    // 0x6872b4: 0x8e070070  lw          $a3, 0x70($s0)
    ctx->pc = 0x6872b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x6872b8: 0x24a5baa8  addiu       $a1, $a1, -0x4558
    ctx->pc = 0x6872b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949544));
    // 0x6872bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6872bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6872c0: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x6872c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6872c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6872C4u;
    SET_GPR_U32(ctx, 31, 0x6872CCu);
    ctx->pc = 0x6872C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6872C4u;
    // 0x6872c8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6872C4u, 0x6872CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6872CCu;
label_6872cc:
    // 0x6872cc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6872CCu;
    {
        const bool branch_taken_0x6872cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6872D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6872CCu;
        // 0x6872d0: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6872cc) {
            ctx->pc = 0x6872F4u;
            goto label_6872f4;
        }
    }
    ctx->pc = 0x6872D4u;
label_6872d4:
    // 0x6872d4: 0x2662b4d0  addiu       $v0, $s3, -0x4B30
    ctx->pc = 0x6872d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294948048));
    // 0x6872d8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6872d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6872dc: 0x8c470070  lw          $a3, 0x70($v0)
    ctx->pc = 0x6872dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x6872e0: 0x24a5baf0  addiu       $a1, $a1, -0x4510
    ctx->pc = 0x6872e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949616));
    // 0x6872e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6872e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6872e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6872E8u;
    SET_GPR_U32(ctx, 31, 0x6872F0u);
    ctx->pc = 0x6872ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6872E8u;
    // 0x6872ec: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6872E8u, 0x6872F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6872F0u;
label_6872f0:
    // 0x6872f0: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x6872f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_6872f4:
    // 0x6872f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6872f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6872f8: 0xc1bd422  jal         func_6F5088
    ctx->pc = 0x6872F8u;
    SET_GPR_U32(ctx, 31, 0x687300u);
    ctx->pc = 0x6872FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6872F8u;
    // 0x6872fc: 0x2670b4d0  addiu       $s0, $s3, -0x4B30 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294948048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5088u, 0x6872F8u, 0x687300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687300u;
label_687300:
    // 0x687300: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x687300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x687304: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x687304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x687308: 0x14830020  bne         $a0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x687308u;
    {
        const bool branch_taken_0x687308 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x68730Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687308u;
        // 0x68730c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687308) {
            ctx->pc = 0x68738Cu;
            goto label_68738c;
        }
    }
    ctx->pc = 0x687310u;
    // 0x687310: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x687310u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x687314: 0x8e070070  lw          $a3, 0x70($s0)
    ctx->pc = 0x687314u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x687318: 0x24a5ba60  addiu       $a1, $a1, -0x45A0
    ctx->pc = 0x687318u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949472));
    // 0x68731c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68731cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687320: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x687320u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687324: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x687324u;
    SET_GPR_U32(ctx, 31, 0x68732Cu);
    ctx->pc = 0x687328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687324u;
    // 0x687328: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x687324u, 0x68732Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68732Cu;
label_68732c:
    // 0x68732c: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x68732cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x687330: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x687330u;
    {
        const bool branch_taken_0x687330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x687334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687330u;
        // 0x687334: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687330) {
            ctx->pc = 0x687370u;
            goto label_687370;
        }
    }
    ctx->pc = 0x687338u;
    // 0x687338: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x687338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x68733c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x68733Cu;
    {
        const bool branch_taken_0x68733c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x687340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68733Cu;
        // 0x687340: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68733c) {
            ctx->pc = 0x687370u;
            goto label_687370;
        }
    }
    ctx->pc = 0x687344u;
    // 0x687344: 0x8e030074  lw          $v1, 0x74($s0)
    ctx->pc = 0x687344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x687348: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x687348u;
    {
        const bool branch_taken_0x687348 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x68734Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687348u;
        // 0x68734c: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x687348) {
            ctx->pc = 0x687370u;
            goto label_687370;
        }
    }
    ctx->pc = 0x687350u;
    // 0x687350: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x687350u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x687354: 0x8e070070  lw          $a3, 0x70($s0)
    ctx->pc = 0x687354u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x687358: 0x24a5bb28  addiu       $a1, $a1, -0x44D8
    ctx->pc = 0x687358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949672));
    // 0x68735c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68735cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687360: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x687360u;
    SET_GPR_U32(ctx, 31, 0x687368u);
    ctx->pc = 0x687364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687360u;
    // 0x687364: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x687360u, 0x687368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687368u;
label_687368:
    // 0x687368: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x687368u;
    {
        const bool branch_taken_0x687368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68736Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687368u;
        // 0x68736c: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687368) {
            ctx->pc = 0x687390u;
            goto label_687390;
        }
    }
    ctx->pc = 0x687370u;
label_687370:
    // 0x687370: 0x2662b4d0  addiu       $v0, $s3, -0x4B30
    ctx->pc = 0x687370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294948048));
    // 0x687374: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x687374u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x687378: 0x8c470070  lw          $a3, 0x70($v0)
    ctx->pc = 0x687378u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x68737c: 0x24a5bb70  addiu       $a1, $a1, -0x4490
    ctx->pc = 0x68737cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949744));
    // 0x687380: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x687380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687384: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x687384u;
    SET_GPR_U32(ctx, 31, 0x68738Cu);
    ctx->pc = 0x687388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687384u;
    // 0x687388: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x687384u, 0x68738Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68738Cu;
label_68738c:
    // 0x68738c: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x68738cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_687390:
    // 0x687390: 0xc1bd422  jal         func_6F5088
    ctx->pc = 0x687390u;
    SET_GPR_U32(ctx, 31, 0x687398u);
    ctx->pc = 0x687394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687390u;
    // 0x687394: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5088u, 0x687390u, 0x687398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687398u;
label_687398:
    // 0x687398: 0x2663b4d0  addiu       $v1, $s3, -0x4B30
    ctx->pc = 0x687398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294948048));
    // 0x68739c: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x68739cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
label_6873a0:
    // 0x6873a0: 0xc1a210c  jal         func_688430
    ctx->pc = 0x6873A0u;
    SET_GPR_U32(ctx, 31, 0x6873A8u);
    ctx->pc = 0x6873A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6873A0u;
    // 0x6873a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x688430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x688430u, 0x6873A0u, 0x6873A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6873A8u;
label_6873a8:
    // 0x6873a8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6873a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_6873ac:
    // 0x6873ac: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6873acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6873b0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6873b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6873b4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6873b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6873b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6873b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6873bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6873BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6873C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6873BCu;
        // 0x6873c0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6873BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6873C4u;
    // 0x6873c4: 0x0  nop
    ctx->pc = 0x6873c4u;
    // NOP
}
