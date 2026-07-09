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

// Function: sub_005FB058
// Address: 0x5fb058 - 0x5fb400
void sub_005FB058_0x5fb058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005FB058_0x5fb058");
#endif

    switch (ctx->pc) {
        case 0x5fb090u: goto label_5fb090;
        case 0x5fb098u: goto label_5fb098;
        case 0x5fb0a0u: goto label_5fb0a0;
        case 0x5fb0b0u: goto label_5fb0b0;
        case 0x5fb0bcu: goto label_5fb0bc;
        case 0x5fb168u: goto label_5fb168;
        case 0x5fb178u: goto label_5fb178;
        case 0x5fb1acu: goto label_5fb1ac;
        case 0x5fb1c0u: goto label_5fb1c0;
        case 0x5fb1d4u: goto label_5fb1d4;
        case 0x5fb1e4u: goto label_5fb1e4;
        case 0x5fb1f0u: goto label_5fb1f0;
        case 0x5fb20cu: goto label_5fb20c;
        case 0x5fb230u: goto label_5fb230;
        case 0x5fb240u: goto label_5fb240;
        case 0x5fb264u: goto label_5fb264;
        case 0x5fb280u: goto label_5fb280;
        case 0x5fb2f4u: goto label_5fb2f4;
        case 0x5fb304u: goto label_5fb304;
        case 0x5fb314u: goto label_5fb314;
        case 0x5fb324u: goto label_5fb324;
        case 0x5fb334u: goto label_5fb334;
        case 0x5fb358u: goto label_5fb358;
        case 0x5fb368u: goto label_5fb368;
        case 0x5fb378u: goto label_5fb378;
        case 0x5fb3b8u: goto label_5fb3b8;
        default: break;
    }

    ctx->pc = 0x5fb058u;

    // 0x5fb058: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5fb058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5fb05c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x5fb05cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x5fb060: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x5fb060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x5fb064: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x5fb064u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb068: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x5fb068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x5fb06c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5fb06cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5fb070: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5fb070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5fb074: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5fb074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5fb078: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5fb078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5fb07c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5fb07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5fb080: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x5fb080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x5fb084: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5fb084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5fb088: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5FB088u;
    SET_GPR_U32(ctx, 31, 0x5FB090u);
    ctx->pc = 0x5FB08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB088u;
    // 0x5fb08c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5FB088u, 0x5FB090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB090u;
label_5fb090:
    // 0x5fb090: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x5fb090u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb094: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x5fb094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_5fb098:
    // 0x5fb098: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5FB098u;
    SET_GPR_U32(ctx, 31, 0x5FB0A0u);
    ctx->pc = 0x5FB09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB098u;
    // 0x5fb09c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5FB098u, 0x5FB0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB0A0u;
label_5fb0a0:
    // 0x5fb0a0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5fb0a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb0a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5fb0a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb0a8: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5FB0A8u;
    SET_GPR_U32(ctx, 31, 0x5FB0B0u);
    ctx->pc = 0x5FB0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB0A8u;
    // 0x5fb0ac: 0x26240404  addiu       $a0, $s1, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5FB0A8u, 0x5FB0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB0B0u;
label_5fb0b0:
    // 0x5fb0b0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5fb0b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb0b4: 0xc1816c2  jal         func_605B08
    ctx->pc = 0x5FB0B4u;
    SET_GPR_U32(ctx, 31, 0x5FB0BCu);
    ctx->pc = 0x5FB0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB0B4u;
    // 0x5fb0b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605B08u, 0x5FB0B4u, 0x5FB0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB0BCu;
label_5fb0bc:
    // 0x5fb0bc: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x5FB0BCu;
    {
        const bool branch_taken_0x5fb0bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fb0bc) {
            ctx->pc = 0x5FB170u;
            goto label_5fb170;
        }
    }
    ctx->pc = 0x5FB0C4u;
    // 0x5fb0c4: 0x8e230400  lw          $v1, 0x400($s1)
    ctx->pc = 0x5fb0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
    // 0x5fb0c8: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x5fb0c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5fb0cc: 0x54400078  bnel        $v0, $zero, . + 4 + (0x78 << 2)
    ctx->pc = 0x5FB0CCu;
    {
        const bool branch_taken_0x5fb0cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fb0cc) {
            ctx->pc = 0x5FB0D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FB0CCu;
            // 0x5fb0d0: 0x8e330400  lw          $s3, 0x400($s1) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FB2B0u;
            goto label_5fb2b0;
        }
    }
    ctx->pc = 0x5FB0D4u;
    // 0x5fb0d4: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x5fb0d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x5fb0d8: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x5FB0D8u;
    {
        const bool branch_taken_0x5fb0d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fb0d8) {
            ctx->pc = 0x5FB0DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FB0D8u;
            // 0x5fb0dc: 0x8e230414  lw          $v1, 0x414($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1044)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FB0FCu;
            goto label_5fb0fc;
        }
    }
    ctx->pc = 0x5FB0E0u;
    // 0x5fb0e0: 0x28620009  slti        $v0, $v1, 0x9
    ctx->pc = 0x5fb0e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x5fb0e4: 0x10400071  beqz        $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x5FB0E4u;
    {
        const bool branch_taken_0x5fb0e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FB0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB0E4u;
        // 0x5fb0e8: 0x28620007  slti        $v0, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb0e4) {
            ctx->pc = 0x5FB2ACu;
            goto label_5fb2ac;
        }
    }
    ctx->pc = 0x5FB0ECu;
    // 0x5fb0ec: 0x54400070  bnel        $v0, $zero, . + 4 + (0x70 << 2)
    ctx->pc = 0x5FB0ECu;
    {
        const bool branch_taken_0x5fb0ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fb0ec) {
            ctx->pc = 0x5FB0F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FB0ECu;
            // 0x5fb0f0: 0x8e330400  lw          $s3, 0x400($s1) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FB2B0u;
            goto label_5fb2b0;
        }
    }
    ctx->pc = 0x5FB0F4u;
    // 0x5fb0f4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5FB0F4u;
    {
        const bool branch_taken_0x5fb0f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FB0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB0F4u;
        // 0x5fb0f8: 0x8e230414  lw          $v1, 0x414($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1044)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb0f4) {
            ctx->pc = 0x5FB130u;
            goto label_5fb130;
        }
    }
    ctx->pc = 0x5FB0FCu;
label_5fb0fc:
    // 0x5fb0fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5fb0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fb100: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5FB100u;
    {
        const bool branch_taken_0x5fb100 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5fb100) {
            ctx->pc = 0x5FB104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FB100u;
            // 0x5fb104: 0x96220bb4  lhu         $v0, 0xBB4($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2996)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FB10Cu;
            goto label_5fb10c;
        }
    }
    ctx->pc = 0x5FB108u;
    // 0x5fb108: 0x96220bb2  lhu         $v0, 0xBB2($s1)
    ctx->pc = 0x5fb108u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2994)));
label_5fb10c:
    // 0x5fb10c: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x5fb10cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x5fb110: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x5fb110u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5fb114: 0x21503  sra         $v0, $v0, 20
    ctx->pc = 0x5fb114u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 20));
    // 0x5fb118: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x5fb118u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5fb11c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x5fb11cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x5fb120: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x5fb120u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb124: 0x24130004  addiu       $s3, $zero, 0x4
    ctx->pc = 0x5fb124u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5fb128: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5FB128u;
    {
        const bool branch_taken_0x5fb128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FB12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB128u;
        // 0x5fb12c: 0x24150004  addiu       $s5, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb128) {
            ctx->pc = 0x5FB160u;
            goto label_5fb160;
        }
    }
    ctx->pc = 0x5FB130u;
label_5fb130:
    // 0x5fb130: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5fb130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fb134: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5FB134u;
    {
        const bool branch_taken_0x5fb134 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5fb134) {
            ctx->pc = 0x5FB138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FB134u;
            // 0x5fb138: 0x96220bb4  lhu         $v0, 0xBB4($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2996)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FB140u;
            goto label_5fb140;
        }
    }
    ctx->pc = 0x5FB13Cu;
    // 0x5fb13c: 0x96220bb2  lhu         $v0, 0xBB2($s1)
    ctx->pc = 0x5fb13cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2994)));
label_5fb140:
    // 0x5fb140: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x5fb140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x5fb144: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x5fb144u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5fb148: 0x21503  sra         $v0, $v0, 20
    ctx->pc = 0x5fb148u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 20));
    // 0x5fb14c: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x5fb14cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5fb150: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x5fb150u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x5fb154: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x5fb154u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb158: 0x24130008  addiu       $s3, $zero, 0x8
    ctx->pc = 0x5fb158u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5fb15c: 0x8e550400  lw          $s5, 0x400($s2)
    ctx->pc = 0x5fb15cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1024)));
label_5fb160:
    // 0x5fb160: 0xc1810bc  jal         func_6042F0
    ctx->pc = 0x5FB160u;
    SET_GPR_U32(ctx, 31, 0x5FB168u);
    ctx->pc = 0x5FB164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB160u;
    // 0x5fb164: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6042F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6042F0u, 0x5FB160u, 0x5FB168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB168u;
label_5fb168:
    // 0x5fb168: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x5FB168u;
    {
        const bool branch_taken_0x5fb168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FB16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB168u;
        // 0x5fb16c: 0x8e220400  lw          $v0, 0x400($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb168) {
            ctx->pc = 0x5FB2C0u;
            goto label_5fb2c0;
        }
    }
    ctx->pc = 0x5FB170u;
label_5fb170:
    // 0x5fb170: 0xc1810ba  jal         func_6042E8
    ctx->pc = 0x5FB170u;
    SET_GPR_U32(ctx, 31, 0x5FB178u);
    ctx->pc = 0x5FB174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB170u;
    // 0x5fb174: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6042E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6042E8u, 0x5FB170u, 0x5FB178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB178u;
label_5fb178:
    // 0x5fb178: 0x8e220400  lw          $v0, 0x400($s1)
    ctx->pc = 0x5fb178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
    // 0x5fb17c: 0x2444fffe  addiu       $a0, $v0, -0x2
    ctx->pc = 0x5fb17cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x5fb180: 0x2c830007  sltiu       $v1, $a0, 0x7
    ctx->pc = 0x5fb180u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x5fb184: 0x10600049  beqz        $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x5FB184u;
    {
        const bool branch_taken_0x5fb184 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FB188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB184u;
        // 0x5fb188: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb184) {
            ctx->pc = 0x5FB2ACu;
            goto label_5fb2ac;
        }
    }
    ctx->pc = 0x5FB18Cu;
    // 0x5fb18c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x5fb18cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5fb190: 0x2442f7a0  addiu       $v0, $v0, -0x860
    ctx->pc = 0x5fb190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965152));
    // 0x5fb194: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5fb194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5fb198: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5fb198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5fb19c: 0x800008  jr          $a0
    ctx->pc = 0x5FB19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5FB1A4u: goto label_5fb1a4;
            case 0x5FB248u: goto label_5fb248;
            case 0x5FB250u: goto label_5fb250;
            case 0x5FB2ACu: goto label_5fb2ac;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FB19Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5FB1A4u;
label_5fb1a4:
    // 0x5fb1a4: 0xc147480  jal         func_51D200
    ctx->pc = 0x5FB1A4u;
    SET_GPR_U32(ctx, 31, 0x5FB1ACu);
    ctx->pc = 0x5FB1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB1A4u;
    // 0x5fb1a8: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5FB1A4u, 0x5FB1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB1ACu;
label_5fb1ac:
    // 0x5fb1ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5fb1acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb1b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5fb1b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb1b4: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x5fb1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x5fb1b8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5FB1B8u;
    SET_GPR_U32(ctx, 31, 0x5FB1C0u);
    ctx->pc = 0x5FB1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB1B8u;
    // 0x5fb1bc: 0x24150009  addiu       $s5, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5FB1B8u, 0x5FB1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB1C0u;
label_5fb1c0:
    // 0x5fb1c0: 0x2c420056  sltiu       $v0, $v0, 0x56
    ctx->pc = 0x5fb1c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)86) ? 1 : 0);
    // 0x5fb1c4: 0x5440003e  bnel        $v0, $zero, . + 4 + (0x3E << 2)
    ctx->pc = 0x5FB1C4u;
    {
        const bool branch_taken_0x5fb1c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fb1c4) {
            ctx->pc = 0x5FB1C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FB1C4u;
            // 0x5fb1c8: 0x8e220400  lw          $v0, 0x400($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FB2C0u;
            goto label_5fb2c0;
        }
    }
    ctx->pc = 0x5FB1CCu;
    // 0x5fb1cc: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x5FB1CCu;
    SET_GPR_U32(ctx, 31, 0x5FB1D4u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x5FB1CCu, 0x5FB1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB1D4u;
label_5fb1d4:
    // 0x5fb1d4: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5FB1D4u;
    {
        const bool branch_taken_0x5fb1d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FB1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB1D4u;
        // 0x5fb1d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb1d4) {
            ctx->pc = 0x5FB228u;
            goto label_5fb228;
        }
    }
    ctx->pc = 0x5FB1DCu;
    // 0x5fb1dc: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5FB1DCu;
    SET_GPR_U32(ctx, 31, 0x5FB1E4u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5FB1DCu, 0x5FB1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB1E4u;
label_5fb1e4:
    // 0x5fb1e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5fb1e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb1e8: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x5FB1E8u;
    SET_GPR_U32(ctx, 31, 0x5FB1F0u);
    ctx->pc = 0x5FB1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB1E8u;
    // 0x5fb1ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x5FB1E8u, 0x5FB1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB1F0u;
label_5fb1f0:
    // 0x5fb1f0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5fb1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5fb1f4: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x5FB1F4u;
    {
        const bool branch_taken_0x5fb1f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5FB1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB1F4u;
        // 0x5fb1f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb1f4) {
            ctx->pc = 0x5FB228u;
            goto label_5fb228;
        }
    }
    ctx->pc = 0x5FB1FCu;
    // 0x5fb1fc: 0x52000030  beql        $s0, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x5FB1FCu;
    {
        const bool branch_taken_0x5fb1fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fb1fc) {
            ctx->pc = 0x5FB200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FB1FCu;
            // 0x5fb200: 0x8e220400  lw          $v0, 0x400($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FB2C0u;
            goto label_5fb2c0;
        }
    }
    ctx->pc = 0x5FB204u;
    // 0x5fb204: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5FB204u;
    SET_GPR_U32(ctx, 31, 0x5FB20Cu);
    ctx->pc = 0x5FB208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB204u;
    // 0x5fb208: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5FB204u, 0x5FB20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB20Cu;
label_5fb20c:
    // 0x5fb20c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x5fb20cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5fb210: 0x24030045  addiu       $v1, $zero, 0x45
    ctx->pc = 0x5fb210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x5fb214: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5FB214u;
    {
        const bool branch_taken_0x5fb214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5FB218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB214u;
        // 0x5fb218: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb214) {
            ctx->pc = 0x5FB228u;
            goto label_5fb228;
        }
    }
    ctx->pc = 0x5FB21Cu;
    // 0x5fb21c: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x5fb21cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x5fb220: 0x50400027  beql        $v0, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x5FB220u;
    {
        const bool branch_taken_0x5fb220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fb220) {
            ctx->pc = 0x5FB224u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FB220u;
            // 0x5fb224: 0x8e220400  lw          $v0, 0x400($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FB2C0u;
            goto label_5fb2c0;
        }
    }
    ctx->pc = 0x5FB228u;
label_5fb228:
    // 0x5fb228: 0xc154520  jal         func_551480
    ctx->pc = 0x5FB228u;
    SET_GPR_U32(ctx, 31, 0x5FB230u);
    ctx->pc = 0x5FB22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB228u;
    // 0x5fb22c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551480u, 0x5FB228u, 0x5FB230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB230u;
label_5fb230:
    // 0x5fb230: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x5fb230u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fb234: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5fb234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb238: 0xc154520  jal         func_551480
    ctx->pc = 0x5FB238u;
    SET_GPR_U32(ctx, 31, 0x5FB240u);
    ctx->pc = 0x5FB23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB238u;
    // 0x5fb23c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551480u, 0x5FB238u, 0x5FB240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB240u;
label_5fb240:
    // 0x5fb240: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x5FB240u;
    {
        const bool branch_taken_0x5fb240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FB244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB240u;
        // 0x5fb244: 0x8e220400  lw          $v0, 0x400($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb240) {
            ctx->pc = 0x5FB2C0u;
            goto label_5fb2c0;
        }
    }
    ctx->pc = 0x5FB248u;
label_5fb248:
    // 0x5fb248: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x5FB248u;
    {
        const bool branch_taken_0x5fb248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FB24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB248u;
        // 0x5fb24c: 0x24130007  addiu       $s3, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb248) {
            ctx->pc = 0x5FB2B8u;
            goto label_5fb2b8;
        }
    }
    ctx->pc = 0x5FB250u;
label_5fb250:
    // 0x5fb250: 0x12400014  beqz        $s2, . + 4 + (0x14 << 2)
    ctx->pc = 0x5FB250u;
    {
        const bool branch_taken_0x5fb250 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FB254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB250u;
        // 0x5fb254: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb250) {
            ctx->pc = 0x5FB2A4u;
            goto label_5fb2a4;
        }
    }
    ctx->pc = 0x5FB258u;
    // 0x5fb258: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x5fb258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x5fb25c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5FB25Cu;
    SET_GPR_U32(ctx, 31, 0x5FB264u);
    ctx->pc = 0x5FB260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB25Cu;
    // 0x5fb260: 0x8e4501c8  lw          $a1, 0x1C8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5FB25Cu, 0x5FB264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB264u;
label_5fb264:
    // 0x5fb264: 0x3c030047  lui         $v1, 0x47
    ctx->pc = 0x5fb264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)71 << 16));
    // 0x5fb268: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x5fb268u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x5fb26c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5fb26cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5fb270: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x5FB270u;
    {
        const bool branch_taken_0x5fb270 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FB274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB270u;
        // 0x5fb274: 0x262401b0  addiu       $a0, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb270) {
            ctx->pc = 0x5FB29Cu;
            goto label_5fb29c;
        }
    }
    ctx->pc = 0x5FB278u;
    // 0x5fb278: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x5FB278u;
    SET_GPR_U32(ctx, 31, 0x5FB280u);
    ctx->pc = 0x5FB27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB278u;
    // 0x5fb27c: 0x264501b0  addiu       $a1, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x5FB278u, 0x5FB280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB280u;
label_5fb280:
    // 0x5fb280: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x5fb280u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x5fb284: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fb284u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fb288: 0x0  nop
    ctx->pc = 0x5fb288u;
    // NOP
    // 0x5fb28c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5fb28cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fb290: 0x0  nop
    ctx->pc = 0x5fb290u;
    // NOP
    // 0x5fb294: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x5FB294u;
    {
        const bool branch_taken_0x5fb294 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5fb294) {
            ctx->pc = 0x5FB298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FB294u;
            // 0x5fb298: 0x8e330400  lw          $s3, 0x400($s1) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FB2B8u;
            goto label_5fb2b8;
        }
    }
    ctx->pc = 0x5FB29Cu;
label_5fb29c:
    // 0x5fb29c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5FB29Cu;
    {
        const bool branch_taken_0x5fb29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FB2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB29Cu;
        // 0x5fb2a0: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb29c) {
            ctx->pc = 0x5FB2B8u;
            goto label_5fb2b8;
        }
    }
    ctx->pc = 0x5FB2A4u;
label_5fb2a4:
    // 0x5fb2a4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5FB2A4u;
    {
        const bool branch_taken_0x5fb2a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FB2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB2A4u;
        // 0x5fb2a8: 0x8e330400  lw          $s3, 0x400($s1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb2a4) {
            ctx->pc = 0x5FB2BCu;
            goto label_5fb2bc;
        }
    }
    ctx->pc = 0x5FB2ACu;
label_5fb2ac:
    // 0x5fb2ac: 0x8e330400  lw          $s3, 0x400($s1)
    ctx->pc = 0x5fb2acu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
label_5fb2b0:
    // 0x5fb2b0: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x5FB2B0u;
    {
        const bool branch_taken_0x5fb2b0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FB2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB2B0u;
        // 0x5fb2b4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb2b0) {
            ctx->pc = 0x5FB2BCu;
            goto label_5fb2bc;
        }
    }
    ctx->pc = 0x5FB2B8u;
label_5fb2b8:
    // 0x5fb2b8: 0x8e550400  lw          $s5, 0x400($s2)
    ctx->pc = 0x5fb2b8u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1024)));
label_5fb2bc:
    // 0x5fb2bc: 0x8e220400  lw          $v0, 0x400($s1)
    ctx->pc = 0x5fb2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
label_5fb2c0:
    // 0x5fb2c0: 0x10530029  beq         $v0, $s3, . + 4 + (0x29 << 2)
    ctx->pc = 0x5FB2C0u;
    {
        const bool branch_taken_0x5fb2c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x5fb2c0) {
            ctx->pc = 0x5FB368u;
            goto label_5fb368;
        }
    }
    ctx->pc = 0x5FB2C8u;
    // 0x5fb2c8: 0xa6340456  sh          $s4, 0x456($s1)
    ctx->pc = 0x5fb2c8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 1110), (uint16_t)GPR_U32(ctx, 20));
    // 0x5fb2cc: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x5fb2ccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fb2d0: 0xae330400  sw          $s3, 0x400($s1)
    ctx->pc = 0x5fb2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1024), GPR_U32(ctx, 19));
    // 0x5fb2d4: 0xa2200458  sb          $zero, 0x458($s1)
    ctx->pc = 0x5fb2d4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1112), (uint8_t)GPR_U32(ctx, 0));
    // 0x5fb2d8: 0x1274001c  beq         $s3, $s4, . + 4 + (0x1C << 2)
    ctx->pc = 0x5FB2D8u;
    {
        const bool branch_taken_0x5fb2d8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 20));
        ctx->pc = 0x5FB2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB2D8u;
        // 0x5fb2dc: 0xa2200459  sb          $zero, 0x459($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 1113), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb2d8) {
            ctx->pc = 0x5FB34Cu;
            goto label_5fb34c;
        }
    }
    ctx->pc = 0x5FB2E0u;
    // 0x5fb2e0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5fb2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5fb2e4: 0x16620020  bne         $s3, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x5FB2E4u;
    {
        const bool branch_taken_0x5fb2e4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x5fb2e4) {
            ctx->pc = 0x5FB368u;
            goto label_5fb368;
        }
    }
    ctx->pc = 0x5FB2ECu;
    // 0x5fb2ec: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5FB2ECu;
    SET_GPR_U32(ctx, 31, 0x5FB2F4u);
    ctx->pc = 0x5FB2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB2ECu;
    // 0x5fb2f0: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5FB2ECu, 0x5FB2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB2F4u;
label_5fb2f4:
    // 0x5fb2f4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x5fb2f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5fb2f8: 0xa2340452  sb          $s4, 0x452($s1)
    ctx->pc = 0x5fb2f8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1106), (uint8_t)GPR_U32(ctx, 20));
    // 0x5fb2fc: 0xc1810f8  jal         func_6043E0
    ctx->pc = 0x5FB2FCu;
    SET_GPR_U32(ctx, 31, 0x5FB304u);
    ctx->pc = 0x5FB300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB2FCu;
    // 0x5fb300: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6043E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6043E0u, 0x5FB2FCu, 0x5FB304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB304u;
label_5fb304:
    // 0x5fb304: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x5FB304u;
    {
        const bool branch_taken_0x5fb304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fb304) {
            ctx->pc = 0x5FB308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FB304u;
            // 0x5fb308: 0xa6300420  sh          $s0, 0x420($s1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 17), 1056), (uint16_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FB368u;
            goto label_5fb368;
        }
    }
    ctx->pc = 0x5FB30Cu;
    // 0x5fb30c: 0xc17f9b4  jal         func_5FE6D0
    ctx->pc = 0x5FB30Cu;
    SET_GPR_U32(ctx, 31, 0x5FB314u);
    ctx->pc = 0x5FB310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB30Cu;
    // 0x5fb310: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FE6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FE6D0u, 0x5FB30Cu, 0x5FB314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB314u;
label_5fb314:
    // 0x5fb314: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x5FB314u;
    {
        const bool branch_taken_0x5fb314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fb314) {
            ctx->pc = 0x5FB318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FB314u;
            // 0x5fb318: 0xa6300420  sh          $s0, 0x420($s1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 17), 1056), (uint16_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FB368u;
            goto label_5fb368;
        }
    }
    ctx->pc = 0x5FB31Cu;
    // 0x5fb31c: 0xc17f9c2  jal         func_5FE708
    ctx->pc = 0x5FB31Cu;
    SET_GPR_U32(ctx, 31, 0x5FB324u);
    ctx->pc = 0x5FB320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB31Cu;
    // 0x5fb320: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FE708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FE708u, 0x5FB31Cu, 0x5FB324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB324u;
label_5fb324:
    // 0x5fb324: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x5FB324u;
    {
        const bool branch_taken_0x5fb324 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fb324) {
            ctx->pc = 0x5FB328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FB324u;
            // 0x5fb328: 0xa6300420  sh          $s0, 0x420($s1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 17), 1056), (uint16_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FB368u;
            goto label_5fb368;
        }
    }
    ctx->pc = 0x5FB32Cu;
    // 0x5fb32c: 0xc17f9d0  jal         func_5FE740
    ctx->pc = 0x5FB32Cu;
    SET_GPR_U32(ctx, 31, 0x5FB334u);
    ctx->pc = 0x5FB330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB32Cu;
    // 0x5fb330: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FE740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FE740u, 0x5FB32Cu, 0x5FB334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB334u;
label_5fb334:
    // 0x5fb334: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5FB334u;
    {
        const bool branch_taken_0x5fb334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FB338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB334u;
        // 0x5fb338: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb334) {
            ctx->pc = 0x5FB344u;
            goto label_5fb344;
        }
    }
    ctx->pc = 0x5FB33Cu;
    // 0x5fb33c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5FB33Cu;
    {
        const bool branch_taken_0x5fb33c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FB340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB33Cu;
        // 0x5fb340: 0xa6300420  sh          $s0, 0x420($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 1056), (uint16_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb33c) {
            ctx->pc = 0x5FB368u;
            goto label_5fb368;
        }
    }
    ctx->pc = 0x5FB344u;
label_5fb344:
    // 0x5fb344: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5FB344u;
    {
        const bool branch_taken_0x5fb344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FB348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB344u;
        // 0x5fb348: 0xa6220420  sh          $v0, 0x420($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 1056), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb344) {
            ctx->pc = 0x5FB368u;
            goto label_5fb368;
        }
    }
    ctx->pc = 0x5FB34Cu;
label_5fb34c:
    // 0x5fb34c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5fb34cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb350: 0xc18165c  jal         func_605970
    ctx->pc = 0x5FB350u;
    SET_GPR_U32(ctx, 31, 0x5FB358u);
    ctx->pc = 0x5FB354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB350u;
    // 0x5fb354: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x5FB350u, 0x5FB358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB358u;
label_5fb358:
    // 0x5fb358: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5fb358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb35c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5fb35cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb360: 0xc181632  jal         func_6058C8
    ctx->pc = 0x5FB360u;
    SET_GPR_U32(ctx, 31, 0x5FB368u);
    ctx->pc = 0x5FB364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB360u;
    // 0x5fb364: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x5FB360u, 0x5FB368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB368u;
label_5fb368:
    // 0x5fb368: 0x12400014  beqz        $s2, . + 4 + (0x14 << 2)
    ctx->pc = 0x5FB368u;
    {
        const bool branch_taken_0x5fb368 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FB36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB368u;
        // 0x5fb36c: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb368) {
            ctx->pc = 0x5FB3BCu;
            goto label_5fb3bc;
        }
    }
    ctx->pc = 0x5FB370u;
    // 0x5fb370: 0xc181888  jal         func_606220
    ctx->pc = 0x5FB370u;
    SET_GPR_U32(ctx, 31, 0x5FB378u);
    ctx->pc = 0x5FB374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB370u;
    // 0x5fb374: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x5FB370u, 0x5FB378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB378u;
label_5fb378:
    // 0x5fb378: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5FB378u;
    {
        const bool branch_taken_0x5fb378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FB37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB378u;
        // 0x5fb37c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb378) {
            ctx->pc = 0x5FB384u;
            goto label_5fb384;
        }
    }
    ctx->pc = 0x5FB380u;
    // 0x5fb380: 0x8e230400  lw          $v1, 0x400($s1)
    ctx->pc = 0x5fb380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
label_5fb384:
    // 0x5fb384: 0x1240000d  beqz        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x5FB384u;
    {
        const bool branch_taken_0x5fb384 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FB388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB384u;
        // 0x5fb388: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb384) {
            ctx->pc = 0x5FB3BCu;
            goto label_5fb3bc;
        }
    }
    ctx->pc = 0x5FB38Cu;
    // 0x5fb38c: 0x8e420400  lw          $v0, 0x400($s2)
    ctx->pc = 0x5fb38cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1024)));
    // 0x5fb390: 0x1055000a  beq         $v0, $s5, . + 4 + (0xA << 2)
    ctx->pc = 0x5FB390u;
    {
        const bool branch_taken_0x5fb390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x5FB394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB390u;
        // 0x5fb394: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb390) {
            ctx->pc = 0x5FB3BCu;
            goto label_5fb3bc;
        }
    }
    ctx->pc = 0x5FB398u;
    // 0x5fb398: 0xae550400  sw          $s5, 0x400($s2)
    ctx->pc = 0x5fb398u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1024), GPR_U32(ctx, 21));
    // 0x5fb39c: 0xa6400456  sh          $zero, 0x456($s2)
    ctx->pc = 0x5fb39cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 1110), (uint16_t)GPR_U32(ctx, 0));
    // 0x5fb3a0: 0xa2400458  sb          $zero, 0x458($s2)
    ctx->pc = 0x5fb3a0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1112), (uint8_t)GPR_U32(ctx, 0));
    // 0x5fb3a4: 0x12e00005  beqz        $s7, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FB3A4u;
    {
        const bool branch_taken_0x5fb3a4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FB3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB3A4u;
        // 0x5fb3a8: 0xa2400459  sb          $zero, 0x459($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1113), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb3a4) {
            ctx->pc = 0x5FB3BCu;
            goto label_5fb3bc;
        }
    }
    ctx->pc = 0x5FB3ACu;
    // 0x5fb3ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5fb3acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb3b0: 0xc17ea24  jal         func_5FA890
    ctx->pc = 0x5FB3B0u;
    SET_GPR_U32(ctx, 31, 0x5FB3B8u);
    ctx->pc = 0x5FB3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB3B0u;
    // 0x5fb3b4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FA890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FA890u, 0x5FB3B0u, 0x5FB3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB3B8u;
label_5fb3b8:
    // 0x5fb3b8: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x5fb3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_5fb3bc:
    // 0x5fb3bc: 0x305600ff  andi        $s6, $v0, 0xFF
    ctx->pc = 0x5fb3bcu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5fb3c0: 0x2ec3000b  sltiu       $v1, $s6, 0xB
    ctx->pc = 0x5fb3c0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5fb3c4: 0x1460ff34  bnez        $v1, . + 4 + (-0xCC << 2)
    ctx->pc = 0x5FB3C4u;
    {
        const bool branch_taken_0x5fb3c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FB3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB3C4u;
        // 0x5fb3c8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb3c4) {
            ctx->pc = 0x5FB098u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5fb098;
        }
    }
    ctx->pc = 0x5FB3CCu;
    // 0x5fb3cc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5fb3ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5fb3d0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5fb3d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5fb3d4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x5fb3d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5fb3d8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x5fb3d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5fb3dc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5fb3dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5fb3e0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x5fb3e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5fb3e4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x5fb3e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5fb3e8: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x5fb3e8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5fb3ec: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x5fb3ecu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5fb3f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5fb3f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5fb3f4: 0x3e00008  jr          $ra
    ctx->pc = 0x5FB3F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FB3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB3F4u;
        // 0x5fb3f8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FB3F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FB3FCu;
    // 0x5fb3fc: 0x0  nop
    ctx->pc = 0x5fb3fcu;
    // NOP
}
