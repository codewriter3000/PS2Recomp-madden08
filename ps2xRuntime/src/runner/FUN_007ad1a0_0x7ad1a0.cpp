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

// Function: FUN_007ad1a0
// Address: 0x7ad1a0 - 0x7ad338
void FUN_007ad1a0_0x7ad1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ad1a0_0x7ad1a0");
#endif

    switch (ctx->pc) {
        case 0x7ad1f4u: goto label_7ad1f4;
        case 0x7ad200u: goto label_7ad200;
        case 0x7ad208u: goto label_7ad208;
        case 0x7ad210u: goto label_7ad210;
        case 0x7ad234u: goto label_7ad234;
        case 0x7ad240u: goto label_7ad240;
        case 0x7ad248u: goto label_7ad248;
        case 0x7ad250u: goto label_7ad250;
        case 0x7ad318u: goto label_7ad318;
        default: break;
    }

    ctx->pc = 0x7ad1a0u;

    // 0x7ad1a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7ad1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7ad1a4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7ad1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7ad1a8: 0x9443c630  lhu         $v1, -0x39D0($v0)
    ctx->pc = 0x7ad1a8u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x88C630u));
    // 0x7ad1ac: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x7ad1acu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x7ad1b0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7ad1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7ad1b4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7ad1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7ad1b8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7ad1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7ad1bc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7ad1bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ad1c0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7ad1c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7ad1c4: 0x24e7f1c0  addiu       $a3, $a3, -0xE40
    ctx->pc = 0x7ad1c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294963648));
    // 0x7ad1c8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7ad1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7ad1cc: 0x26510078  addiu       $s1, $s2, 0x78
    ctx->pc = 0x7ad1ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 120));
    // 0x7ad1d0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7ad1d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7ad1d4: 0x26530028  addiu       $s3, $s2, 0x28
    ctx->pc = 0x7ad1d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
    // 0x7ad1d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ad1d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ad1dc: 0x2454fcc0  addiu       $s4, $v0, -0x340
    ctx->pc = 0x7ad1dcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966464));
    // 0x7ad1e0: 0xa6430078  sh          $v1, 0x78($s2)
    ctx->pc = 0x7ad1e0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 120), (uint16_t)GPR_U32(ctx, 3));
    // 0x7ad1e4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7ad1e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ad1e8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7ad1e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ad1ec: 0xc1fd596  jal         func_7F5658
    ctx->pc = 0x7AD1ECu;
    SET_GPR_U32(ctx, 31, 0x7AD1F4u);
    ctx->pc = 0x7AD1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AD1ECu;
    // 0x7ad1f0: 0x3064ffff  andi        $a0, $v1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5658u, 0x7AD1ECu, 0x7AD1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AD1F4u;
label_7ad1f4:
    // 0x7ad1f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7ad1f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ad1f8: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x7AD1F8u;
    SET_GPR_U32(ctx, 31, 0x7AD200u);
    ctx->pc = 0x7AD1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AD1F8u;
    // 0x7ad1fc: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x7AD1F8u, 0x7AD200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AD200u;
label_7ad200:
    // 0x7ad200: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x7AD200u;
    SET_GPR_U32(ctx, 31, 0x7AD208u);
    ctx->pc = 0x7AD204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AD200u;
    // 0x7ad204: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x7AD200u, 0x7AD208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AD208u;
label_7ad208:
    // 0x7ad208: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x7AD208u;
    SET_GPR_U32(ctx, 31, 0x7AD210u);
    ctx->pc = 0x7AD20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AD208u;
    // 0x7ad20c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x7AD208u, 0x7AD210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AD210u;
label_7ad210:
    // 0x7ad210: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7ad210u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ad214: 0x8e42003c  lw          $v0, 0x3C($s2)
    ctx->pc = 0x7ad214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
    // 0x7ad218: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x7AD218u;
    {
        const bool branch_taken_0x7ad218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AD21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD218u;
        // 0x7ad21c: 0x3c070091  lui         $a3, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ad218) {
            ctx->pc = 0x7AD2BCu;
            goto label_7ad2bc;
        }
    }
    ctx->pc = 0x7AD220u;
    // 0x7ad220: 0x96440078  lhu         $a0, 0x78($s2)
    ctx->pc = 0x7ad220u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 120)));
    // 0x7ad224: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7ad224u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ad228: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7ad228u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ad22c: 0xc1fdb50  jal         func_7F6D40
    ctx->pc = 0x7AD22Cu;
    SET_GPR_U32(ctx, 31, 0x7AD234u);
    ctx->pc = 0x7AD230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AD22Cu;
    // 0x7ad230: 0x24e7f1c8  addiu       $a3, $a3, -0xE38 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294963656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6D40u, 0x7AD22Cu, 0x7AD234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AD234u;
label_7ad234:
    // 0x7ad234: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7ad234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ad238: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x7AD238u;
    SET_GPR_U32(ctx, 31, 0x7AD240u);
    ctx->pc = 0x7AD23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AD238u;
    // 0x7ad23c: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x7AD238u, 0x7AD240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AD240u;
label_7ad240:
    // 0x7ad240: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x7AD240u;
    SET_GPR_U32(ctx, 31, 0x7AD248u);
    ctx->pc = 0x7AD244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AD240u;
    // 0x7ad244: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x7AD240u, 0x7AD248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AD248u;
label_7ad248:
    // 0x7ad248: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x7AD248u;
    SET_GPR_U32(ctx, 31, 0x7AD250u);
    ctx->pc = 0x7AD24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AD248u;
    // 0x7ad24c: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x7AD248u, 0x7AD250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AD250u;
label_7ad250:
    // 0x7ad250: 0x92040004  lbu         $a0, 0x4($s0)
    ctx->pc = 0x7ad250u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7ad254: 0x34088000  ori         $t0, $zero, 0x8000
    ctx->pc = 0x7ad254u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7ad258: 0x844f8  dsll        $t0, $t0, 19
    ctx->pc = 0x7ad258u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 19);
    // 0x7ad25c: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x7ad25cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ad260: 0x92050005  lbu         $a1, 0x5($s0)
    ctx->pc = 0x7ad260u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x7ad264: 0x423b8  dsll        $a0, $a0, 14
    ctx->pc = 0x7ad264u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 14);
    // 0x7ad268: 0x92060006  lbu         $a2, 0x6($s0)
    ctx->pc = 0x7ad268u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7ad26c: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x7ad26cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x7ad270: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x7ad270u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7ad274: 0x52d38  dsll        $a1, $a1, 20
    ctx->pc = 0x7ad274u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 20);
    // 0x7ad278: 0x92070007  lbu         $a3, 0x7($s0)
    ctx->pc = 0x7ad278u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x7ad27c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x7ad27cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x7ad280: 0x636b8  dsll        $a2, $a2, 26
    ctx->pc = 0x7ad280u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 26);
    // 0x7ad284: 0x90450005  lbu         $a1, 0x5($v0)
    ctx->pc = 0x7ad284u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x7ad288: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x7ad288u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x7ad28c: 0x73fb8  dsll        $a3, $a3, 30
    ctx->pc = 0x7ad28cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 30);
    // 0x7ad290: 0x4217c  dsll32      $a0, $a0, 5
    ctx->pc = 0x7ad290u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 5));
    // 0x7ad294: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x7ad294u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x7ad298: 0x882025  or          $a0, $a0, $t0
    ctx->pc = 0x7ad298u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 8));
    // 0x7ad29c: 0x52cfc  dsll32      $a1, $a1, 19
    ctx->pc = 0x7ad29cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 19));
    // 0x7ad2a0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x7ad2a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x7ad2a4: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x7ad2a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7ad2a8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x7ad2a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x7ad2ac: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x7ad2acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x7ad2b0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x7ad2b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x7ad2b4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x7AD2B4u;
    {
        const bool branch_taken_0x7ad2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AD2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD2B4u;
        // 0x7ad2b8: 0xfe230010  sd          $v1, 0x10($s1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 17), 16), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ad2b4) {
            ctx->pc = 0x7AD310u;
            goto label_7ad310;
        }
    }
    ctx->pc = 0x7AD2BCu;
label_7ad2bc:
    // 0x7ad2bc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7ad2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7ad2c0: 0x3c078000  lui         $a3, 0x8000
    ctx->pc = 0x7ad2c0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32768 << 16));
    // 0x7ad2c4: 0x34e70004  ori         $a3, $a3, 0x4
    ctx->pc = 0x7ad2c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)4);
    // 0x7ad2c8: 0x7383c  dsll32      $a3, $a3, 0
    ctx->pc = 0x7ad2c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 0));
    // 0x7ad2cc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7ad2ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7ad2d0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x7ad2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x7ad2d4: 0x92030004  lbu         $v1, 0x4($s0)
    ctx->pc = 0x7ad2d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7ad2d8: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x7ad2d8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ad2dc: 0x92040005  lbu         $a0, 0x5($s0)
    ctx->pc = 0x7ad2dcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x7ad2e0: 0x31bb8  dsll        $v1, $v1, 14
    ctx->pc = 0x7ad2e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 14);
    // 0x7ad2e4: 0x92050006  lbu         $a1, 0x6($s0)
    ctx->pc = 0x7ad2e4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7ad2e8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7ad2e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7ad2ec: 0x92060007  lbu         $a2, 0x7($s0)
    ctx->pc = 0x7ad2ecu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x7ad2f0: 0x42538  dsll        $a0, $a0, 20
    ctx->pc = 0x7ad2f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 20);
    // 0x7ad2f4: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x7ad2f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x7ad2f8: 0x52eb8  dsll        $a1, $a1, 26
    ctx->pc = 0x7ad2f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 26);
    // 0x7ad2fc: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x7ad2fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x7ad300: 0x637b8  dsll        $a2, $a2, 30
    ctx->pc = 0x7ad300u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 30);
    // 0x7ad304: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x7ad304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x7ad308: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x7ad308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x7ad30c: 0xfe220010  sd          $v0, 0x10($s1)
    ctx->pc = 0x7ad30cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 16), GPR_U64(ctx, 2));
label_7ad310:
    // 0x7ad310: 0xc1eb3e8  jal         func_7ACFA0
    ctx->pc = 0x7AD310u;
    SET_GPR_U32(ctx, 31, 0x7AD318u);
    ctx->pc = 0x7AD314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AD310u;
    // 0x7ad314: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ACFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ACFA0u, 0x7AD310u, 0x7AD318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AD318u;
label_7ad318:
    // 0x7ad318: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7ad318u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7ad31c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7ad31cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ad320: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7ad320u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ad324: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7ad324u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ad328: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7ad328u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ad32c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ad32cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ad330: 0x3e00008  jr          $ra
    ctx->pc = 0x7AD330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AD334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD330u;
        // 0x7ad334: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AD330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AD338u;
}
