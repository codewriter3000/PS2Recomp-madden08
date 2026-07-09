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

// Function: sub_006BE108
// Address: 0x6be108 - 0x6be530
void sub_006BE108_0x6be108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BE108_0x6be108");
#endif

    switch (ctx->pc) {
        case 0x6be158u: goto label_6be158;
        case 0x6be168u: goto label_6be168;
        case 0x6be178u: goto label_6be178;
        case 0x6be180u: goto label_6be180;
        case 0x6be19cu: goto label_6be19c;
        case 0x6be1b8u: goto label_6be1b8;
        case 0x6be1ccu: goto label_6be1cc;
        case 0x6be1dcu: goto label_6be1dc;
        case 0x6be1f0u: goto label_6be1f0;
        case 0x6be200u: goto label_6be200;
        case 0x6be208u: goto label_6be208;
        case 0x6be22cu: goto label_6be22c;
        case 0x6be2b0u: goto label_6be2b0;
        case 0x6be2c4u: goto label_6be2c4;
        case 0x6be2d8u: goto label_6be2d8;
        case 0x6be2f0u: goto label_6be2f0;
        case 0x6be308u: goto label_6be308;
        case 0x6be318u: goto label_6be318;
        case 0x6be328u: goto label_6be328;
        case 0x6be340u: goto label_6be340;
        case 0x6be35cu: goto label_6be35c;
        case 0x6be36cu: goto label_6be36c;
        case 0x6be37cu: goto label_6be37c;
        case 0x6be394u: goto label_6be394;
        case 0x6be3a8u: goto label_6be3a8;
        case 0x6be3b8u: goto label_6be3b8;
        case 0x6be3c0u: goto label_6be3c0;
        case 0x6be3e4u: goto label_6be3e4;
        case 0x6be400u: goto label_6be400;
        case 0x6be418u: goto label_6be418;
        case 0x6be42cu: goto label_6be42c;
        case 0x6be448u: goto label_6be448;
        case 0x6be4d0u: goto label_6be4d0;
        default: break;
    }

    ctx->pc = 0x6be108u;

    // 0x6be108: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6be108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6be10c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6be10cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6be110: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6be110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6be114: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6be114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6be118: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6be118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6be11c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6be11cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6be120: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6be120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6be124: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6be124u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6be128: 0x2c830020  sltiu       $v1, $a0, 0x20
    ctx->pc = 0x6be128u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x6be12c: 0x106000f7  beqz        $v1, . + 4 + (0xF7 << 2)
    ctx->pc = 0x6BE12Cu;
    {
        const bool branch_taken_0x6be12c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE12Cu;
        // 0x6be130: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be12c) {
            ctx->pc = 0x6BE50Cu;
            goto label_6be50c;
        }
    }
    ctx->pc = 0x6BE134u;
    // 0x6be134: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6be134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6be138: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6be138u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6be13c: 0x24425520  addiu       $v0, $v0, 0x5520
    ctx->pc = 0x6be13cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21792));
    // 0x6be140: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6be140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6be144: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6be144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6be148: 0x800008  jr          $a0
    ctx->pc = 0x6BE148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6BE150u: goto label_6be150;
            case 0x6BE160u: goto label_6be160;
            case 0x6BE170u: goto label_6be170;
            case 0x6BE188u: goto label_6be188;
            case 0x6BE1ACu: goto label_6be1ac;
            case 0x6BE1C0u: goto label_6be1c0;
            case 0x6BE1D4u: goto label_6be1d4;
            case 0x6BE1F8u: goto label_6be1f8;
            case 0x6BE210u: goto label_6be210;
            case 0x6BE234u: goto label_6be234;
            case 0x6BE288u: goto label_6be288;
            case 0x6BE294u: goto label_6be294;
            case 0x6BE2E0u: goto label_6be2e0;
            case 0x6BE2F8u: goto label_6be2f8;
            case 0x6BE310u: goto label_6be310;
            case 0x6BE320u: goto label_6be320;
            case 0x6BE330u: goto label_6be330;
            case 0x6BE348u: goto label_6be348;
            case 0x6BE364u: goto label_6be364;
            case 0x6BE374u: goto label_6be374;
            case 0x6BE384u: goto label_6be384;
            case 0x6BE39Cu: goto label_6be39c;
            case 0x6BE3B0u: goto label_6be3b0;
            case 0x6BE3C8u: goto label_6be3c8;
            case 0x6BE3ECu: goto label_6be3ec;
            case 0x6BE408u: goto label_6be408;
            case 0x6BE420u: goto label_6be420;
            case 0x6BE434u: goto label_6be434;
            case 0x6BE450u: goto label_6be450;
            case 0x6BE4A8u: goto label_6be4a8;
            case 0x6BE4DCu: goto label_6be4dc;
            case 0x6BE514u: goto label_6be514;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BE148u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6BE150u;
label_6be150:
    // 0x6be150: 0xc1ae418  jal         func_6B9060
    ctx->pc = 0x6BE150u;
    SET_GPR_U32(ctx, 31, 0x6BE158u);
    ctx->pc = 0x6B9060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9060u, 0x6BE150u, 0x6BE158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE158u;
label_6be158:
    // 0x6be158: 0x100000ef  b           . + 4 + (0xEF << 2)
    ctx->pc = 0x6BE158u;
    {
        const bool branch_taken_0x6be158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE158u;
        // 0x6be15c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be158) {
            ctx->pc = 0x6BE518u;
            goto label_6be518;
        }
    }
    ctx->pc = 0x6BE160u;
label_6be160:
    // 0x6be160: 0xc1ae45e  jal         func_6B9178
    ctx->pc = 0x6BE160u;
    SET_GPR_U32(ctx, 31, 0x6BE168u);
    ctx->pc = 0x6B9178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9178u, 0x6BE160u, 0x6BE168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE168u;
label_6be168:
    // 0x6be168: 0x100000eb  b           . + 4 + (0xEB << 2)
    ctx->pc = 0x6BE168u;
    {
        const bool branch_taken_0x6be168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE168u;
        // 0x6be16c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be168) {
            ctx->pc = 0x6BE518u;
            goto label_6be518;
        }
    }
    ctx->pc = 0x6BE170u;
label_6be170:
    // 0x6be170: 0xc1aedb6  jal         func_6BB6D8
    ctx->pc = 0x6BE170u;
    SET_GPR_U32(ctx, 31, 0x6BE178u);
    ctx->pc = 0x6BE174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE170u;
    // 0x6be174: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BB6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BB6D8u, 0x6BE170u, 0x6BE178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE178u;
label_6be178:
    // 0x6be178: 0xc1aef40  jal         func_6BBD00
    ctx->pc = 0x6BE178u;
    SET_GPR_U32(ctx, 31, 0x6BE180u);
    ctx->pc = 0x6BE17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE178u;
    // 0x6be17c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BBD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BBD00u, 0x6BE178u, 0x6BE180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE180u;
label_6be180:
    // 0x6be180: 0x100000e5  b           . + 4 + (0xE5 << 2)
    ctx->pc = 0x6BE180u;
    {
        const bool branch_taken_0x6be180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE180u;
        // 0x6be184: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be180) {
            ctx->pc = 0x6BE518u;
            goto label_6be518;
        }
    }
    ctx->pc = 0x6BE188u;
label_6be188:
    // 0x6be188: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x6be188u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6be18c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6be18cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6be190: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6be190u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6be194: 0xc1aedc4  jal         func_6BB710
    ctx->pc = 0x6BE194u;
    SET_GPR_U32(ctx, 31, 0x6BE19Cu);
    ctx->pc = 0x6BE198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE194u;
    // 0x6be198: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BB710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BB710u, 0x6BE194u, 0x6BE19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE19Cu;
label_6be19c:
    // 0x6be19c: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6be19cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6be1a0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x6be1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x6be1a4: 0x100000db  b           . + 4 + (0xDB << 2)
    ctx->pc = 0x6BE1A4u;
    {
        const bool branch_taken_0x6be1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE1A4u;
        // 0x6be1a8: 0xac62001c  sw          $v0, 0x1C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be1a4) {
            ctx->pc = 0x6BE514u;
            goto label_6be514;
        }
    }
    ctx->pc = 0x6BE1ACu;
label_6be1ac:
    // 0x6be1ac: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6be1acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6be1b0: 0xc1aef80  jal         func_6BBE00
    ctx->pc = 0x6BE1B0u;
    SET_GPR_U32(ctx, 31, 0x6BE1B8u);
    ctx->pc = 0x6BE1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE1B0u;
    // 0x6be1b4: 0xac40c730  sw          $zero, -0x38D0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294952752), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BBE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BBE00u, 0x6BE1B0u, 0x6BE1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE1B8u;
label_6be1b8:
    // 0x6be1b8: 0x100000d6  b           . + 4 + (0xD6 << 2)
    ctx->pc = 0x6BE1B8u;
    {
        const bool branch_taken_0x6be1b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE1B8u;
        // 0x6be1bc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be1b8) {
            ctx->pc = 0x6BE514u;
            goto label_6be514;
        }
    }
    ctx->pc = 0x6BE1C0u;
label_6be1c0:
    // 0x6be1c0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6be1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6be1c4: 0xc1aef6c  jal         func_6BBDB0
    ctx->pc = 0x6BE1C4u;
    SET_GPR_U32(ctx, 31, 0x6BE1CCu);
    ctx->pc = 0x6BE1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE1C4u;
    // 0x6be1c8: 0xac40c734  sw          $zero, -0x38CC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294952756), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BBDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BBDB0u, 0x6BE1C4u, 0x6BE1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE1CCu;
label_6be1cc:
    // 0x6be1cc: 0x100000d1  b           . + 4 + (0xD1 << 2)
    ctx->pc = 0x6BE1CCu;
    {
        const bool branch_taken_0x6be1cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE1CCu;
        // 0x6be1d0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be1cc) {
            ctx->pc = 0x6BE514u;
            goto label_6be514;
        }
    }
    ctx->pc = 0x6BE1D4u;
label_6be1d4:
    // 0x6be1d4: 0xc1aedb6  jal         func_6BB6D8
    ctx->pc = 0x6BE1D4u;
    SET_GPR_U32(ctx, 31, 0x6BE1DCu);
    ctx->pc = 0x6BE1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE1D4u;
    // 0x6be1d8: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BB6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BB6D8u, 0x6BE1D4u, 0x6BE1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE1DCu;
label_6be1dc:
    // 0x6be1dc: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x6be1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x6be1e0: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x6be1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6be1e4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6be1e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6be1e8: 0xc1af032  jal         func_6BC0C8
    ctx->pc = 0x6BE1E8u;
    SET_GPR_U32(ctx, 31, 0x6BE1F0u);
    ctx->pc = 0x6BE1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE1E8u;
    // 0x6be1ec: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BC0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BC0C8u, 0x6BE1E8u, 0x6BE1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE1F0u;
label_6be1f0:
    // 0x6be1f0: 0x100000c9  b           . + 4 + (0xC9 << 2)
    ctx->pc = 0x6BE1F0u;
    {
        const bool branch_taken_0x6be1f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE1F0u;
        // 0x6be1f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be1f0) {
            ctx->pc = 0x6BE518u;
            goto label_6be518;
        }
    }
    ctx->pc = 0x6BE1F8u;
label_6be1f8:
    // 0x6be1f8: 0xc1aedb6  jal         func_6BB6D8
    ctx->pc = 0x6BE1F8u;
    SET_GPR_U32(ctx, 31, 0x6BE200u);
    ctx->pc = 0x6BE1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE1F8u;
    // 0x6be1fc: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BB6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BB6D8u, 0x6BE1F8u, 0x6BE200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE200u;
label_6be200:
    // 0x6be200: 0xc1af17c  jal         func_6BC5F0
    ctx->pc = 0x6BE200u;
    SET_GPR_U32(ctx, 31, 0x6BE208u);
    ctx->pc = 0x6BE204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE200u;
    // 0x6be204: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BC5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BC5F0u, 0x6BE200u, 0x6BE208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE208u;
label_6be208:
    // 0x6be208: 0x100000c2  b           . + 4 + (0xC2 << 2)
    ctx->pc = 0x6BE208u;
    {
        const bool branch_taken_0x6be208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE208u;
        // 0x6be20c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be208) {
            ctx->pc = 0x6BE514u;
            goto label_6be514;
        }
    }
    ctx->pc = 0x6BE210u;
label_6be210:
    // 0x6be210: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6be210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6be214: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6be214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6be218: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x6be218u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6be21c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6be21cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6be220: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x6be220u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x6be224: 0xc1af0fa  jal         func_6BC3E8
    ctx->pc = 0x6BE224u;
    SET_GPR_U32(ctx, 31, 0x6BE22Cu);
    ctx->pc = 0x6BE228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE224u;
    // 0x6be228: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BC3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BC3E8u, 0x6BE224u, 0x6BE22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE22Cu;
label_6be22c:
    // 0x6be22c: 0x100000ba  b           . + 4 + (0xBA << 2)
    ctx->pc = 0x6BE22Cu;
    {
        const bool branch_taken_0x6be22c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE22Cu;
        // 0x6be230: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be22c) {
            ctx->pc = 0x6BE518u;
            goto label_6be518;
        }
    }
    ctx->pc = 0x6BE234u;
label_6be234:
    // 0x6be234: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6be234u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6be238: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6be238u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6be23c: 0x8c65c730  lw          $a1, -0x38D0($v1)
    ctx->pc = 0x6be23cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x86C730u));
    // 0x6be240: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6be240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6be244: 0x2463c730  addiu       $v1, $v1, -0x38D0
    ctx->pc = 0x6be244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952752));
    // 0x6be248: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6be248u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6be24c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6be24cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6be250: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x6be250u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
    // 0x6be254: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6be254u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6be258: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x6be258u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6be25c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6be25cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6be260: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6be260u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6be264: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6be264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6be268: 0xac450008  sw          $a1, 0x8($v0)
    ctx->pc = 0x6be268u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 5));
    // 0x6be26c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6be26cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6be270: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x6be270u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6be274: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6be274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6be278: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6be278u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6be27c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6be27cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6be280: 0x100000a4  b           . + 4 + (0xA4 << 2)
    ctx->pc = 0x6BE280u;
    {
        const bool branch_taken_0x6be280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE280u;
        // 0x6be284: 0xac45000c  sw          $a1, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be280) {
            ctx->pc = 0x6BE514u;
            goto label_6be514;
        }
    }
    ctx->pc = 0x6BE288u;
label_6be288:
    // 0x6be288: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6be288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6be28c: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x6BE28Cu;
    {
        const bool branch_taken_0x6be28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE28Cu;
        // 0x6be290: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be28c) {
            ctx->pc = 0x6BE518u;
            goto label_6be518;
        }
    }
    ctx->pc = 0x6BE294u;
label_6be294:
    // 0x6be294: 0x8f90b990  lw          $s0, -0x4670($gp)
    ctx->pc = 0x6be294u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6be298: 0x24030025  addiu       $v1, $zero, 0x25
    ctx->pc = 0x6be298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x6be29c: 0x82023976  lb          $v0, 0x3976($s0)
    ctx->pc = 0x6be29cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 14710)));
    // 0x6be2a0: 0x54430009  bnel        $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6BE2A0u;
    {
        const bool branch_taken_0x6be2a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6be2a0) {
            ctx->pc = 0x6BE2A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BE2A0u;
            // 0x6be2a4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BE2C8u;
            goto label_6be2c8;
        }
    }
    ctx->pc = 0x6BE2A8u;
    // 0x6be2a8: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6BE2A8u;
    SET_GPR_U32(ctx, 31, 0x6BE2B0u);
    ctx->pc = 0x6BE2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE2A8u;
    // 0x6be2ac: 0x26103976  addiu       $s0, $s0, 0x3976 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14710));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6BE2A8u, 0x6BE2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE2B0u;
label_6be2b0:
    // 0x6be2b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6be2b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6be2b4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6be2b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6be2b8: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x6be2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x6be2bc: 0xc16d74c  jal         func_5B5D30
    ctx->pc = 0x6BE2BCu;
    SET_GPR_U32(ctx, 31, 0x6BE2C4u);
    ctx->pc = 0x6BE2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE2BCu;
    // 0x6be2c0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B5D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B5D30u, 0x6BE2BCu, 0x6BE2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE2C4u;
label_6be2c4:
    // 0x6be2c4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x6be2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_6be2c8:
    // 0x6be2c8: 0x8f85b990  lw          $a1, -0x4670($gp)
    ctx->pc = 0x6be2c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6be2cc: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x6be2ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6be2d0: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6BE2D0u;
    SET_GPR_U32(ctx, 31, 0x6BE2D8u);
    ctx->pc = 0x6BE2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE2D0u;
    // 0x6be2d4: 0x24a53976  addiu       $a1, $a1, 0x3976 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14710));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6BE2D0u, 0x6BE2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE2D8u;
label_6be2d8:
    // 0x6be2d8: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x6BE2D8u;
    {
        const bool branch_taken_0x6be2d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE2D8u;
        // 0x6be2dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be2d8) {
            ctx->pc = 0x6BE518u;
            goto label_6be518;
        }
    }
    ctx->pc = 0x6BE2E0u;
label_6be2e0:
    // 0x6be2e0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x6be2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6be2e4: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x6be2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6be2e8: 0xc1af382  jal         func_6BCE08
    ctx->pc = 0x6BE2E8u;
    SET_GPR_U32(ctx, 31, 0x6BE2F0u);
    ctx->pc = 0x6BE2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE2E8u;
    // 0x6be2ec: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BCE08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BCE08u, 0x6BE2E8u, 0x6BE2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE2F0u;
label_6be2f0:
    // 0x6be2f0: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x6BE2F0u;
    {
        const bool branch_taken_0x6be2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE2F0u;
        // 0x6be2f4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be2f0) {
            ctx->pc = 0x6BE514u;
            goto label_6be514;
        }
    }
    ctx->pc = 0x6BE2F8u;
label_6be2f8:
    // 0x6be2f8: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x6be2f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x6be2fc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6be2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6be300: 0xc1af32c  jal         func_6BCCB0
    ctx->pc = 0x6BE300u;
    SET_GPR_U32(ctx, 31, 0x6BE308u);
    ctx->pc = 0x6BE304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE300u;
    // 0x6be304: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BCCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BCCB0u, 0x6BE300u, 0x6BE308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE308u;
label_6be308:
    // 0x6be308: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x6BE308u;
    {
        const bool branch_taken_0x6be308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE308u;
        // 0x6be30c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be308) {
            ctx->pc = 0x6BE518u;
            goto label_6be518;
        }
    }
    ctx->pc = 0x6BE310u;
label_6be310:
    // 0x6be310: 0xc1af116  jal         func_6BC458
    ctx->pc = 0x6BE310u;
    SET_GPR_U32(ctx, 31, 0x6BE318u);
    ctx->pc = 0x6BC458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BC458u, 0x6BE310u, 0x6BE318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE318u;
label_6be318:
    // 0x6be318: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x6BE318u;
    {
        const bool branch_taken_0x6be318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE318u;
        // 0x6be31c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be318) {
            ctx->pc = 0x6BE514u;
            goto label_6be514;
        }
    }
    ctx->pc = 0x6BE320u;
label_6be320:
    // 0x6be320: 0xc1af11e  jal         func_6BC478
    ctx->pc = 0x6BE320u;
    SET_GPR_U32(ctx, 31, 0x6BE328u);
    ctx->pc = 0x6BE324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE320u;
    // 0x6be324: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BC478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BC478u, 0x6BE320u, 0x6BE328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE328u;
label_6be328:
    // 0x6be328: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x6BE328u;
    {
        const bool branch_taken_0x6be328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE328u;
        // 0x6be32c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be328) {
            ctx->pc = 0x6BE514u;
            goto label_6be514;
        }
    }
    ctx->pc = 0x6BE330u;
label_6be330:
    // 0x6be330: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6be330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6be334: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6be334u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6be338: 0xc1af124  jal         func_6BC490
    ctx->pc = 0x6BE338u;
    SET_GPR_U32(ctx, 31, 0x6BE340u);
    ctx->pc = 0x6BE33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE338u;
    // 0x6be33c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BC490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BC490u, 0x6BE338u, 0x6BE340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE340u;
label_6be340:
    // 0x6be340: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x6BE340u;
    {
        const bool branch_taken_0x6be340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE340u;
        // 0x6be344: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be340) {
            ctx->pc = 0x6BE518u;
            goto label_6be518;
        }
    }
    ctx->pc = 0x6BE348u;
label_6be348:
    // 0x6be348: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x6be348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x6be34c: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x6be34cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6be350: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x6be350u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6be354: 0xc1af136  jal         func_6BC4D8
    ctx->pc = 0x6BE354u;
    SET_GPR_U32(ctx, 31, 0x6BE35Cu);
    ctx->pc = 0x6BE358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE354u;
    // 0x6be358: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BC4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BC4D8u, 0x6BE354u, 0x6BE35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE35Cu;
label_6be35c:
    // 0x6be35c: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x6BE35Cu;
    {
        const bool branch_taken_0x6be35c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE35Cu;
        // 0x6be360: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be35c) {
            ctx->pc = 0x6BE518u;
            goto label_6be518;
        }
    }
    ctx->pc = 0x6BE364u;
label_6be364:
    // 0x6be364: 0xc1af3aa  jal         func_6BCEA8
    ctx->pc = 0x6BE364u;
    SET_GPR_U32(ctx, 31, 0x6BE36Cu);
    ctx->pc = 0x6BCEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BCEA8u, 0x6BE364u, 0x6BE36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE36Cu;
label_6be36c:
    // 0x6be36c: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x6BE36Cu;
    {
        const bool branch_taken_0x6be36c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE36Cu;
        // 0x6be370: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be36c) {
            ctx->pc = 0x6BE518u;
            goto label_6be518;
        }
    }
    ctx->pc = 0x6BE374u;
label_6be374:
    // 0x6be374: 0xc1af40e  jal         func_6BD038
    ctx->pc = 0x6BE374u;
    SET_GPR_U32(ctx, 31, 0x6BE37Cu);
    ctx->pc = 0x6BD038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BD038u, 0x6BE374u, 0x6BE37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE37Cu;
label_6be37c:
    // 0x6be37c: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x6BE37Cu;
    {
        const bool branch_taken_0x6be37c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE37Cu;
        // 0x6be380: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be37c) {
            ctx->pc = 0x6BE514u;
            goto label_6be514;
        }
    }
    ctx->pc = 0x6BE384u;
label_6be384:
    // 0x6be384: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6be384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6be388: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6be388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6be38c: 0xc1af4c2  jal         func_6BD308
    ctx->pc = 0x6BE38Cu;
    SET_GPR_U32(ctx, 31, 0x6BE394u);
    ctx->pc = 0x6BE390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE38Cu;
    // 0x6be390: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BD308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BD308u, 0x6BE38Cu, 0x6BE394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE394u;
label_6be394:
    // 0x6be394: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x6BE394u;
    {
        const bool branch_taken_0x6be394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE394u;
        // 0x6be398: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be394) {
            ctx->pc = 0x6BE514u;
            goto label_6be514;
        }
    }
    ctx->pc = 0x6BE39Cu;
label_6be39c:
    // 0x6be39c: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x6be39cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6be3a0: 0xc1af618  jal         func_6BD860
    ctx->pc = 0x6BE3A0u;
    SET_GPR_U32(ctx, 31, 0x6BE3A8u);
    ctx->pc = 0x6BE3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE3A0u;
    // 0x6be3a4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BD860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BD860u, 0x6BE3A0u, 0x6BE3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE3A8u;
label_6be3a8:
    // 0x6be3a8: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x6BE3A8u;
    {
        const bool branch_taken_0x6be3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE3A8u;
        // 0x6be3ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be3a8) {
            ctx->pc = 0x6BE514u;
            goto label_6be514;
        }
    }
    ctx->pc = 0x6BE3B0u;
label_6be3b0:
    // 0x6be3b0: 0xc1aedb6  jal         func_6BB6D8
    ctx->pc = 0x6BE3B0u;
    SET_GPR_U32(ctx, 31, 0x6BE3B8u);
    ctx->pc = 0x6BE3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE3B0u;
    // 0x6be3b4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BB6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BB6D8u, 0x6BE3B0u, 0x6BE3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE3B8u;
label_6be3b8:
    // 0x6be3b8: 0xc1af644  jal         func_6BD910
    ctx->pc = 0x6BE3B8u;
    SET_GPR_U32(ctx, 31, 0x6BE3C0u);
    ctx->pc = 0x6BE3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE3B8u;
    // 0x6be3bc: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BD910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BD910u, 0x6BE3B8u, 0x6BE3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE3C0u;
label_6be3c0:
    // 0x6be3c0: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x6BE3C0u;
    {
        const bool branch_taken_0x6be3c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE3C0u;
        // 0x6be3c4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be3c0) {
            ctx->pc = 0x6BE514u;
            goto label_6be514;
        }
    }
    ctx->pc = 0x6BE3C8u;
label_6be3c8:
    // 0x6be3c8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6be3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6be3cc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6be3ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6be3d0: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x6be3d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6be3d4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6be3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6be3d8: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x6be3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x6be3dc: 0xc1af6ca  jal         func_6BDB28
    ctx->pc = 0x6BE3DCu;
    SET_GPR_U32(ctx, 31, 0x6BE3E4u);
    ctx->pc = 0x6BE3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE3DCu;
    // 0x6be3e0: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BDB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BDB28u, 0x6BE3DCu, 0x6BE3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE3E4u;
label_6be3e4:
    // 0x6be3e4: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x6BE3E4u;
    {
        const bool branch_taken_0x6be3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE3E4u;
        // 0x6be3e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be3e4) {
            ctx->pc = 0x6BE518u;
            goto label_6be518;
        }
    }
    ctx->pc = 0x6BE3ECu;
label_6be3ec:
    // 0x6be3ec: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6be3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6be3f0: 0xc62d0008  lwc1        $f13, 0x8($s1)
    ctx->pc = 0x6be3f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x6be3f4: 0xc62c0004  lwc1        $f12, 0x4($s1)
    ctx->pc = 0x6be3f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6be3f8: 0xc1af734  jal         func_6BDCD0
    ctx->pc = 0x6BE3F8u;
    SET_GPR_U32(ctx, 31, 0x6BE400u);
    ctx->pc = 0x6BE3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE3F8u;
    // 0x6be3fc: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BDCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BDCD0u, 0x6BE3F8u, 0x6BE400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE400u;
label_6be400:
    // 0x6be400: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x6BE400u;
    {
        const bool branch_taken_0x6be400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE400u;
        // 0x6be404: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be400) {
            ctx->pc = 0x6BE518u;
            goto label_6be518;
        }
    }
    ctx->pc = 0x6BE408u;
label_6be408:
    // 0x6be408: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x6be408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6be40c: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6be40cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6be410: 0xc1af796  jal         func_6BDE58
    ctx->pc = 0x6BE410u;
    SET_GPR_U32(ctx, 31, 0x6BE418u);
    ctx->pc = 0x6BE414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE410u;
    // 0x6be414: 0xac43001c  sw          $v1, 0x1C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BDE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BDE58u, 0x6BE410u, 0x6BE418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE418u;
label_6be418:
    // 0x6be418: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x6BE418u;
    {
        const bool branch_taken_0x6be418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE418u;
        // 0x6be41c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be418) {
            ctx->pc = 0x6BE514u;
            goto label_6be514;
        }
    }
    ctx->pc = 0x6BE420u;
label_6be420:
    // 0x6be420: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6be420u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6be424: 0xc1af76c  jal         func_6BDDB0
    ctx->pc = 0x6BE424u;
    SET_GPR_U32(ctx, 31, 0x6BE42Cu);
    ctx->pc = 0x6BE428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE424u;
    // 0x6be428: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BDDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BDDB0u, 0x6BE424u, 0x6BE42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE42Cu;
label_6be42c:
    // 0x6be42c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x6BE42Cu;
    {
        const bool branch_taken_0x6be42c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE42Cu;
        // 0x6be430: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be42c) {
            ctx->pc = 0x6BE518u;
            goto label_6be518;
        }
    }
    ctx->pc = 0x6BE434u;
label_6be434:
    // 0x6be434: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6be434u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6be438: 0xc62d0008  lwc1        $f13, 0x8($s1)
    ctx->pc = 0x6be438u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x6be43c: 0xc62c0004  lwc1        $f12, 0x4($s1)
    ctx->pc = 0x6be43cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6be440: 0xc1af746  jal         func_6BDD18
    ctx->pc = 0x6BE440u;
    SET_GPR_U32(ctx, 31, 0x6BE448u);
    ctx->pc = 0x6BE444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE440u;
    // 0x6be444: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BDD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BDD18u, 0x6BE440u, 0x6BE448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE448u;
label_6be448:
    // 0x6be448: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x6BE448u;
    {
        const bool branch_taken_0x6be448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE448u;
        // 0x6be44c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be448) {
            ctx->pc = 0x6BE514u;
            goto label_6be514;
        }
    }
    ctx->pc = 0x6BE450u;
label_6be450:
    // 0x6be450: 0x8f84b990  lw          $a0, -0x4670($gp)
    ctx->pc = 0x6be450u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6be454: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x6be454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6be458: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6be458u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6be45c: 0x8c821ef4  lw          $v0, 0x1EF4($a0)
    ctx->pc = 0x6be45cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7924)));
    // 0x6be460: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6be460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6be464: 0x451818  mult        $v1, $v0, $a1
    ctx->pc = 0x6be464u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6be468: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x6be468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6be46c: 0x90431f09  lbu         $v1, 0x1F09($v0)
    ctx->pc = 0x6be46cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7945)));
    // 0x6be470: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x6be470u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x6be474: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x6be474u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6be478: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6BE478u;
    {
        const bool branch_taken_0x6be478 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BE47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE478u;
        // 0x6be47c: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be478) {
            ctx->pc = 0x6BE49Cu;
            goto label_6be49c;
        }
    }
    ctx->pc = 0x6BE480u;
    // 0x6be480: 0x8c821ef4  lw          $v0, 0x1EF4($a0)
    ctx->pc = 0x6be480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7924)));
    // 0x6be484: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6be484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6be488: 0x451818  mult        $v1, $v0, $a1
    ctx->pc = 0x6be488u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6be48c: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x6be48cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6be490: 0x90431f09  lbu         $v1, 0x1F09($v0)
    ctx->pc = 0x6be490u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7945)));
    // 0x6be494: 0x5460001f  bnel        $v1, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x6BE494u;
    {
        const bool branch_taken_0x6be494 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6be494) {
            ctx->pc = 0x6BE498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BE494u;
            // 0x6be498: 0xae060000  sw          $a2, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BE514u;
            goto label_6be514;
        }
    }
    ctx->pc = 0x6BE49Cu;
label_6be49c:
    // 0x6be49c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6be49cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6be4a0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x6BE4A0u;
    {
        const bool branch_taken_0x6be4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE4A0u;
        // 0x6be4a4: 0xae060000  sw          $a2, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be4a0) {
            ctx->pc = 0x6BE514u;
            goto label_6be514;
        }
    }
    ctx->pc = 0x6BE4A8u;
label_6be4a8:
    // 0x6be4a8: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6be4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6be4ac: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x6be4acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6be4b0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6be4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6be4b4: 0x8c622130  lw          $v0, 0x2130($v1)
    ctx->pc = 0x6be4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8496)));
    // 0x6be4b8: 0x24a591c0  addiu       $a1, $a1, -0x6E40
    ctx->pc = 0x6be4b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939072));
    // 0x6be4bc: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x6be4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x6be4c0: 0x443018  mult        $a2, $v0, $a0
    ctx->pc = 0x6be4c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x6be4c4: 0xc31021  addu        $v0, $a2, $v1
    ctx->pc = 0x6be4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x6be4c8: 0xc1eb982  jal         func_7AE608
    ctx->pc = 0x6BE4C8u;
    SET_GPR_U32(ctx, 31, 0x6BE4D0u);
    ctx->pc = 0x6BE4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE4C8u;
    // 0x6be4cc: 0x8c4420b8  lw          $a0, 0x20B8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8376)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE608u, 0x6BE4C8u, 0x6BE4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE4D0u;
label_6be4d0:
    // 0x6be4d0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6be4d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6be4d4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6BE4D4u;
    {
        const bool branch_taken_0x6be4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE4D4u;
        // 0x6be4d8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be4d4) {
            ctx->pc = 0x6BE514u;
            goto label_6be514;
        }
    }
    ctx->pc = 0x6BE4DCu;
label_6be4dc:
    // 0x6be4dc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x6be4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6be4e0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6be4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6be4e4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6be4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6be4e8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6be4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6be4ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6be4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6be4f0: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x6be4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x6be4f4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x6be4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6be4f8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6be4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6be4fc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6be4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6be500: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6be500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6be504: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6BE504u;
    {
        const bool branch_taken_0x6be504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE504u;
        // 0x6be508: 0xac440008  sw          $a0, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be504) {
            ctx->pc = 0x6BE514u;
            goto label_6be514;
        }
    }
    ctx->pc = 0x6BE50Cu;
label_6be50c:
    // 0x6be50c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6BE50Cu;
    {
        const bool branch_taken_0x6be50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE50Cu;
        // 0x6be510: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be50c) {
            ctx->pc = 0x6BE518u;
            goto label_6be518;
        }
    }
    ctx->pc = 0x6BE514u;
label_6be514:
    // 0x6be514: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6be514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6be518:
    // 0x6be518: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6be518u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6be51c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6be51cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6be520: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6be520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6be524: 0x3e00008  jr          $ra
    ctx->pc = 0x6BE524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BE528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE524u;
        // 0x6be528: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BE524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BE52Cu;
    // 0x6be52c: 0x0  nop
    ctx->pc = 0x6be52cu;
    // NOP
}
