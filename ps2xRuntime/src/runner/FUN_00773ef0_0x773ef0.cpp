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

// Function: FUN_00773ef0
// Address: 0x773ef0 - 0x774398
void FUN_00773ef0_0x773ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00773ef0_0x773ef0");
#endif

    switch (ctx->pc) {
        case 0x773f64u: goto label_773f64;
        case 0x773f70u: goto label_773f70;
        case 0x773f7cu: goto label_773f7c;
        case 0x773f88u: goto label_773f88;
        case 0x773f94u: goto label_773f94;
        case 0x773fa0u: goto label_773fa0;
        case 0x773facu: goto label_773fac;
        case 0x773fb8u: goto label_773fb8;
        case 0x773fc4u: goto label_773fc4;
        case 0x773fd4u: goto label_773fd4;
        case 0x773fecu: goto label_773fec;
        case 0x773ffcu: goto label_773ffc;
        case 0x77400cu: goto label_77400c;
        case 0x774030u: goto label_774030;
        case 0x774054u: goto label_774054;
        case 0x77408cu: goto label_77408c;
        case 0x7740b0u: goto label_7740b0;
        case 0x7740d4u: goto label_7740d4;
        case 0x7740f0u: goto label_7740f0;
        case 0x77410cu: goto label_77410c;
        case 0x774130u: goto label_774130;
        case 0x774154u: goto label_774154;
        case 0x77416cu: goto label_77416c;
        case 0x774190u: goto label_774190;
        case 0x7741b4u: goto label_7741b4;
        case 0x7741d0u: goto label_7741d0;
        case 0x7741f8u: goto label_7741f8;
        case 0x774208u: goto label_774208;
        case 0x774218u: goto label_774218;
        case 0x774224u: goto label_774224;
        case 0x774230u: goto label_774230;
        case 0x77423cu: goto label_77423c;
        case 0x774248u: goto label_774248;
        case 0x77426cu: goto label_77426c;
        case 0x774290u: goto label_774290;
        case 0x7742b4u: goto label_7742b4;
        case 0x7742ecu: goto label_7742ec;
        case 0x774308u: goto label_774308;
        case 0x774320u: goto label_774320;
        case 0x774338u: goto label_774338;
        case 0x774354u: goto label_774354;
        case 0x77436cu: goto label_77436c;
        default: break;
    }

    ctx->pc = 0x773ef0u;

    // 0x773ef0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x773ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x773ef4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x773ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x773ef8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x773ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x773efc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x773efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x773f00: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x773f00u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773f04: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x773f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x773f08: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x773f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x773f0c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x773f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x773f10: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x773f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x773f14: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x773f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x773f18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x773f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x773f1c: 0x92820f79  lbu         $v0, 0xF79($s4)
    ctx->pc = 0x773f1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3961)));
    // 0x773f20: 0x14400112  bnez        $v0, . + 4 + (0x112 << 2)
    ctx->pc = 0x773F20u;
    {
        const bool branch_taken_0x773f20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x773F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773F20u;
        // 0x773f24: 0x30d300ff  andi        $s3, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x773f20) {
            ctx->pc = 0x77436Cu;
            goto label_77436c;
        }
    }
    ctx->pc = 0x773F28u;
    // 0x773f28: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x773f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x773f2c: 0xa2850f84  sb          $a1, 0xF84($s4)
    ctx->pc = 0x773f2cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 3972), (uint8_t)GPR_U32(ctx, 5));
    // 0x773f30: 0xa2001b  divu        $zero, $a1, $v0
    ctx->pc = 0x773f30u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x773f34: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x773F34u;
    {
        const bool branch_taken_0x773f34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x773f34) {
            ctx->pc = 0x773F38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x773F34u;
            // 0x773f38: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x773F3Cu;
            goto label_773f3c;
        }
    }
    ctx->pc = 0x773F3Cu;
label_773f3c:
    // 0x773f3c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x773f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x773f40: 0x2ca20064  sltiu       $v0, $a1, 0x64
    ctx->pc = 0x773f40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x773f44: 0x2692038c  addiu       $s2, $s4, 0x38C
    ctx->pc = 0x773f44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 908));
    // 0x773f48: 0xb812  mflo        $s7
    ctx->pc = 0x773f48u;
    SET_GPR_U64(ctx, 23, ctx->lo);
    // 0x773f4c: 0xa810  mfhi        $s5
    ctx->pc = 0x773f4cu;
    SET_GPR_U64(ctx, 21, ctx->hi);
    // 0x773f50: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x773F50u;
    {
        const bool branch_taken_0x773f50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x773F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773F50u;
        // 0x773f54: 0x26910c10  addiu       $s1, $s4, 0xC10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 3088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773f50) {
            ctx->pc = 0x773FDCu;
            goto label_773fdc;
        }
    }
    ctx->pc = 0x773F58u;
    // 0x773f58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x773f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773f5c: 0xc205140  jal         func_814500
    ctx->pc = 0x773F5Cu;
    SET_GPR_U32(ctx, 31, 0x773F64u);
    ctx->pc = 0x773F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773F5Cu;
    // 0x773f60: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814500u, 0x773F5Cu, 0x773F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773F64u;
label_773f64:
    // 0x773f64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x773f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773f68: 0xc205140  jal         func_814500
    ctx->pc = 0x773F68u;
    SET_GPR_U32(ctx, 31, 0x773F70u);
    ctx->pc = 0x773F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773F68u;
    // 0x773f6c: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814500u, 0x773F68u, 0x773F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773F70u;
label_773f70:
    // 0x773f70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x773f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773f74: 0xc205140  jal         func_814500
    ctx->pc = 0x773F74u;
    SET_GPR_U32(ctx, 31, 0x773F7Cu);
    ctx->pc = 0x773F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773F74u;
    // 0x773f78: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814500u, 0x773F74u, 0x773F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773F7Cu;
label_773f7c:
    // 0x773f7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x773f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773f80: 0xc205140  jal         func_814500
    ctx->pc = 0x773F80u;
    SET_GPR_U32(ctx, 31, 0x773F88u);
    ctx->pc = 0x773F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773F80u;
    // 0x773f84: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814500u, 0x773F80u, 0x773F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773F88u;
label_773f88:
    // 0x773f88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x773f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773f8c: 0xc205140  jal         func_814500
    ctx->pc = 0x773F8Cu;
    SET_GPR_U32(ctx, 31, 0x773F94u);
    ctx->pc = 0x773F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773F8Cu;
    // 0x773f90: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814500u, 0x773F8Cu, 0x773F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773F94u;
label_773f94:
    // 0x773f94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x773f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773f98: 0xc205140  jal         func_814500
    ctx->pc = 0x773F98u;
    SET_GPR_U32(ctx, 31, 0x773FA0u);
    ctx->pc = 0x773F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773F98u;
    // 0x773f9c: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814500u, 0x773F98u, 0x773FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773FA0u;
label_773fa0:
    // 0x773fa0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x773fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773fa4: 0xc205140  jal         func_814500
    ctx->pc = 0x773FA4u;
    SET_GPR_U32(ctx, 31, 0x773FACu);
    ctx->pc = 0x773FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773FA4u;
    // 0x773fa8: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814500u, 0x773FA4u, 0x773FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773FACu;
label_773fac:
    // 0x773fac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x773facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773fb0: 0xc205140  jal         func_814500
    ctx->pc = 0x773FB0u;
    SET_GPR_U32(ctx, 31, 0x773FB8u);
    ctx->pc = 0x773FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773FB0u;
    // 0x773fb4: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814500u, 0x773FB0u, 0x773FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773FB8u;
label_773fb8:
    // 0x773fb8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x773fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773fbc: 0xc205140  jal         func_814500
    ctx->pc = 0x773FBCu;
    SET_GPR_U32(ctx, 31, 0x773FC4u);
    ctx->pc = 0x773FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773FBCu;
    // 0x773fc0: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814500u, 0x773FBCu, 0x773FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773FC4u;
label_773fc4:
    // 0x773fc4: 0x268403a4  addiu       $a0, $s4, 0x3A4
    ctx->pc = 0x773fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 932));
    // 0x773fc8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x773fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x773fcc: 0xc204702  jal         func_811C08
    ctx->pc = 0x773FCCu;
    SET_GPR_U32(ctx, 31, 0x773FD4u);
    ctx->pc = 0x773FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773FCCu;
    // 0x773fd0: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773FCCu, 0x773FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773FD4u;
label_773fd4:
    // 0x773fd4: 0x100000e6  b           . + 4 + (0xE6 << 2)
    ctx->pc = 0x773FD4u;
    {
        const bool branch_taken_0x773fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x773FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773FD4u;
        // 0x773fd8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773fd4) {
            ctx->pc = 0x774370u;
            goto label_774370;
        }
    }
    ctx->pc = 0x773FDCu;
label_773fdc:
    // 0x773fdc: 0x12e00088  beqz        $s7, . + 4 + (0x88 << 2)
    ctx->pc = 0x773FDCu;
    {
        const bool branch_taken_0x773fdc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x773FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773FDCu;
        // 0x773fe0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773fdc) {
            ctx->pc = 0x774200u;
            goto label_774200;
        }
    }
    ctx->pc = 0x773FE4u;
    // 0x773fe4: 0xc205140  jal         func_814500
    ctx->pc = 0x773FE4u;
    SET_GPR_U32(ctx, 31, 0x773FECu);
    ctx->pc = 0x773FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773FE4u;
    // 0x773fe8: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814500u, 0x773FE4u, 0x773FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773FECu;
label_773fec:
    // 0x773fec: 0x26900c58  addiu       $s0, $s4, 0xC58
    ctx->pc = 0x773fecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 3160));
    // 0x773ff0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x773ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773ff4: 0xc205140  jal         func_814500
    ctx->pc = 0x773FF4u;
    SET_GPR_U32(ctx, 31, 0x773FFCu);
    ctx->pc = 0x773FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773FF4u;
    // 0x773ff8: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814500u, 0x773FF4u, 0x773FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773FFCu;
label_773ffc:
    // 0x773ffc: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x773ffcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774000: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x774000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774004: 0xc205140  jal         func_814500
    ctx->pc = 0x774004u;
    SET_GPR_U32(ctx, 31, 0x77400Cu);
    ctx->pc = 0x774008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774004u;
    // 0x774008: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814500u, 0x774004u, 0x77400Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77400Cu;
label_77400c:
    // 0x77400c: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x77400cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x774010: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x774010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774014: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x774014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774018: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x774018u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x77401c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x77401cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774020: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x774020u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774024: 0x3529ffe6  ori         $t1, $t1, 0xFFE6
    ctx->pc = 0x774024u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65510);
    // 0x774028: 0xc1dc266  jal         func_770998
    ctx->pc = 0x774028u;
    SET_GPR_U32(ctx, 31, 0x774030u);
    ctx->pc = 0x77402Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774028u;
    // 0x77402c: 0x260502d  daddu       $t2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x770998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770998u, 0x774028u, 0x774030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774030u;
label_774030:
    // 0x774030: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x774030u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x774034: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x774034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774038: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x774038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77403c: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x77403cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x774040: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x774040u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774044: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x774044u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774048: 0x3529ffe6  ori         $t1, $t1, 0xFFE6
    ctx->pc = 0x774048u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65510);
    // 0x77404c: 0xc1dc266  jal         func_770998
    ctx->pc = 0x77404Cu;
    SET_GPR_U32(ctx, 31, 0x774054u);
    ctx->pc = 0x774050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77404Cu;
    // 0x774050: 0x260502d  daddu       $t2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x770998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770998u, 0x77404Cu, 0x774054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774054u;
label_774054:
    // 0x774054: 0x92830d08  lbu         $v1, 0xD08($s4)
    ctx->pc = 0x774054u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3336)));
    // 0x774058: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x774058u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x77405c: 0x104000c3  beqz        $v0, . + 4 + (0xC3 << 2)
    ctx->pc = 0x77405Cu;
    {
        const bool branch_taken_0x77405c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x774060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77405Cu;
        // 0x774060: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77405c) {
            ctx->pc = 0x77436Cu;
            goto label_77436c;
        }
    }
    ctx->pc = 0x774064u;
    // 0x774064: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x774064u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x774068: 0x2442e3e0  addiu       $v0, $v0, -0x1C20
    ctx->pc = 0x774068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960096));
    // 0x77406c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x77406cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x774070: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x774070u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x774074: 0x800008  jr          $a0
    ctx->pc = 0x774074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x77407Cu: goto label_77407c;
            case 0x7740FCu: goto label_7740fc;
            case 0x77415Cu: goto label_77415c;
            case 0x7741E8u: goto label_7741e8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x774074u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x77407Cu;
label_77407c:
    // 0x77407c: 0x26440018  addiu       $a0, $s2, 0x18
    ctx->pc = 0x77407cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    // 0x774080: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x774080u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x774084: 0xc204702  jal         func_811C08
    ctx->pc = 0x774084u;
    SET_GPR_U32(ctx, 31, 0x77408Cu);
    ctx->pc = 0x774088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774084u;
    // 0x774088: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x774084u, 0x77408Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77408Cu;
label_77408c:
    // 0x77408c: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x77408cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x774090: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x774090u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774094: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x774094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774098: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x774098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77409c: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x77409cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x7740a0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x7740a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7740a4: 0x3529fff8  ori         $t1, $t1, 0xFFF8
    ctx->pc = 0x7740a4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65528);
    // 0x7740a8: 0xc1dc266  jal         func_770998
    ctx->pc = 0x7740A8u;
    SET_GPR_U32(ctx, 31, 0x7740B0u);
    ctx->pc = 0x7740ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7740A8u;
    // 0x7740ac: 0x260502d  daddu       $t2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x770998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770998u, 0x7740A8u, 0x7740B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7740B0u;
label_7740b0:
    // 0x7740b0: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x7740b0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x7740b4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x7740b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7740b8: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x7740b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7740bc: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x7740bcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7740c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7740c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7740c4: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x7740c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7740c8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x7740c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7740cc: 0xc1dc266  jal         func_770998
    ctx->pc = 0x7740CCu;
    SET_GPR_U32(ctx, 31, 0x7740D4u);
    ctx->pc = 0x7740D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7740CCu;
    // 0x7740d0: 0x3529fff8  ori         $t1, $t1, 0xFFF8 (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65528);
    ctx->in_delay_slot = false;
    ctx->pc = 0x770998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770998u, 0x7740CCu, 0x7740D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7740D4u;
label_7740d4:
    // 0x7740d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7740d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7740d8: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x7740d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x7740dc: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x7740dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x7740e0: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x7740e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x7740e4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7740e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7740e8: 0xc205090  jal         func_814240
    ctx->pc = 0x7740E8u;
    SET_GPR_U32(ctx, 31, 0x7740F0u);
    ctx->pc = 0x7740ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7740E8u;
    // 0x7740ec: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x7740E8u, 0x7740F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7740F0u;
label_7740f0:
    // 0x7740f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7740f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7740f4: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x7740F4u;
    {
        const bool branch_taken_0x7740f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7740F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7740F4u;
        // 0x7740f8: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7740f4) {
            ctx->pc = 0x7742F4u;
            goto label_7742f4;
        }
    }
    ctx->pc = 0x7740FCu;
label_7740fc:
    // 0x7740fc: 0x26440018  addiu       $a0, $s2, 0x18
    ctx->pc = 0x7740fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    // 0x774100: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x774100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x774104: 0xc204702  jal         func_811C08
    ctx->pc = 0x774104u;
    SET_GPR_U32(ctx, 31, 0x77410Cu);
    ctx->pc = 0x774108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774104u;
    // 0x774108: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x774104u, 0x77410Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77410Cu;
label_77410c:
    // 0x77410c: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x77410cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x774110: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x774110u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774114: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x774114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774118: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x774118u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77411c: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x77411cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x774120: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x774120u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x774124: 0x3529fff8  ori         $t1, $t1, 0xFFF8
    ctx->pc = 0x774124u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65528);
    // 0x774128: 0xc1dc266  jal         func_770998
    ctx->pc = 0x774128u;
    SET_GPR_U32(ctx, 31, 0x774130u);
    ctx->pc = 0x77412Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774128u;
    // 0x77412c: 0x260502d  daddu       $t2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x770998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770998u, 0x774128u, 0x774130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774130u;
label_774130:
    // 0x774130: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x774130u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x774134: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x774134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774138: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x774138u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77413c: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x77413cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774140: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x774140u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774144: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x774144u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x774148: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x774148u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77414c: 0xc1dc266  jal         func_770998
    ctx->pc = 0x77414Cu;
    SET_GPR_U32(ctx, 31, 0x774154u);
    ctx->pc = 0x774150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77414Cu;
    // 0x774150: 0x3529fff8  ori         $t1, $t1, 0xFFF8 (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65528);
    ctx->in_delay_slot = false;
    ctx->pc = 0x770998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770998u, 0x77414Cu, 0x774154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774154u;
label_774154:
    // 0x774154: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x774154u;
    {
        const bool branch_taken_0x774154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x774158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x774154u;
        // 0x774158: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x774154) {
            ctx->pc = 0x774370u;
            goto label_774370;
        }
    }
    ctx->pc = 0x77415Cu;
label_77415c:
    // 0x77415c: 0x26440018  addiu       $a0, $s2, 0x18
    ctx->pc = 0x77415cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    // 0x774160: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x774160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x774164: 0xc204702  jal         func_811C08
    ctx->pc = 0x774164u;
    SET_GPR_U32(ctx, 31, 0x77416Cu);
    ctx->pc = 0x774168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774164u;
    // 0x774168: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x774164u, 0x77416Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77416Cu;
label_77416c:
    // 0x77416c: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x77416cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x774170: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x774170u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774174: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x774174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774178: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x774178u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77417c: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x77417cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x774180: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x774180u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x774184: 0x3529fff8  ori         $t1, $t1, 0xFFF8
    ctx->pc = 0x774184u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65528);
    // 0x774188: 0xc1dc266  jal         func_770998
    ctx->pc = 0x774188u;
    SET_GPR_U32(ctx, 31, 0x774190u);
    ctx->pc = 0x77418Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774188u;
    // 0x77418c: 0x260502d  daddu       $t2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x770998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770998u, 0x774188u, 0x774190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774190u;
label_774190:
    // 0x774190: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x774190u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x774194: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x774194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774198: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x774198u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77419c: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x77419cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7741a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7741a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7741a4: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x7741a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7741a8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x7741a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7741ac: 0xc1dc266  jal         func_770998
    ctx->pc = 0x7741ACu;
    SET_GPR_U32(ctx, 31, 0x7741B4u);
    ctx->pc = 0x7741B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7741ACu;
    // 0x7741b0: 0x3529fff8  ori         $t1, $t1, 0xFFF8 (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65528);
    ctx->in_delay_slot = false;
    ctx->pc = 0x770998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770998u, 0x7741ACu, 0x7741B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7741B4u;
label_7741b4:
    // 0x7741b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7741b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7741b8: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x7741b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x7741bc: 0x24061800  addiu       $a2, $zero, 0x1800
    ctx->pc = 0x7741bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
    // 0x7741c0: 0x24071800  addiu       $a3, $zero, 0x1800
    ctx->pc = 0x7741c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
    // 0x7741c4: 0x24080320  addiu       $t0, $zero, 0x320
    ctx->pc = 0x7741c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 800));
    // 0x7741c8: 0xc205090  jal         func_814240
    ctx->pc = 0x7741C8u;
    SET_GPR_U32(ctx, 31, 0x7741D0u);
    ctx->pc = 0x7741CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7741C8u;
    // 0x7741cc: 0x2409012c  addiu       $t1, $zero, 0x12C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x7741C8u, 0x7741D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7741D0u;
label_7741d0:
    // 0x7741d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7741d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7741d4: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x7741d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7741d8: 0x24061800  addiu       $a2, $zero, 0x1800
    ctx->pc = 0x7741d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
    // 0x7741dc: 0x24071800  addiu       $a3, $zero, 0x1800
    ctx->pc = 0x7741dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
    // 0x7741e0: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x7741E0u;
    {
        const bool branch_taken_0x7741e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7741E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7741E0u;
        // 0x7741e4: 0x2408fce0  addiu       $t0, $zero, -0x320 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966496));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7741e0) {
            ctx->pc = 0x77434Cu;
            goto label_77434c;
        }
    }
    ctx->pc = 0x7741E8u;
label_7741e8:
    // 0x7741e8: 0x26440018  addiu       $a0, $s2, 0x18
    ctx->pc = 0x7741e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    // 0x7741ec: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x7741ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7741f0: 0xc204702  jal         func_811C08
    ctx->pc = 0x7741F0u;
    SET_GPR_U32(ctx, 31, 0x7741F8u);
    ctx->pc = 0x7741F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7741F0u;
    // 0x7741f4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7741F0u, 0x7741F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7741F8u;
label_7741f8:
    // 0x7741f8: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x7741F8u;
    {
        const bool branch_taken_0x7741f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7741FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7741F8u;
        // 0x7741fc: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7741f8) {
            ctx->pc = 0x774370u;
            goto label_774370;
        }
    }
    ctx->pc = 0x774200u;
label_774200:
    // 0x774200: 0xc205140  jal         func_814500
    ctx->pc = 0x774200u;
    SET_GPR_U32(ctx, 31, 0x774208u);
    ctx->pc = 0x774204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774200u;
    // 0x774204: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814500u, 0x774200u, 0x774208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774208u;
label_774208:
    // 0x774208: 0x26900c58  addiu       $s0, $s4, 0xC58
    ctx->pc = 0x774208u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 3160));
    // 0x77420c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77420cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774210: 0xc205140  jal         func_814500
    ctx->pc = 0x774210u;
    SET_GPR_U32(ctx, 31, 0x774218u);
    ctx->pc = 0x774214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774210u;
    // 0x774214: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814500u, 0x774210u, 0x774218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774218u;
label_774218:
    // 0x774218: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x774218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77421c: 0xc205140  jal         func_814500
    ctx->pc = 0x77421Cu;
    SET_GPR_U32(ctx, 31, 0x774224u);
    ctx->pc = 0x774220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77421Cu;
    // 0x774220: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814500u, 0x77421Cu, 0x774224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774224u;
label_774224:
    // 0x774224: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x774224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774228: 0xc205140  jal         func_814500
    ctx->pc = 0x774228u;
    SET_GPR_U32(ctx, 31, 0x774230u);
    ctx->pc = 0x77422Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774228u;
    // 0x77422c: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814500u, 0x774228u, 0x774230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774230u;
label_774230:
    // 0x774230: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x774230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774234: 0xc205140  jal         func_814500
    ctx->pc = 0x774234u;
    SET_GPR_U32(ctx, 31, 0x77423Cu);
    ctx->pc = 0x774238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774234u;
    // 0x774238: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814500u, 0x774234u, 0x77423Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77423Cu;
label_77423c:
    // 0x77423c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77423cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774240: 0xc205140  jal         func_814500
    ctx->pc = 0x774240u;
    SET_GPR_U32(ctx, 31, 0x774248u);
    ctx->pc = 0x774244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774240u;
    // 0x774244: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814500u, 0x774240u, 0x774248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774248u;
label_774248:
    // 0x774248: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x774248u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x77424c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77424cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774250: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x774250u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774254: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x774254u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x774258: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x774258u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77425c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x77425cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x774260: 0x3529fff8  ori         $t1, $t1, 0xFFF8
    ctx->pc = 0x774260u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65528);
    // 0x774264: 0xc1dc266  jal         func_770998
    ctx->pc = 0x774264u;
    SET_GPR_U32(ctx, 31, 0x77426Cu);
    ctx->pc = 0x774268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774264u;
    // 0x774268: 0x260502d  daddu       $t2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x770998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770998u, 0x774264u, 0x77426Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77426Cu;
label_77426c:
    // 0x77426c: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x77426cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x774270: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x774270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774274: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x774274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774278: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x774278u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x77427c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x77427cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774280: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x774280u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x774284: 0x3529fff8  ori         $t1, $t1, 0xFFF8
    ctx->pc = 0x774284u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65528);
    // 0x774288: 0xc1dc266  jal         func_770998
    ctx->pc = 0x774288u;
    SET_GPR_U32(ctx, 31, 0x774290u);
    ctx->pc = 0x77428Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774288u;
    // 0x77428c: 0x260502d  daddu       $t2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x770998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770998u, 0x774288u, 0x774290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774290u;
label_774290:
    // 0x774290: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x774290u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x774294: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x774294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774298: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x774298u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77429c: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x77429cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7742a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7742a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7742a4: 0x24060017  addiu       $a2, $zero, 0x17
    ctx->pc = 0x7742a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x7742a8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7742a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7742ac: 0xc1dc266  jal         func_770998
    ctx->pc = 0x7742ACu;
    SET_GPR_U32(ctx, 31, 0x7742B4u);
    ctx->pc = 0x7742B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7742ACu;
    // 0x7742b0: 0x3529ffe6  ori         $t1, $t1, 0xFFE6 (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65510);
    ctx->in_delay_slot = false;
    ctx->pc = 0x770998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770998u, 0x7742ACu, 0x7742B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7742B4u;
label_7742b4:
    // 0x7742b4: 0x92830d08  lbu         $v1, 0xD08($s4)
    ctx->pc = 0x7742b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3336)));
    // 0x7742b8: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x7742b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x7742bc: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x7742BCu;
    {
        const bool branch_taken_0x7742bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7742C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7742BCu;
        // 0x7742c0: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7742bc) {
            ctx->pc = 0x77436Cu;
            goto label_77436c;
        }
    }
    ctx->pc = 0x7742C4u;
    // 0x7742c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7742c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7742c8: 0x2442e400  addiu       $v0, $v0, -0x1C00
    ctx->pc = 0x7742c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960128));
    // 0x7742cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7742ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7742d0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7742d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7742d4: 0x800008  jr          $a0
    ctx->pc = 0x7742D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7742DCu: goto label_7742dc;
            case 0x774310u: goto label_774310;
            case 0x774328u: goto label_774328;
            case 0x77435Cu: goto label_77435c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7742D4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7742DCu;
label_7742dc:
    // 0x7742dc: 0x26440018  addiu       $a0, $s2, 0x18
    ctx->pc = 0x7742dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    // 0x7742e0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x7742e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7742e4: 0xc204702  jal         func_811C08
    ctx->pc = 0x7742E4u;
    SET_GPR_U32(ctx, 31, 0x7742ECu);
    ctx->pc = 0x7742E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7742E4u;
    // 0x7742e8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7742E4u, 0x7742ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7742ECu;
label_7742ec:
    // 0x7742ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7742ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7742f0: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x7742f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_7742f4:
    // 0x7742f4: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x7742f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x7742f8: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x7742f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x7742fc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7742fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774300: 0xc205090  jal         func_814240
    ctx->pc = 0x774300u;
    SET_GPR_U32(ctx, 31, 0x774308u);
    ctx->pc = 0x774304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774300u;
    // 0x774304: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x774300u, 0x774308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774308u;
label_774308:
    // 0x774308: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x774308u;
    {
        const bool branch_taken_0x774308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77430Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x774308u;
        // 0x77430c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x774308) {
            ctx->pc = 0x774370u;
            goto label_774370;
        }
    }
    ctx->pc = 0x774310u;
label_774310:
    // 0x774310: 0x26440018  addiu       $a0, $s2, 0x18
    ctx->pc = 0x774310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    // 0x774314: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x774314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x774318: 0xc204702  jal         func_811C08
    ctx->pc = 0x774318u;
    SET_GPR_U32(ctx, 31, 0x774320u);
    ctx->pc = 0x77431Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774318u;
    // 0x77431c: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x774318u, 0x774320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774320u;
label_774320:
    // 0x774320: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x774320u;
    {
        const bool branch_taken_0x774320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x774324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x774320u;
        // 0x774324: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x774320) {
            ctx->pc = 0x774370u;
            goto label_774370;
        }
    }
    ctx->pc = 0x774328u;
label_774328:
    // 0x774328: 0x26440018  addiu       $a0, $s2, 0x18
    ctx->pc = 0x774328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    // 0x77432c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x77432cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x774330: 0xc204702  jal         func_811C08
    ctx->pc = 0x774330u;
    SET_GPR_U32(ctx, 31, 0x774338u);
    ctx->pc = 0x774334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774330u;
    // 0x774334: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x774330u, 0x774338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774338u;
label_774338:
    // 0x774338: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x774338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77433c: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x77433cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x774340: 0x24061800  addiu       $a2, $zero, 0x1800
    ctx->pc = 0x774340u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
    // 0x774344: 0x24071800  addiu       $a3, $zero, 0x1800
    ctx->pc = 0x774344u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
    // 0x774348: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x774348u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_77434c:
    // 0x77434c: 0xc205090  jal         func_814240
    ctx->pc = 0x77434Cu;
    SET_GPR_U32(ctx, 31, 0x774354u);
    ctx->pc = 0x774350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77434Cu;
    // 0x774350: 0x2409012c  addiu       $t1, $zero, 0x12C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x77434Cu, 0x774354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774354u;
label_774354:
    // 0x774354: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x774354u;
    {
        const bool branch_taken_0x774354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x774358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x774354u;
        // 0x774358: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x774354) {
            ctx->pc = 0x774370u;
            goto label_774370;
        }
    }
    ctx->pc = 0x77435Cu;
label_77435c:
    // 0x77435c: 0x26440018  addiu       $a0, $s2, 0x18
    ctx->pc = 0x77435cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    // 0x774360: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x774360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x774364: 0xc204702  jal         func_811C08
    ctx->pc = 0x774364u;
    SET_GPR_U32(ctx, 31, 0x77436Cu);
    ctx->pc = 0x774368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774364u;
    // 0x774368: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x774364u, 0x77436Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77436Cu;
label_77436c:
    // 0x77436c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x77436cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_774370:
    // 0x774370: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x774370u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x774374: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x774374u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x774378: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x774378u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x77437c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x77437cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x774380: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x774380u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x774384: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x774384u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x774388: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x774388u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77438c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77438cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x774390: 0x3e00008  jr          $ra
    ctx->pc = 0x774390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x774394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x774390u;
        // 0x774394: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x774390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x774398u;
}
