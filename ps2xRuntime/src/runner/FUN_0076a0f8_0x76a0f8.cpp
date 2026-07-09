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

// Function: FUN_0076a0f8
// Address: 0x76a0f8 - 0x76a2a0
void FUN_0076a0f8_0x76a0f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076a0f8_0x76a0f8");
#endif

    switch (ctx->pc) {
        case 0x76a120u: goto label_76a120;
        case 0x76a128u: goto label_76a128;
        case 0x76a148u: goto label_76a148;
        case 0x76a154u: goto label_76a154;
        case 0x76a15cu: goto label_76a15c;
        case 0x76a17cu: goto label_76a17c;
        case 0x76a188u: goto label_76a188;
        case 0x76a190u: goto label_76a190;
        case 0x76a1acu: goto label_76a1ac;
        case 0x76a1b8u: goto label_76a1b8;
        case 0x76a228u: goto label_76a228;
        case 0x76a27cu: goto label_76a27c;
        case 0x76a288u: goto label_76a288;
        default: break;
    }

    ctx->pc = 0x76a0f8u;

    // 0x76a0f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x76a0f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x76a0fc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x76a0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x76a100: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x76a100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76a104: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x76a104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x76a108: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x76a108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x76a10c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x76a10cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76a110: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x76a110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x76a114: 0x26320010  addiu       $s2, $s1, 0x10
    ctx->pc = 0x76a114u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x76a118: 0xc1f86ae  jal         func_7E1AB8
    ctx->pc = 0x76A118u;
    SET_GPR_U32(ctx, 31, 0x76A120u);
    ctx->pc = 0x76A11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76A118u;
    // 0x76a11c: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1AB8u, 0x76A118u, 0x76A120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A120u;
label_76a120:
    // 0x76a120: 0xc1f89a0  jal         func_7E2680
    ctx->pc = 0x76A120u;
    SET_GPR_U32(ctx, 31, 0x76A128u);
    ctx->pc = 0x76A124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76A120u;
    // 0x76a124: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2680u, 0x76A120u, 0x76A128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A128u;
label_76a128:
    // 0x76a128: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x76a128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x76a12c: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x76a12cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x76a130: 0x2450e180  addiu       $s0, $v0, -0x1E80
    ctx->pc = 0x76a130u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959488));
    // 0x76a134: 0x24e7a9b8  addiu       $a3, $a3, -0x5648
    ctx->pc = 0x76a134u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294945208));
    // 0x76a138: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x76a138u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76a13c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x76a13cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76a140: 0xc1fd596  jal         func_7F5658
    ctx->pc = 0x76A140u;
    SET_GPR_U32(ctx, 31, 0x76A148u);
    ctx->pc = 0x76A144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76A140u;
    // 0x76a144: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5658u, 0x76A140u, 0x76A148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A148u;
label_76a148:
    // 0x76a148: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x76a148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76a14c: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x76A14Cu;
    SET_GPR_U32(ctx, 31, 0x76A154u);
    ctx->pc = 0x76A150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76A14Cu;
    // 0x76a150: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x76A14Cu, 0x76A154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A154u;
label_76a154:
    // 0x76a154: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x76A154u;
    SET_GPR_U32(ctx, 31, 0x76A15Cu);
    ctx->pc = 0x76A158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76A154u;
    // 0x76a158: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x76A154u, 0x76A15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A15Cu;
label_76a15c:
    // 0x76a15c: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x76a15cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x76a160: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x76A160u;
    {
        const bool branch_taken_0x76a160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76A164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76A160u;
        // 0x76a164: 0x3c070091  lui         $a3, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76a160) {
            ctx->pc = 0x76A190u;
            goto label_76a190;
        }
    }
    ctx->pc = 0x76A168u;
    // 0x76a168: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x76a168u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76a16c: 0x24e7a9c0  addiu       $a3, $a3, -0x5640
    ctx->pc = 0x76a16cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294945216));
    // 0x76a170: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x76a170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76a174: 0xc1fdb50  jal         func_7F6D40
    ctx->pc = 0x76A174u;
    SET_GPR_U32(ctx, 31, 0x76A17Cu);
    ctx->pc = 0x76A178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76A174u;
    // 0x76a178: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6D40u, 0x76A174u, 0x76A17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A17Cu;
label_76a17c:
    // 0x76a17c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x76a17cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76a180: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x76A180u;
    SET_GPR_U32(ctx, 31, 0x76A188u);
    ctx->pc = 0x76A184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76A180u;
    // 0x76a184: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x76A180u, 0x76A188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A188u;
label_76a188:
    // 0x76a188: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x76A188u;
    SET_GPR_U32(ctx, 31, 0x76A190u);
    ctx->pc = 0x76A18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76A188u;
    // 0x76a18c: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x76A188u, 0x76A190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A190u;
label_76a190:
    // 0x76a190: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x76a190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x76a194: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x76a194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x76a198: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x76a198u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x76a19c: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x76A19Cu;
    {
        const bool branch_taken_0x76a19c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x76a19c) {
            ctx->pc = 0x76A220u;
            goto label_76a220;
        }
    }
    ctx->pc = 0x76A1A4u;
    // 0x76a1a4: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x76A1A4u;
    SET_GPR_U32(ctx, 31, 0x76A1ACu);
    ctx->pc = 0x76A1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76A1A4u;
    // 0x76a1a8: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x76A1A4u, 0x76A1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A1ACu;
label_76a1ac:
    // 0x76a1ac: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x76a1acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x76a1b0: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x76A1B0u;
    SET_GPR_U32(ctx, 31, 0x76A1B8u);
    ctx->pc = 0x76A1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76A1B0u;
    // 0x76a1b4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x76A1B0u, 0x76A1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A1B8u;
label_76a1b8:
    // 0x76a1b8: 0x92040004  lbu         $a0, 0x4($s0)
    ctx->pc = 0x76a1b8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x76a1bc: 0x34088000  ori         $t0, $zero, 0x8000
    ctx->pc = 0x76a1bcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x76a1c0: 0x844f8  dsll        $t0, $t0, 19
    ctx->pc = 0x76a1c0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 19);
    // 0x76a1c4: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x76a1c4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x76a1c8: 0x92050005  lbu         $a1, 0x5($s0)
    ctx->pc = 0x76a1c8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x76a1cc: 0x423b8  dsll        $a0, $a0, 14
    ctx->pc = 0x76a1ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 14);
    // 0x76a1d0: 0x92060006  lbu         $a2, 0x6($s0)
    ctx->pc = 0x76a1d0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x76a1d4: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x76a1d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x76a1d8: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x76a1d8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x76a1dc: 0x52d38  dsll        $a1, $a1, 20
    ctx->pc = 0x76a1dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 20);
    // 0x76a1e0: 0x92070007  lbu         $a3, 0x7($s0)
    ctx->pc = 0x76a1e0u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x76a1e4: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x76a1e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x76a1e8: 0x636b8  dsll        $a2, $a2, 26
    ctx->pc = 0x76a1e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 26);
    // 0x76a1ec: 0x90450005  lbu         $a1, 0x5($v0)
    ctx->pc = 0x76a1ecu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x76a1f0: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x76a1f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x76a1f4: 0x73fb8  dsll        $a3, $a3, 30
    ctx->pc = 0x76a1f4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 30);
    // 0x76a1f8: 0x4217c  dsll32      $a0, $a0, 5
    ctx->pc = 0x76a1f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 5));
    // 0x76a1fc: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x76a1fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x76a200: 0x882025  or          $a0, $a0, $t0
    ctx->pc = 0x76a200u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 8));
    // 0x76a204: 0x52cfc  dsll32      $a1, $a1, 19
    ctx->pc = 0x76a204u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 19));
    // 0x76a208: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x76a208u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x76a20c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x76a20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x76a210: 0x217fc  dsll32      $v0, $v0, 31
    ctx->pc = 0x76a210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 31));
    // 0x76a214: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x76a214u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x76a218: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x76A218u;
    {
        const bool branch_taken_0x76a218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76A21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76A218u;
        // 0x76a21c: 0x621825  or          $v1, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76a218) {
            ctx->pc = 0x76A270u;
            goto label_76a270;
        }
    }
    ctx->pc = 0x76A220u;
label_76a220:
    // 0x76a220: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x76A220u;
    SET_GPR_U32(ctx, 31, 0x76A228u);
    ctx->pc = 0x76A224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76A220u;
    // 0x76a224: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x76A220u, 0x76A228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A228u;
label_76a228:
    // 0x76a228: 0x90440004  lbu         $a0, 0x4($v0)
    ctx->pc = 0x76a228u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x76a22c: 0x34088000  ori         $t0, $zero, 0x8000
    ctx->pc = 0x76a22cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x76a230: 0x84778  dsll        $t0, $t0, 29
    ctx->pc = 0x76a230u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 29);
    // 0x76a234: 0x35088000  ori         $t0, $t0, 0x8000
    ctx->pc = 0x76a234u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)32768);
    // 0x76a238: 0x844f8  dsll        $t0, $t0, 19
    ctx->pc = 0x76a238u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 19);
    // 0x76a23c: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x76a23cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x76a240: 0x90450005  lbu         $a1, 0x5($v0)
    ctx->pc = 0x76a240u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x76a244: 0x423b8  dsll        $a0, $a0, 14
    ctx->pc = 0x76a244u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 14);
    // 0x76a248: 0x90460006  lbu         $a2, 0x6($v0)
    ctx->pc = 0x76a248u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x76a24c: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x76a24cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x76a250: 0x90470007  lbu         $a3, 0x7($v0)
    ctx->pc = 0x76a250u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x76a254: 0x52d38  dsll        $a1, $a1, 20
    ctx->pc = 0x76a254u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 20);
    // 0x76a258: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x76a258u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x76a25c: 0x636b8  dsll        $a2, $a2, 26
    ctx->pc = 0x76a25cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 26);
    // 0x76a260: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x76a260u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x76a264: 0x73fb8  dsll        $a3, $a3, 30
    ctx->pc = 0x76a264u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 30);
    // 0x76a268: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x76a268u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x76a26c: 0x681825  or          $v1, $v1, $t0
    ctx->pc = 0x76a26cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
label_76a270:
    // 0x76a270: 0xfe430008  sd          $v1, 0x8($s2)
    ctx->pc = 0x76a270u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 3));
    // 0x76a274: 0xc1f875e  jal         func_7E1D78
    ctx->pc = 0x76A274u;
    SET_GPR_U32(ctx, 31, 0x76A27Cu);
    ctx->pc = 0x76A278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76A274u;
    // 0x76a278: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1D78u, 0x76A274u, 0x76A27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A27Cu;
label_76a27c:
    // 0x76a27c: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x76a27cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x76a280: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x76A280u;
    SET_GPR_U32(ctx, 31, 0x76A288u);
    ctx->pc = 0x76A284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76A280u;
    // 0x76a284: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x76A280u, 0x76A288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A288u;
label_76a288:
    // 0x76a288: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x76a288u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x76a28c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x76a28cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x76a290: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x76a290u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76a294: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x76a294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76a298: 0x3e00008  jr          $ra
    ctx->pc = 0x76A298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76A29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76A298u;
        // 0x76a29c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76A298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76A2A0u;
}
