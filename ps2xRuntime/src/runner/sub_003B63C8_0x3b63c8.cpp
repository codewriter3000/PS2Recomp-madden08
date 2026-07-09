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

// Function: sub_003B63C8
// Address: 0x3b63c8 - 0x3b6548
void sub_003B63C8_0x3b63c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B63C8_0x3b63c8");
#endif

    switch (ctx->pc) {
        case 0x3b6408u: goto label_3b6408;
        case 0x3b6410u: goto label_3b6410;
        case 0x3b6424u: goto label_3b6424;
        case 0x3b6434u: goto label_3b6434;
        case 0x3b6444u: goto label_3b6444;
        case 0x3b6458u: goto label_3b6458;
        case 0x3b6464u: goto label_3b6464;
        case 0x3b6474u: goto label_3b6474;
        case 0x3b6490u: goto label_3b6490;
        case 0x3b6498u: goto label_3b6498;
        case 0x3b64b0u: goto label_3b64b0;
        case 0x3b64c0u: goto label_3b64c0;
        case 0x3b64c8u: goto label_3b64c8;
        case 0x3b64dcu: goto label_3b64dc;
        case 0x3b64ecu: goto label_3b64ec;
        case 0x3b64f8u: goto label_3b64f8;
        case 0x3b6508u: goto label_3b6508;
        default: break;
    }

    ctx->pc = 0x3b63c8u;

    // 0x3b63c8: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x3b63c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x3b63cc: 0x8f8245c8  lw          $v0, 0x45C8($gp)
    ctx->pc = 0x3b63ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17864)));
    // 0x3b63d0: 0x7fb00190  sq          $s0, 0x190($sp)
    ctx->pc = 0x3b63d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 16));
    // 0x3b63d4: 0x7fb10180  sq          $s1, 0x180($sp)
    ctx->pc = 0x3b63d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 17));
    // 0x3b63d8: 0x7fb20170  sq          $s2, 0x170($sp)
    ctx->pc = 0x3b63d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 18));
    // 0x3b63dc: 0x7fb60130  sq          $s6, 0x130($sp)
    ctx->pc = 0x3b63dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 22));
    // 0x3b63e0: 0x7fbe0110  sq          $fp, 0x110($sp)
    ctx->pc = 0x3b63e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 30));
    // 0x3b63e4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x3b63e4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b63e8: 0x7fb30160  sq          $s3, 0x160($sp)
    ctx->pc = 0x3b63e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 19));
    // 0x3b63ec: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x3b63ecu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b63f0: 0x7fb40150  sq          $s4, 0x150($sp)
    ctx->pc = 0x3b63f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 20));
    // 0x3b63f4: 0x7fb50140  sq          $s5, 0x140($sp)
    ctx->pc = 0x3b63f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 21));
    // 0x3b63f8: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x3b63f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x3b63fc: 0x7fb70120  sq          $s7, 0x120($sp)
    ctx->pc = 0x3b63fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 23));
    // 0x3b6400: 0xc117a02  jal         func_45E808
    ctx->pc = 0x3B6400u;
    SET_GPR_U32(ctx, 31, 0x3B6408u);
    ctx->pc = 0x3B6404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6400u;
    // 0x3b6404: 0x8c57000c  lw          $s7, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3B6400u, 0x3B6408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6408u;
label_3b6408:
    // 0x3b6408: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3B6408u;
    SET_GPR_U32(ctx, 31, 0x3B6410u);
    ctx->pc = 0x3B640Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6408u;
    // 0x3b640c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B6408u, 0x3B6410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6410u;
label_3b6410:
    // 0x3b6410: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b6410u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b6414: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b6414u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b6418: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3b6418u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b641c: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3B641Cu;
    SET_GPR_U32(ctx, 31, 0x3B6424u);
    ctx->pc = 0x3B6420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B641Cu;
    // 0x3b6420: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B641Cu, 0x3B6424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6424u;
label_3b6424:
    // 0x3b6424: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b6424u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b6428: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b6428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b642c: 0xc115cd0  jal         func_457340
    ctx->pc = 0x3B642Cu;
    SET_GPR_U32(ctx, 31, 0x3B6434u);
    ctx->pc = 0x3B6430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B642Cu;
    // 0x3b6430: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3B642Cu, 0x3B6434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6434u;
label_3b6434:
    // 0x3b6434: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3b6434u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3b6438: 0x24631f38  addiu       $v1, $v1, 0x1F38
    ctx->pc = 0x3b6438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7992));
    // 0x3b643c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3B643Cu;
    SET_GPR_U32(ctx, 31, 0x3B6444u);
    ctx->pc = 0x3B6440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B643Cu;
    // 0x3b6440: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B643Cu, 0x3B6444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6444u;
label_3b6444:
    // 0x3b6444: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3b6444u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b6448: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3b6448u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b644c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b644cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b6450: 0xc116ece  jal         func_45BB38
    ctx->pc = 0x3B6450u;
    SET_GPR_U32(ctx, 31, 0x3B6458u);
    ctx->pc = 0x3B6454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6450u;
    // 0x3b6454: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x3B6450u, 0x3B6458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6458u;
label_3b6458:
    // 0x3b6458: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b6458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b645c: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x3B645Cu;
    SET_GPR_U32(ctx, 31, 0x3B6464u);
    ctx->pc = 0x3B6460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B645Cu;
    // 0x3b6460: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3B645Cu, 0x3B6464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6464u;
label_3b6464:
    // 0x3b6464: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b6464u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b6468: 0x8ee4000c  lw          $a0, 0xC($s7)
    ctx->pc = 0x3b6468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
    // 0x3b646c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3B646Cu;
    SET_GPR_U32(ctx, 31, 0x3B6474u);
    ctx->pc = 0x3B6470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B646Cu;
    // 0x3b6470: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B646Cu, 0x3B6474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6474u;
label_3b6474:
    // 0x3b6474: 0x1ac00027  blez        $s6, . + 4 + (0x27 << 2)
    ctx->pc = 0x3B6474u;
    {
        const bool branch_taken_0x3b6474 = (GPR_S32(ctx, 22) <= 0);
        ctx->pc = 0x3B6478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6474u;
        // 0x3b6478: 0xaef0000c  sw          $s0, 0xC($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b6474) {
            ctx->pc = 0x3B6514u;
            goto label_3b6514;
        }
    }
    ctx->pc = 0x3B647Cu;
    // 0x3b647c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x3b647cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b6480: 0x1ac00024  blez        $s6, . + 4 + (0x24 << 2)
    ctx->pc = 0x3B6480u;
    {
        const bool branch_taken_0x3b6480 = (GPR_S32(ctx, 22) <= 0);
        ctx->pc = 0x3B6484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6480u;
        // 0x3b6484: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b6480) {
            ctx->pc = 0x3B6514u;
            goto label_3b6514;
        }
    }
    ctx->pc = 0x3B6488u;
    // 0x3b6488: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3b6488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b648c: 0x0  nop
    ctx->pc = 0x3b648cu;
    // NOP
label_3b6490:
    // 0x3b6490: 0xc0fdd56  jal         func_3F7558
    ctx->pc = 0x3B6490u;
    SET_GPR_U32(ctx, 31, 0x3B6498u);
    ctx->pc = 0x3B6494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6490u;
    // 0x3b6494: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F7558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F7558u, 0x3B6490u, 0x3B6498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6498u;
label_3b6498:
    // 0x3b6498: 0x2a0982d  daddu       $s3, $s5, $zero
    ctx->pc = 0x3b6498u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b649c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b649cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b64a0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3b64a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b64a4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x3b64a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b64a8: 0xc0fe078  jal         func_3F81E0
    ctx->pc = 0x3B64A8u;
    SET_GPR_U32(ctx, 31, 0x3B64B0u);
    ctx->pc = 0x3B64ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B64A8u;
    // 0x3b64ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F81E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F81E0u, 0x3B64A8u, 0x3B64B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B64B0u;
label_3b64b0:
    // 0x3b64b0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x3b64b0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x3b64b4: 0x8ef2000c  lw          $s2, 0xC($s7)
    ctx->pc = 0x3b64b4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
    // 0x3b64b8: 0xc117a02  jal         func_45E808
    ctx->pc = 0x3B64B8u;
    SET_GPR_U32(ctx, 31, 0x3B64C0u);
    ctx->pc = 0x3B64BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B64B8u;
    // 0x3b64bc: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3B64B8u, 0x3B64C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B64C0u;
label_3b64c0:
    // 0x3b64c0: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3B64C0u;
    SET_GPR_U32(ctx, 31, 0x3B64C8u);
    ctx->pc = 0x3B64C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B64C0u;
    // 0x3b64c4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B64C0u, 0x3B64C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B64C8u;
label_3b64c8:
    // 0x3b64c8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b64c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b64cc: 0x240402b0  addiu       $a0, $zero, 0x2B0
    ctx->pc = 0x3b64ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 688));
    // 0x3b64d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b64d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b64d4: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3B64D4u;
    SET_GPR_U32(ctx, 31, 0x3B64DCu);
    ctx->pc = 0x3B64D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B64D4u;
    // 0x3b64d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B64D4u, 0x3B64DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B64DCu;
label_3b64dc:
    // 0x3b64dc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3b64dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b64e0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3b64e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b64e4: 0xc0eb858  jal         func_3AE160
    ctx->pc = 0x3B64E4u;
    SET_GPR_U32(ctx, 31, 0x3B64ECu);
    ctx->pc = 0x3B64E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B64E4u;
    // 0x3b64e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AE160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AE160u, 0x3B64E4u, 0x3B64ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B64ECu;
label_3b64ec:
    // 0x3b64ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b64ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b64f0: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x3B64F0u;
    SET_GPR_U32(ctx, 31, 0x3B64F8u);
    ctx->pc = 0x3B64F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B64F0u;
    // 0x3b64f4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3B64F0u, 0x3B64F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B64F8u;
label_3b64f8:
    // 0x3b64f8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3b64f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b64fc: 0x26440008  addiu       $a0, $s2, 0x8
    ctx->pc = 0x3b64fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x3b6500: 0xc116f32  jal         func_45BCC8
    ctx->pc = 0x3B6500u;
    SET_GPR_U32(ctx, 31, 0x3B6508u);
    ctx->pc = 0x3B6504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6500u;
    // 0x3b6504: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BCC8u, 0x3B6500u, 0x3B6508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6508u;
label_3b6508:
    // 0x3b6508: 0x296102a  slt         $v0, $s4, $s6
    ctx->pc = 0x3b6508u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x3b650c: 0x5440ffe0  bnel        $v0, $zero, . + 4 + (-0x20 << 2)
    ctx->pc = 0x3B650Cu;
    {
        const bool branch_taken_0x3b650c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3b650c) {
            ctx->pc = 0x3B6510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B650Cu;
            // 0x3b6510: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B6490u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3b6490;
        }
    }
    ctx->pc = 0x3B6514u;
label_3b6514:
    // 0x3b6514: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x3b6514u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x3b6518: 0x7bb10180  lq          $s1, 0x180($sp)
    ctx->pc = 0x3b6518u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x3b651c: 0x7bb20170  lq          $s2, 0x170($sp)
    ctx->pc = 0x3b651cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x3b6520: 0x7bb30160  lq          $s3, 0x160($sp)
    ctx->pc = 0x3b6520u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x3b6524: 0x7bb40150  lq          $s4, 0x150($sp)
    ctx->pc = 0x3b6524u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x3b6528: 0x7bb50140  lq          $s5, 0x140($sp)
    ctx->pc = 0x3b6528u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x3b652c: 0x7bb60130  lq          $s6, 0x130($sp)
    ctx->pc = 0x3b652cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x3b6530: 0x7bb70120  lq          $s7, 0x120($sp)
    ctx->pc = 0x3b6530u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x3b6534: 0x7bbe0110  lq          $fp, 0x110($sp)
    ctx->pc = 0x3b6534u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3b6538: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x3b6538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3b653c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B653Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B6540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B653Cu;
        // 0x3b6540: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B653Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B6544u;
    // 0x3b6544: 0x0  nop
    ctx->pc = 0x3b6544u;
    // NOP
}
